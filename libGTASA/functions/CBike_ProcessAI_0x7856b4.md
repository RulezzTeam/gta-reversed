# Function: `ProcessAI`

> **Qualified Name:** `CBike::ProcessAI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7856b4` |
| **Signature** | `bool ProcessAI(CBike * this, uint32 * nProcContFlags)` |
| **Return Type** | `bool` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 364 |
| **Body Range** | `0x7856b4` .. `0x785c63` |

## Function Metadata

**Comment:**

Bike.cpp:3378
DWARF DIE: 10f3675
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessAI(CBike * this, uint32 * nProcContFlags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7856b4
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: bool ProcessAI(CBike * this, uint32 * nProcContFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateCarAI @ 0x32f420 | CCarAI
 * CALLEE: SteerAICarWithPhysics @ 0x331120 | CCarCtrl
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ProcessControl @ 0x32e360 | CPhysical
 * CALLEE: UpdateCarOnRails @ 0x328680 | CCarCtrl
 * CALLEE: CalculateGearForSimpleCar @ 0x32c090 | cTransmission
 * CALLEE: ProcessWheelRotation @ 0x328730 | CVehicle
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: PruneReferences @ 0x321d10 | CEntity
 * CALLEE: DoDriveByShootings @ 0x32db20 | CVehicle
 * CALLEE: DoSoftGroundResistance @ 0x785c64 | CBike
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: UseBomb @ 0x32eed0 | CPad
 * CALLEE: ActivateBomb @ 0x324d30 | CVehicle
 * TYPE: float | float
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
 * TYPE: tBikeHandlingData * | tBikeHandlingData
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
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CPad * | CPad
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: undefined1 * | undefined1
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint32 * | uint32
 * TYPE: CBike * | CBike
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:3378
   DWARF DIE: 10f3675
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessAI(CBike * this, uint32 * nProcContFlags) */

bool __thiscall CBike::ProcessAI(CBike *this,uint32 *nProcContFlags)

{
  undefined1 *puVar1;
  CVector *WheelSpeed;
  UInt32 UVar2;
  CBikeFlags CVar3;
  UInt8 UVar4;
  bool bVar5;
  CPlayerPed *pCVar6;
  CPad *this_00;
  long lVar7;
  CMatrix *pCVar8;
  CPed *pCVar9;
  tBikeHandlingData *ptVar10;
  CVehicleFlags CVar11;
  tHandlingData *ptVar12;
  CBaseModelInfo *pCVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  CVector vecForce;
  CVector vecOffset;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
  puVar1 = &(this->super_CVehicle).AutoPilot.field_0x4b;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar13 = CModelInfo::ms_modelInfoPtrs
            [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
  *(ushort *)puVar1 = *(ushort *)puVar1 & 0xfffc;
  lVar7 = (long)(this->super_CVehicle).AutoPilot.RecordingNumber;
  if ((-1 < lVar7) && (CVehicleRecording::bUseCarAI[lVar7] == false)) {
    *nProcContFlags = *nProcContFlags + 2;
    return false;
  }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  switch((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3) {
  case 0:
    *nProcContFlags = *nProcContFlags + 2;
    this->m_nBikeFlags = (CBikeFlags)((byte)this->m_nBikeFlags & 0xf7);
    pCVar6 = FindPlayerPed(-1);
    if (((pCVar6->super_CPed).m_nPedState != PED_EXIT_CAR) &&
       (pCVar6 = FindPlayerPed(-1), (pCVar6->super_CPed).m_nPedState != PED_DRAGGED_FROM_CAR)) {
                    /* Begin: lexical_block_29 - Disjoint
                       Unresolved local var: float fLeanForce@[???] */
      pCVar9 = (this->super_CVehicle).pDriver;
      if ((pCVar9 != (CPed *)0x0) && ((uint)pCVar9->m_nPedType < 2)) {
        (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable
          [0x19])(this);
      }
      fVar14 = (this->RideAnimData).m_fLeanFwd;
      fVar15 = (((this->super_CVehicle).pHandling)->CentreOfMass).super_RwV3d.y;
      ptVar10 = this->pBikeHandling;
      if (0.0 <= fVar14) {
        fVar16 = (this->super_CVehicle).m_fBrakePedal;
        (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y =
             fVar15 + ptVar10->fLeanFwdCOMMult * fVar14;
        if ((fVar16 < 0.0) || (this->nNoOfContactWheels == '\0')) {
                    /* Begin: lexical_block_29_4
                       Unresolved local var: float fMoveSpeedMult@[???] */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar15 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
          fVar17 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
          fVar18 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float Min(float v1, float v2) */
          fVar17 = (float)NEON_fminnm(SQRT(fVar17 * fVar17 + fVar15 * fVar15 + fVar18 * fVar18),
                                      0x3dcccccd);
          fVar15 = fVar14 * (this->super_CVehicle).super_CPhysical.m_fTurnMass *
                   ptVar10->fLeanFwdForceMult * fVar17;
          fVar14 = fVar17 / 0.1;
          if (fVar17 / 0.1 <= fVar16) {
            fVar14 = fVar16;
          }
          fVar14 = fVar14 * 0.5 + fVar16 * 0.5;
          goto LAB_00785b94;
        }
      }
      else {
        fVar16 = (this->super_CVehicle).m_fBrakePedal;
        (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y =
             fVar15 + ptVar10->fLeanBakCOMMult * fVar14;
        if (((fVar16 == 0.0) && ((*(byte *)&(this->super_CVehicle).m_nVehicleFlags >> 5 & 1) == 0))
           || (this->nNoOfContactWheels == '\0')) {
                    /* Begin: lexical_block_29_2
                       Unresolved local var: float fMoveSpeedMult@[???] */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar16 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
          fVar15 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
          fVar17 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float Min(float v1, float v2) */
          fVar18 = (this->super_CVehicle).m_fGasPedal;
          fVar16 = (float)NEON_fminnm(SQRT(fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17),
                                      0x3dcccccd);
          fVar15 = fVar14 * (this->super_CVehicle).super_CPhysical.m_fTurnMass *
                   ptVar10->fLeanBakForceMult * fVar16;
          fVar14 = fVar16 / 0.1;
          if (fVar16 / 0.1 <= fVar18) {
            fVar14 = fVar18;
          }
          fVar14 = fVar14 * 0.5 + fVar18 * 0.5;
LAB_00785b94:
          fVar16 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BIKE_WHEELIE_MULT);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
          pCVar8 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          fVar14 = -(CTimer::ms_fTimeStep * fVar16 * fVar15 * fVar14);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          vecForce.super_RwV3d.x = pCVar8->xz * fVar14;
          vecForce.super_RwV3d.y = pCVar8->yz * fVar14;
          vecForce.super_RwV3d.z = pCVar8->zz * fVar14;
          vecOffset.super_RwV3d.x =
               (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.x + pCVar8->xy;
          vecOffset.super_RwV3d.y =
               (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.y + pCVar8->yy;
          vecOffset.super_RwV3d.z =
               (this->super_CVehicle).super_CPhysical.m_vecCOM.super_RwV3d.z + pCVar8->zy;
          CPhysical::ApplyTurnForce((CPhysical *)this,vecForce,vecOffset);
        }
      }
      CEntity::PruneReferences((CEntity *)this);
      if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
        CVehicle::DoDriveByShootings(&this->super_CVehicle);
      }
      DoSoftGroundResistance(this,nProcContFlags);
    }
    if ((byte)(((this->super_CVehicle).field_0x61a & 7) - 1) < 2) {
      this_00 = CPad::GetPad(0);
      bVar5 = CPad::UseBomb(this_00);
      if (bVar5) {
        CVehicle::ActivateBomb(&this->super_CVehicle);
      }
    }
    break;
  case 1:
    *nProcContFlags = *nProcContFlags + 2;
    break;
  case 2:
    CCarAI::UpdateCarAI(&this->super_CVehicle);
    CPhysical::ProcessControl((CPhysical *)this);
    CCarCtrl::UpdateCarOnRails(&this->super_CVehicle);
    ptVar12 = (this->super_CVehicle).pHandling;
    fVar14 = (this->super_CVehicle).AutoPilot.ActualSpeed;
    UVar4 = this->m_nDriveWheelsOnGround;
    this->nNoOfContactWheels = '\x02';
    this->m_nDriveWheelsOnGround = '\x02';
    this->m_nDriveWheelsOnGroundLastFrame = UVar4;
    cTransmission::CalculateGearForSimpleCar
              (&ptVar12->Transmission,fVar14 / 50.0,&(this->super_CVehicle).m_nCurrentGear);
    fVar14 = CTimer::ms_fTimeStep;
                    /* Begin: inline float GetTimeStep(void) */
    WheelSpeed = &(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed;
    fVar15 = CVehicle::ProcessWheelRotation
                       (&this->super_CVehicle,WS_ROLLING,
                        (CVector *)
                        &((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                         m_pMat)->xy,WheelSpeed,*(float *)&pCVar13[1].m_n2dEffects * 0.5);
    pCVar8 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    this->m_aWheelPitchAngles[0] = this->m_aWheelPitchAngles[0] + fVar15 * fVar14;
    fVar14 = CTimer::ms_fTimeStep;
    fVar15 = CVehicle::ProcessWheelRotation
                       (&this->super_CVehicle,WS_ROLLING,(CVector *)&pCVar8->xy,WheelSpeed,
                        *(float *)&pCVar13[1].m_flags * 0.5);
    this->m_aWheelPitchAngles[1] = this->m_aWheelPitchAngles[1] + fVar15 * fVar14;
                    /* Begin: inline void PlayHornIfNecessary(CBike * this) */
    if ((*puVar1 & 3) != 0) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x37]
      )(this);
    }
                    /* Begin: inline void ReduceHornCounter(CBike * this) */
    UVar2 = (this->super_CVehicle).m_cHorn;
    if (UVar2 != 0) {
      (this->super_CVehicle).m_cHorn = UVar2 - 1;
    }
    CVar3 = this->m_nBikeFlags;
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffdeffffff);
    this->m_nBikeFlags = (CBikeFlags)((byte)CVar3 & 0x7f);
    break;
  case 3:
  case 0xc:
    CCarAI::UpdateCarAI(&this->super_CVehicle);
    CCarCtrl::SteerAICarWithPhysics(&this->super_CVehicle);
                    /* Begin: inline void PlayHornIfNecessary(CBike * this) */
    if ((*puVar1 & 3) != 0) {
      (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x37]
      )(this);
    }
    *nProcContFlags = *nProcContFlags + 2;
    CVar3 = this->m_nBikeFlags;
    CVar11 = (this->super_CVehicle).m_nVehicleFlags;
    this->m_nBikeFlags = (CBikeFlags)((byte)CVar3 & 0x7f);
    if ((CVar11._0_4_ >> 0x13 & 1) == 0) {
      this->m_nBikeFlags = (CBikeFlags)((byte)CVar3 & 0x77);
    }
    else {
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      (this->super_CVehicle).m_fGasPedal = 0.0;
      (this->super_CVehicle).m_fBrakePedal = 1.0;
      (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar11 | 0x20);
    }
    break;
  case 4:
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar15 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar16 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    (this->super_CVehicle).m_fBrakePedal = 0.0;
    if ((fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16 < 0.01) ||
       (((byte)this->m_nBikeFlags >> 4 & 1) != 0)) {
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      CVar11 = (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x20);
    }
    else {
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      CVar11 = (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffffffffdf);
    }
    (this->super_CVehicle).m_nVehicleFlags = CVar11;
    (this->super_CVehicle).m_fGasPedal = 0.0;
    (this->super_CVehicle).m_cHorn = 0;
    if (((((this->super_CVehicle).pDriver != (CPed *)0x0) ||
         ((this->super_CVehicle).pPassengers[0] != (CPed *)0x0)) ||
        ((CVar11._0_4_ >> 0x13 & 1) != 0)) && (((byte)this->m_nBikeFlags >> 4 & 1) == 0)) {
      *nProcContFlags = *nProcContFlags + 2;
      CVar11 = (this->super_CVehicle).m_nVehicleFlags;
    }
    (this->RideAnimData).m_fAnimLeanLeft = 0.0;
    (this->RideAnimData).m_fAnimLeanFwd = 0.0;
    this->m_nBikeFlags = (CBikeFlags)((byte)this->m_nBikeFlags & 0x7f);
    if ((CVar11._0_4_ >> 0x13 & 1) != 0) {
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      (this->super_CVehicle).m_fGasPedal = 0.0;
      (this->super_CVehicle).m_fBrakePedal = 1.0;
      (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar11 | 0x20);
    }
    break;
  case 5:
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    CVar3 = this->m_nBikeFlags;
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
    (this->super_CVehicle).m_fGasPedal = 0.0;
    (this->super_CVehicle).m_fBrakePedal = 0.05;
    (this->super_CVehicle).m_fSteerAngle = 0.0;
    (this->super_CVehicle).m_cHorn = 0;
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x20);
    this->m_nBikeFlags = (CBikeFlags)((byte)CVar3 & 0x7f);
    (this->RideAnimData).m_fAnimLeanLeft = 0.0;
    (this->RideAnimData).m_fAnimLeanFwd = 0.0;
    break;
  case 9:
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar14 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar15 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar16 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    if (0.01 <= fVar15 * fVar15 + fVar14 * fVar14 + fVar16 * fVar16) {
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      (this->super_CVehicle).m_fBrakePedal = 0.0;
      CVar11 = (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffffffffdf);
    }
    else {
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
                    /* Begin: inline void SetBrakePedal(CVehicle * this, float fPedal) */
      (this->super_CVehicle).m_fBrakePedal = 1.0;
      CVar11 = (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x20);
    }
    (this->super_CVehicle).m_nVehicleFlags = CVar11;
    (this->super_CVehicle).m_fSteerAngle = 0.0;
    (this->super_CVehicle).m_fGasPedal = 0.0;
    (this->super_CVehicle).m_cHorn = 0;
    *nProcContFlags = *nProcContFlags + 2;
    this->m_nBikeFlags = (CBikeFlags)((byte)this->m_nBikeFlags & 0x7f);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7856d0` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7856d0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x10000155, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7856d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000165, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7856d8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x7856d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7856d8` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7856d8` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7856d8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7856d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000019d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7856dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000f65, 8)` | Load value from memory address |
| 10 | `0x7856dc` | **CAST** | `(unique, 0x10000f65, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x7856e8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x7856e8` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7856e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7856ec` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffc, 2)` | Bitwise AND |
| 15 | `0x7856f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f6d, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 16 | `0x7856f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7856f0` | **CAST** | `(unique, 0x10000f6d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x7856f4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x7856f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 20 | `0x7856f4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7856f4` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001bd, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7856f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cd, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7856f8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 24 | `0x7856f8` | **CBRANCH** | `` | `(ram, 0x78570c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 25 | `0x785704` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000145, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x785704` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x785704` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xa97710, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x785708` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x785708` | **CBRANCH** | `` | `(ram, 0x785790, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x78570c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x78570c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x78570c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x78570c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x78570c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000205, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x785714` | **INT_RIGHT** | `(unique, 0x10000120, 1)` | `(unique, 0x10000f75, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x785714` | **CAST** | `(unique, 0x10000f75, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 37 | `0x785730` | **BRANCHIND** | `` | `(unique, 0x10000120, 1)` | Indirect (computed) branch; target from register/memory |
| 38 | `0x785738` | **CALL** | `` | `(ram, 0x32f420, 8), (unique, 0x10000fde, 8)` | Direct function call |
| 39 | `0x785738` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x785738` | **PTRSUB** | `(unique, 0x10000fde, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x785740` | **CALL** | `` | `(ram, 0x331120, 8), (unique, 0x10000fe6, 8)` | Direct function call |
| 42 | `0x785740` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x785740` | **PTRSUB** | `(unique, 0x10000fe6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x785744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 45 | `0x785748` | **INT_AND** | `(unique, 0x10000127, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 46 | `0x78574c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000127, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x78574c` | **CBRANCH** | `` | `(ram, 0x785760, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x785750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e7d, 8)` | Load value from memory address |
| 49 | `0x785750` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x785750` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x785750` | **PTRSUB** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000ded, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x785750` | **PTRSUB** | `(unique, 0x10000e65, 8)` | `(unique, 0x10000e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x785750` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(unique, 0x10000e65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x785758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x785758` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x78575c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x78575c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x785760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 59 | `0x785760` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x785764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 61 | `0x785768` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 62 | `0x785768` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x78576c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x78576c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x785770` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x785770` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x785770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x785774` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000fee, 1), (const, 0x7f, 1)` | Bitwise AND |
| 69 | `0x785774` | **CAST** | `(unique, 0x10000fee, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 70 | `0x785778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000fef, 1)` | Store value to memory address |
| 71 | `0x785778` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x785778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x785778` | **CAST** | `(unique, 0x10000fef, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 74 | `0x78577c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x78577c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 76 | `0x78577c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x78577c` | **CBRANCH** | `` | `(ram, 0x785a64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x78577c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x785784` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x10001000, 1), (const, 0x77, 1)` | Bitwise AND |
| 80 | `0x785784` | **CAST** | `(unique, 0x10001000, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 81 | `0x785788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001001, 1)` | Store value to memory address |
| 82 | `0x785788` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x785788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x785788` | **CAST** | `(unique, 0x10001001, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 85 | `0x78578c` | **BRANCH** | `` | `(ram, 0x785c48, 1)` | Unconditional jump to target address |
| 86 | `0x785790` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 87 | `0x785798` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 88 | `0x78579c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 89 | `0x78579c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7857a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 91 | `0x7857a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 92 | `0x7857ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 93 | `0x7857ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7857b0` | **BRANCH** | `` | `(ram, 0x785c48, 1)` | Unconditional jump to target address |
| 95 | `0x7857b8` | **CALL** | `` | `(ram, 0x32f420, 8), (unique, 0x10001002, 8)` | Direct function call |
| 96 | `0x7857b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7857b8` | **PTRSUB** | `(unique, 0x10001002, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x7857c0` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x1000100a, 8)` | Direct function call |
| 99 | `0x7857c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7857c0` | **CAST** | `(unique, 0x1000100a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x7857c8` | **CALL** | `` | `(ram, 0x328680, 8), (unique, 0x10001012, 8)` | Direct function call |
| 102 | `0x7857c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7857c8` | **PTRSUB** | `(unique, 0x10001012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x7857d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x7857d0` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7857d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000255, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7857d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x7857d4` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7857d4` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000026d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7857d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7857dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 112 | `0x7857dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa09, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7857e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7857e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 115 | `0x7857ec` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7857ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002a5, 8), (const, 0x628, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7857f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 118 | `0x7857f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7857f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7857f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 121 | `0x7857f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7857f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa09, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7857f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 124 | `0x7857f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7857f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa0a, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7857fc` | **CALL** | `` | `(ram, 0x32c090, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 127 | `0x7857fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7857fc` | **COPY** | `(unique, 0x10000f4d, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 129 | `0x785808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x785808` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x785808` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x785808` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x785808` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x785808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x78580c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000101a, 8)` | Load value from memory address |
| 136 | `0x78580c` | **PTRADD** | `(unique, 0x10000df5, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x78580c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000df5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x78580c` | **CAST** | `(unique, 0x1000101a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 139 | `0x785810` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x785810` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x785810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000032d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x78581c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x785820` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 144 | `0x785830` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328730, 8), (unique, 0x10001022, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 145 | `0x785830` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x785830` | **PTRSUB** | `(unique, 0x10001022, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x785830` | **CAST** | `(unique, 0x1000102a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 148 | `0x785834` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x785834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x785838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x785838` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x785838` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x785838` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x785838` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x785838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000385, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x785844` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000f4d, 4)` | Floating-point multiplication |
| 157 | `0x785844` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 158 | `0x785848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 159 | `0x785848` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x785848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x785848` | **COPY** | `(unique, 0x10000f51, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 162 | `0x78584c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001032, 8)` | Load value from memory address |
| 163 | `0x78584c` | **PTRADD** | `(unique, 0x10000e05, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x78584c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e05, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x78584c` | **CAST** | `(unique, 0x10001032, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 166 | `0x785854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x78585c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 168 | `0x785860` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328730, 8), (unique, 0x1000103a, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 169 | `0x785860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x785860` | **PTRSUB** | `(unique, 0x1000103a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x785860` | **CAST** | `(unique, 0x10001042, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 172 | `0x785864` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 173 | `0x785864` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x785864` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003ad, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x785868` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000f51, 4)` | Floating-point multiplication |
| 176 | `0x785868` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x78586c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 178 | `0x78586c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x78586c` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x78586c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003c5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x785870` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 182 | `0x785874` | **INT_AND** | `(unique, 0x10000128, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 183 | `0x785878` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000128, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 184 | `0x785878` | **CBRANCH** | `` | `(ram, 0x78588c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 185 | `0x78587c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e85, 8)` | Load value from memory address |
| 186 | `0x78587c` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x78587c` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x78587c` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(unique, 0x10000e15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x78587c` | **PTRSUB** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000e55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x78587c` | **PTRSUB** | `(unique, 0x10000e85, 8)` | `(unique, 0x10000e6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x785884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x785884` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x785888` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 194 | `0x785888` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x78588c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x78588c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x78588c` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x78588c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e5, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x785890` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 200 | `0x785890` | **CBRANCH** | `` | `(ram, 0x78589c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 201 | `0x785894` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 202 | `0x785898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 203 | `0x785898` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x785898` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x785898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fd, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x78589c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x78589c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x78589c` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x78589c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000415, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7858a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 211 | `0x7858a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7858a8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000104a, 8), (const, 0xffffffffdeffffff, 8)` | Bitwise AND |
| 213 | `0x7858a8` | **CAST** | `(unique, 0x1000104a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 214 | `0x7858ac` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001052, 1), (const, 0x7f, 1)` | Bitwise AND |
| 215 | `0x7858ac` | **CAST** | `(unique, 0x10001052, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 216 | `0x7858b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001053, 8)` | Store value to memory address |
| 217 | `0x7858b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7858b0` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7858b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000435, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7858b0` | **CAST** | `(unique, 0x10001053, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 221 | `0x7858b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000105b, 1)` | Store value to memory address |
| 222 | `0x7858b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7858b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7858b4` | **CAST** | `(unique, 0x1000105b, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 225 | `0x7858b8` | **BRANCH** | `` | `(ram, 0x785c48, 1)` | Unconditional jump to target address |
| 226 | `0x7858bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e1d, 8)` | Load value from memory address |
| 227 | `0x7858bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 228 | `0x7858bc` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7858bc` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7858bc` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7858bc` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000455, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7858bc` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x1000046d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7858bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000047d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7858bc` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x1000048d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7858bc` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7858bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7858bc` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7858c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 239 | `0x7858c0` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7858c0` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x100004cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7858c0` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(unique, 0x100004dd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7858c0` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(unique, 0x100004ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7858c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7858cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 245 | `0x7858d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 246 | `0x7858d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 247 | `0x7858d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 248 | `0x7858d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 249 | `0x7858d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 250 | `0x7858dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 251 | `0x7858dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7858dc` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7858dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000515, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7858e0` | **CBRANCH** | `` | `(ram, 0x785a78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x7858e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 256 | `0x7858e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7858e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000122, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 258 | `0x7858e8` | **CBRANCH** | `` | `(ram, 0x785a78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 259 | `0x7858e8` | **INT_RIGHT** | `(unique, 0x10000121, 1)` | `(unique, 0x10000faa, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x7858e8` | **INT_AND** | `(unique, 0x10000122, 1)` | `(unique, 0x10000121, 1), (const, 0x1, 1)` | Bitwise AND |
| 261 | `0x7858e8` | **CAST** | `(unique, 0x10000faa, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 262 | `0x7858ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 263 | `0x7858ec` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7858ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000535, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7858f0` | **INT_AND** | `(unique, 0x10000fc3, 8)` | `(unique, 0x10000fbb, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 266 | `0x7858f0` | **CAST** | `(unique, 0x10000fbb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 267 | `0x7858f0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000fc3, 8)` | Type cast without changing bit representation |
| 268 | `0x7858f4` | **BRANCH** | `` | `(ram, 0x785a80, 1)` | Unconditional jump to target address |
| 269 | `0x7858f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x7858f8` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7858f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000054d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7858fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 273 | `0x7858fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x78590c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb5, 8), (const, 0x0, 4)` | Store value to memory address |
| 275 | `0x78590c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x78590c` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x78590c` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(unique, 0x10000ead, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x78590c` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x78590c` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000ebd, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x78590c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ec5, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 281 | `0x785910` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000f98, 8), (const, 0x20, 8)` | Bitwise OR |
| 282 | `0x785910` | **CAST** | `(unique, 0x10000f98, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 283 | `0x785914` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000fa0, 1), (const, 0x7f, 1)` | Bitwise AND |
| 284 | `0x785914` | **CAST** | `(unique, 0x10000fa0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 285 | `0x785918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 286 | `0x785918` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x785918` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x785918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059d, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x78591c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 290 | `0x78591c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x78591c` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x78591c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b5, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x785920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fa1, 8)` | Store value to memory address |
| 294 | `0x785920` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x785920` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x785920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005cd, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x785920` | **CAST** | `(unique, 0x10000fa1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 298 | `0x785924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000fa9, 1)` | Store value to memory address |
| 299 | `0x785924` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x785924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x785924` | **CAST** | `(unique, 0x10000fa9, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 302 | `0x785928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed5, 8), (const, 0x0, 4)` | Store value to memory address |
| 303 | `0x785928` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x785928` | **PTRSUB** | `(unique, 0x10000ecd, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x785928` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(unique, 0x10000ecd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x785928` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x785928` | **PTRSUB** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000edd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x785928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee5, 8), (const, 0x0, 4)` | Store value to memory address |
| 309 | `0x78592c` | **BRANCH** | `` | `(ram, 0x785c48, 1)` | Unconditional jump to target address |
| 310 | `0x785930` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e25, 8)` | Load value from memory address |
| 311 | `0x785930` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 312 | `0x785930` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x785930` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x785930` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x785930` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x100005ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x785930` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x785930` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000615, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x785930` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000625, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x785930` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x1000063d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x785930` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000064d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x785930` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x785934` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x785934` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x785934` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x10000665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x785934` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x10000675, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x785934` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x10000685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x785934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000695, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x785940` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 329 | `0x785944` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 330 | `0x785944` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x785948` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 332 | `0x785948` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 333 | `0x78594c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 334 | `0x785950` | **CBRANCH** | `` | `(ram, 0x785ab4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 335 | `0x785954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x785954` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x785954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ad, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x78595c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 339 | `0x78595c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x78595c` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x78595c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c5, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x785960` | **INT_OR** | `(unique, 0x10000f8e, 8)` | `(unique, 0x10000f86, 8), (const, 0x20, 8)` | Bitwise OR |
| 343 | `0x785960` | **CAST** | `(unique, 0x10000f86, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 344 | `0x785960` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000f8e, 8)` | Type cast without changing bit representation |
| 345 | `0x785964` | **BRANCH** | `` | `(ram, 0x785ac0, 1)` | Unconditional jump to target address |
| 346 | `0x785968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 347 | `0x785974` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 348 | `0x785978` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 349 | `0x785978` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x78597c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 351 | `0x78597c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x785980` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x1000105c, 1), (const, 0xf7, 1)` | Bitwise AND |
| 353 | `0x785980` | **CAST** | `(unique, 0x1000105c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 354 | `0x785984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000105d, 1)` | Store value to memory address |
| 355 | `0x785984` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x785984` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x785984` | **CAST** | `(unique, 0x1000105d, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 358 | `0x785988` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 359 | `0x785988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x78598c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x78598c` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x78598c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ed, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x785990` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3d, 4)` | Integer inequality comparison (!=) |
| 364 | `0x785994` | **CBRANCH** | `` | `(ram, 0x785c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 365 | `0x78599c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 366 | `0x78599c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7859a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 368 | `0x7859a0` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7859a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000705, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7859a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3a, 4)` | Integer inequality comparison (!=) |
| 371 | `0x7859a8` | **CBRANCH** | `` | `(ram, 0x785c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 372 | `0x7859ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x7859ac` | **PTRSUB** | `(unique, 0x1000071d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7859ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071d, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7859b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 376 | `0x7859b0` | **CBRANCH** | `` | `(ram, 0x7859d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 377 | `0x7859b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 378 | `0x7859b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7859bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000105e, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 380 | `0x7859bc` | **CBRANCH** | `` | `(ram, 0x7859d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 381 | `0x7859bc` | **CAST** | `(unique, 0x1000105e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 382 | `0x7859c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e8d, 8)` | Load value from memory address |
| 383 | `0x7859c0` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7859c0` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(unique, 0x1000073d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7859c0` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(unique, 0x10000e2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7859c0` | **PTRSUB** | `(unique, 0x10000e75, 8)` | `(unique, 0x10000e5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7859c0` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000e75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7859c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x7859c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x7859cc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 391 | `0x7859cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7859d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x7859d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7859d0` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7859d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000745, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7859d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 397 | `0x7859d4` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7859d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000075d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7859d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 400 | `0x7859d8` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x7859d8` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x10000775, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x7859d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000785, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7859dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x7859dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7859e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 406 | `0x7859e4` | **CBRANCH** | `` | `(ram, 0x785b28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 407 | `0x7859e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x7859e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7859ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x7859ec` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7859ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ad, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7859f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 413 | `0x7859f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 414 | `0x7859f4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 415 | `0x7859f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 416 | `0x7859f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7859f8` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7859f8` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x100007c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7859f8` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100007d5, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7859f8` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x100007e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7859f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7859fc` | **CBRANCH** | `` | `(ram, 0x785a08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 423 | `0x785a00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001066, 8)` | Load value from memory address |
| 424 | `0x785a00` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x785a00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000080d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x785a00` | **CAST** | `(unique, 0x10001066, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 427 | `0x785a04` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000124, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 428 | `0x785a04` | **CBRANCH** | `` | `(ram, 0x785a10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 429 | `0x785a04` | **INT_RIGHT** | `(unique, 0x10000123, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 430 | `0x785a04` | **INT_AND** | `(unique, 0x10000124, 1)` | `(unique, 0x10000123, 1), (const, 0x1, 1)` | Bitwise AND |
| 431 | `0x785a08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 432 | `0x785a08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x785a0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 434 | `0x785a0c` | **CBRANCH** | `` | `(ram, 0x785bf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 435 | `0x785a10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 436 | `0x785a10` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x785a10` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(unique, 0x1000082d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x785a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083d, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x785a14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e35, 8)` | Load value from memory address |
| 440 | `0x785a14` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 441 | `0x785a14` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x785a14` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x785a14` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x785a14` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000855, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x785a14` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x1000086d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x785a14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000087d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x785a14` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x1000088d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x785a14` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x100008a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x785a14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x785a14` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0x10000865, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x785a18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 452 | `0x785a1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x785a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x785a20` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 455 | `0x785a24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 456 | `0x785a24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 457 | `0x785a28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 458 | `0x785a28` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x785a28` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0x100008d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x785a28` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(unique, 0x100008e5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x785a28` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0x100008f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x785a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000905, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x785a30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 464 | `0x785a38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 465 | `0x785a38` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 466 | `0x785a3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 467 | `0x785a3c` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x785a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000091d, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x785a40` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 470 | `0x785a44` | **CALLOTHER** | `(unique, 0x1000106e, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 471 | `0x785a44` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000106e, 4)` | Type cast without changing bit representation |
| 472 | `0x785a48` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point division |
| 473 | `0x785a4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 474 | `0x785a50` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 475 | `0x785a50` | **CBRANCH** | `` | `(ram, 0x785a54, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 476 | `0x785a50` | **COPY** | `(unique, 0x10000f55, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 477 | `0x785a50` | **COPY** | `(unique, 0x10000f59, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 478 | `0x785a54` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000f55, 4), (unique, 0x10000f59, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x785a58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 480 | `0x785a5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 481 | `0x785a5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 482 | `0x785a60` | **BRANCH** | `` | `(ram, 0x785b94, 1)` | Unconditional jump to target address |
| 483 | `0x785a68` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000ff0, 8), (const, 0x20, 8)` | Bitwise OR |
| 484 | `0x785a68` | **CAST** | `(unique, 0x10000ff0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 485 | `0x785a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ef5, 8), (const, 0x0, 4)` | Store value to memory address |
| 486 | `0x785a6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x785a6c` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x785a6c` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0x10000eed, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x785a6c` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x785a6c` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000efd, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x785a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f05, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 492 | `0x785a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ff8, 8)` | Store value to memory address |
| 493 | `0x785a70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x785a70` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x785a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000094d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x785a70` | **CAST** | `(unique, 0x10000ff8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 497 | `0x785a74` | **BRANCH** | `` | `(ram, 0x785c48, 1)` | Unconditional jump to target address |
| 498 | `0x785a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 499 | `0x785a78` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x785a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000965, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x785a7c` | **INT_OR** | `(unique, 0x10000fb3, 8)` | `(unique, 0x10000fab, 8), (const, 0x20, 8)` | Bitwise OR |
| 502 | `0x785a7c` | **CAST** | `(unique, 0x10000fab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 503 | `0x785a7c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000fb3, 8)` | Type cast without changing bit representation |
| 504 | `0x785a80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x785a80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x785a80` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x785a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097d, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x785a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 509 | `0x785a84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x785a84` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x785a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000995, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x785a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 513 | `0x785a88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x785a88` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x785a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ad, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x785a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 517 | `0x785a8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x785a8c` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x785a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c5, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x785a90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 521 | `0x785a90` | **CBRANCH** | `` | `(ram, 0x785aec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 522 | `0x785a94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 523 | `0x785a94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x785a9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000126, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 525 | `0x785a9c` | **CBRANCH** | `` | `(ram, 0x785afc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 526 | `0x785a9c` | **INT_RIGHT** | `(unique, 0x10000125, 1)` | `(unique, 0x10000fcb, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 527 | `0x785a9c` | **INT_AND** | `(unique, 0x10000126, 1)` | `(unique, 0x10000125, 1), (const, 0x1, 1)` | Bitwise AND |
| 528 | `0x785a9c` | **CAST** | `(unique, 0x10000fcb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 529 | `0x785aa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 530 | `0x785aa4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 531 | `0x785aa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 532 | `0x785aa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x785aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 534 | `0x785aac` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x785aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e5, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x785ab0` | **BRANCH** | `` | `(ram, 0x785afc, 1)` | Unconditional jump to target address |
| 537 | `0x785ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 538 | `0x785ab4` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x785ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009fd, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x785ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 541 | `0x785ab8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x785ab8` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x785ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a15, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x785abc` | **INT_AND** | `(unique, 0x10000f7e, 8)` | `(unique, 0x10000f76, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 545 | `0x785abc` | **CAST** | `(unique, 0x10000f76, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 546 | `0x785abc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000f7e, 8)` | Type cast without changing bit representation |
| 547 | `0x785ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 548 | `0x785ac0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x785ac0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x785ac0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x785ac0` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x785ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a2d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x785ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 554 | `0x785ac4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x785ac4` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x785ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a45, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x785ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 558 | `0x785ac8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x785ac8` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x785ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5d, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x785acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 562 | `0x785acc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x785acc` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x785acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a75, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x785ad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 566 | `0x785ad4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 567 | `0x785ad8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 568 | `0x785ad8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x785adc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 570 | `0x785adc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x785ae0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000f96, 1), (const, 0x7f, 1)` | Bitwise AND |
| 572 | `0x785ae0` | **CAST** | `(unique, 0x10000f96, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 573 | `0x785ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000f97, 1)` | Store value to memory address |
| 574 | `0x785ae4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x785ae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x785ae4` | **CAST** | `(unique, 0x10000f97, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 577 | `0x785ae8` | **BRANCH** | `` | `(ram, 0x785c48, 1)` | Unconditional jump to target address |
| 578 | `0x785aec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 579 | `0x785aec` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x785aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a9d, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x785af0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 582 | `0x785af0` | **CBRANCH** | `` | `(ram, 0x785a94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 583 | `0x785af4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 584 | `0x785af4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 585 | `0x785af4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 586 | `0x785af4` | **CBRANCH** | `` | `(ram, 0x785a94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 587 | `0x785af4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 588 | `0x785afc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x785afc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x785afc` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x785b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f15, 8), (const, 0x0, 4)` | Store value to memory address |
| 592 | `0x785b00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x785b00` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x785b00` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000f0d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x785b00` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x785b00` | **PTRSUB** | `(unique, 0x10000f25, 8)` | `(unique, 0x10000f1d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x785b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f25, 8), (const, 0x0, 4)` | Store value to memory address |
| 598 | `0x785b04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 599 | `0x785b08` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000fcc, 1), (const, 0x7f, 1)` | Bitwise AND |
| 600 | `0x785b08` | **CAST** | `(unique, 0x10000fcc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 601 | `0x785b0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x10000fcd, 1)` | Store value to memory address |
| 602 | `0x785b0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x785b0c` | **CAST** | `(unique, 0x10000fcd, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 604 | `0x785b10` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 605 | `0x785b10` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 606 | `0x785b10` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 607 | `0x785b10` | **CBRANCH** | `` | `(ram, 0x785c48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 608 | `0x785b10` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 609 | `0x785b18` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000fce, 8), (const, 0x20, 8)` | Bitwise OR |
| 610 | `0x785b18` | **CAST** | `(unique, 0x10000fce, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 611 | `0x785b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f35, 8), (const, 0x0, 4)` | Store value to memory address |
| 612 | `0x785b1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x785b1c` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x785b1c` | **PTRSUB** | `(unique, 0x10000f35, 8)` | `(unique, 0x10000f2d, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x785b1c` | **PTRSUB** | `(unique, 0x10000f3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x785b1c` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0x10000f3d, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x785b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f45, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 618 | `0x785b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fd6, 8)` | Store value to memory address |
| 619 | `0x785b20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x785b20` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x785b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aed, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x785b20` | **CAST** | `(unique, 0x10000fd6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 623 | `0x785b24` | **BRANCH** | `` | `(ram, 0x785c48, 1)` | Unconditional jump to target address |
| 624 | `0x785b28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 625 | `0x785b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x785b2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 627 | `0x785b2c` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x785b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b0d, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x785b30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 630 | `0x785b30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 631 | `0x785b34` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 632 | `0x785b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 633 | `0x785b38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x785b38` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x785b38` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000b25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x785b38` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000b35, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x785b38` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(unique, 0x10000b45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x785b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b55, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x785b3c` | **CBRANCH** | `` | `(ram, 0x785b48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 640 | `0x785b40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 641 | `0x785b40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x785b44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 643 | `0x785b44` | **CBRANCH** | `` | `(ram, 0x785bf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 644 | `0x785b48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 645 | `0x785b48` | **PTRSUB** | `(unique, 0x10000b75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x785b48` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(unique, 0x10000b75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x785b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b85, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x785b4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e3d, 8)` | Load value from memory address |
| 649 | `0x785b4c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 650 | `0x785b4c` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x785b4c` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x785b4c` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x785b4c` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000b9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x785b4c` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(unique, 0x10000bb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x785b4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000bc5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x785b4c` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(unique, 0x10000bd5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x785b4c` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(unique, 0x10000bed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x785b4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bfd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x785b4c` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(unique, 0x10000bad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x785b50` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 661 | `0x785b50` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x785b50` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(unique, 0x10000c15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x785b50` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(unique, 0x10000c25, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x785b50` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000c35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x785b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x785b58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 667 | `0x785b5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 668 | `0x785b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x785b60` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 670 | `0x785b64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 671 | `0x785b64` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 672 | `0x785b6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 673 | `0x785b70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 674 | `0x785b70` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 675 | `0x785b74` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 676 | `0x785b78` | **CALLOTHER** | `(unique, 0x10001062, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 677 | `0x785b78` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001062, 4)` | Type cast without changing bit representation |
| 678 | `0x785b7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 679 | `0x785b80` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point division |
| 680 | `0x785b84` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 681 | `0x785b84` | **CBRANCH** | `` | `(ram, 0x785b88, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 682 | `0x785b84` | **COPY** | `(unique, 0x10000f5d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 683 | `0x785b84` | **COPY** | `(unique, 0x10000f61, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 684 | `0x785b88` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000f5d, 4), (unique, 0x10000f61, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x785b8c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 686 | `0x785b90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 687 | `0x785b90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 688 | `0x785b94` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x785b94` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x785b94` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x785b98` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 692 | `0x785b9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0xb, 4)` | Direct function call |
| 693 | `0x785b9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x785ba8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e45, 8)` | Load value from memory address |
| 695 | `0x785ba8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 696 | `0x785ba8` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x785ba8` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x785ba8` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x785ba8` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(unique, 0x10000c65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x785ba8` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0x10000c7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x785ba8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c8d, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x785ba8` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(unique, 0x10000c9d, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x785ba8` | **PTRSUB** | `(unique, 0x10000cc5, 8)` | `(unique, 0x10000cb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x785ba8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cc5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x785ba8` | **PTRSUB** | `(unique, 0x10000e45, 8)` | `(unique, 0x10000c75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x785bac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 707 | `0x785bac` | **PTRSUB** | `(unique, 0x10000cdd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x785bac` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(unique, 0x10000cdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x785bac` | **PTRSUB** | `(unique, 0x10000cfd, 8)` | `(unique, 0x10000ced, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x785bac` | **PTRSUB** | `(unique, 0x10000d0d, 8)` | `(unique, 0x10000cfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x785bac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x785bb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 713 | `0x785bb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 714 | `0x785bb8` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x785bb8` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(unique, 0x10000d25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x785bb8` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(unique, 0x10000d35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x785bb8` | **PTRSUB** | `(unique, 0x10000d55, 8)` | `(unique, 0x10000d45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x785bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d55, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x785bc0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 720 | `0x785bc0` | **FLOAT_NEG** | `(register, 0x5240, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 721 | `0x785bc4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 722 | `0x785bc4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 723 | `0x785bc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x785bc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x785bc8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 726 | `0x785bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x785bcc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 728 | `0x785bcc` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 729 | `0x785bcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x785bcc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x785bd0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 732 | `0x785bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x785bd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 734 | `0x785bd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 735 | `0x785bdc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 736 | `0x785be0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point addition |
| 737 | `0x785be4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point addition |
| 738 | `0x785be8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5260, 4)` | Floating-point addition |
| 739 | `0x785bec` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10001072, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 740 | `0x785bec` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 741 | `0x785bec` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 742 | `0x785bec` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 743 | `0x785bec` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 744 | `0x785bec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x785bec` | **CAST** | `(unique, 0x10001072, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 746 | `0x785bf0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x785bf4` | **CALL** | `` | `(ram, 0x321d10, 8), (unique, 0x1000107a, 8)` | Direct function call |
| 748 | `0x785bf4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x785bf4` | **CAST** | `(unique, 0x1000107a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 750 | `0x785bf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 751 | `0x785bf8` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x785bf8` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(unique, 0x10000d9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x785bf8` | **PTRSUB** | `(unique, 0x10000dbd, 8)` | `(unique, 0x10000dad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x785bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dbd, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x785c00` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001082, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 756 | `0x785c00` | **CBRANCH** | `` | `(ram, 0x785c0c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 757 | `0x785c00` | **CAST** | `(unique, 0x10001082, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 758 | `0x785c08` | **CALL** | `` | `(ram, 0x32db20, 8), (unique, 0x10001083, 8)` | Direct function call |
| 759 | `0x785c08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x785c08` | **PTRSUB** | `(unique, 0x10001083, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 761 | `0x785c0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x785c14` | **CALL** | `` | `(ram, 0x785c64, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 763 | `0x785c14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x785c18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 765 | `0x785c18` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x785c18` | **PTRSUB** | `(unique, 0x10000dd5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x785c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dd5, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x785c1c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 769 | `0x785c20` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer subtraction |
| 770 | `0x785c2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000108b, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 771 | `0x785c2c` | **CBRANCH** | `` | `(ram, 0x785c48, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 772 | `0x785c2c` | **CAST** | `(unique, 0x1000108b, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 773 | `0x785c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 774 | `0x785c34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x785c38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32eed0, 8), (register, 0x4000, 8)` | Direct function call |
| 776 | `0x785c38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x785c3c` | **CBRANCH** | `` | `(ram, 0x785c48, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 778 | `0x785c44` | **CALL** | `` | `(ram, 0x324d30, 8), (unique, 0x1000108c, 8)` | Direct function call |
| 779 | `0x785c44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x785c44` | **PTRSUB** | `(unique, 0x1000108c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 781 | `0x785c4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x785c60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 783 | `0x785c60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 784 | `0x785c60` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 785 | `0x785c60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 786 | `0x785c60` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 787 | `0x785c60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SUB | Integer subtraction |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar17 | (register, 0x5040, 4) | ? | — | 1264 | 5269 | 4005 |
| fVar17 | (register, 0x5060, 4) | ? | — | 921 | 938 | 17 |
| fVar17 | (register, 0x5080, 4) | ? | — | 1215 | 1238 | 23 |
| fVar18 | (register, 0x5060, 4) | ? | — | 941 | 5219 | 4278 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 1221 | 1256 | 35 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 1103 | 1350 | 247 |
| fVar14 | (unique, 0x10000f4d, 4) | ? | — | 633 | 5216 | 4583 |
| fVar14 | (unique, 0x10000f51, 4) | ? | — | 670 | 5217 | 4547 |
| fVar14 | (unique, 0x10000f55, 4) | ? | — | 2428 | 5218 | 2790 |
| fVar14 | (unique, 0x10000f59, 4) | ? | — | 2428 | 5219 | 2791 |
| fVar14 | (unique, 0x10000f5d, 4) | ? | — | 2583 | 5220 | 2637 |
| fVar14 | (unique, 0x10000f61, 4) | ? | — | 2583 | 5221 | 2638 |
| fVar14 | (register, 0x5000, 4) | ? | — | 233 | 262 | 29 |
| fVar14 | (register, 0x5000, 4) | ? | — | 363 | 392 | 29 |
| fVar14 | (register, 0x5000, 4) | ? | — | 530 | 552 | 22 |
| fVar14 | (register, 0x5000, 4) | ? | — | 812 | 4330 | 3518 |
| fVar14 | (register, 0x5020, 4) | ? | — | 988 | 2427 | 1439 |
| fVar14 | (register, 0x5020, 4) | ? | — | 985 | 2427 | 1442 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1297 | 2427 | 1130 |
| fVar14 | (register, 0x5020, 4) | ? | — | 979 | 2428 | 1449 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1291 | 2583 | 1292 |
| fVar14 | (register, 0x5240, 4) | ? | — | 1031 | 1082 | 51 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 1103 | 1344 | 241 |
| fVar15 | (register, 0x5000, 4) | ? | — | 621 | 633 | 12 |
| fVar15 | (register, 0x5000, 4) | ? | — | 663 | 670 | 7 |
| fVar15 | (register, 0x5000, 4) | ? | — | 988 | 2277 | 1289 |
| fVar15 | (register, 0x5000, 4) | ? | — | 957 | 2277 | 1320 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1264 | 2277 | 1013 |
| fVar15 | (register, 0x5020, 4) | ? | — | 239 | 257 | 18 |
| fVar15 | (register, 0x5020, 4) | ? | — | 369 | 387 | 18 |
| fVar15 | (register, 0x5040, 4) | ? | — | 818 | 1179 | 361 |
| fVar15 | (register, 0x5040, 4) | ? | — | 897 | 913 | 16 |
| fVar15 | (register, 0x5060, 4) | ? | — | 1209 | 1243 | 34 |
| fVar16 | (register, 0x5000, 4) | ? | — | 994 | 1016 | 22 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1173 | 5221 | 4048 |
| fVar16 | (register, 0x5040, 4) | ? | — | 245 | 264 | 19 |
| fVar16 | (register, 0x5040, 4) | ? | — | 375 | 394 | 19 |
| fVar16 | (register, 0x5040, 4) | ? | — | 952 | 5271 | 4319 |
| fVar16 | (register, 0x5060, 4) | ? | — | 847 | 4334 | 3487 |
| fVar16 | (register, 0x5060, 4) | ? | — | 891 | 918 | 27 |
| ptVar10 | (register, 0x4040, 8) | ? | — | 824 | 5112 | 4288 |
| CVar11 | (register, 0x4040, 8) | ? | — | 290 | 2127 | 1837 |
| CVar11 | (register, 0x4040, 8) | ? | — | 2127 | 5228 | 3101 |
| CVar11 | (register, 0x4040, 8) | ? | — | 2127 | 5226 | 3099 |
| CVar11 | (register, 0x4040, 8) | ? | — | 2064 | 5243 | 3179 |
| CVar11 | (register, 0x4040, 8) | ? | — | 428 | 2126 | 1698 |
| CVar11 | (register, 0x4040, 8) | ? | — | 465 | 2124 | 1659 |
| CVar11 | (register, 0x4040, 8) | ? | — | 2126 | 5239 | 3113 |
| CVar11 | (register, 0x4040, 8) | ? | — | 2126 | 5237 | 3111 |
| CVar11 | (register, 0x4048, 8) | ? | — | 205 | 5249 | 5044 |
| ptVar12 | (register, 0x4050, 8) | ? | — | 528 | 4800 | 4272 |
| pCVar13 | (register, 0x40b0, 8) | ? | — | 53 | 5165 | 5112 |
| this_00 | (register, 0x4000, 8) | ? | — | 1155 | 1157 | 2 |
| lVar7 | (register, 0x4040, 8) | ? | — | 61 | 73 | 12 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 629 | 4833 | 4204 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1028 | 5151 | 4123 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 782 | 4947 | 4165 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 330 | 5232 | 4902 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 202 | 5251 | 5049 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 701 | 5263 | 4562 |
| UVar4 | (unique, 0x4a100, 1) | ? | — | 542 | 572 | 30 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1157 | 1162 | 5 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 749 | 4938 | 4189 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 766 | 4941 | 4175 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 175 | 5223 | 5048 |
| WheelSpeed | (unique, 0x23700, 8) | ? | — | 621 | 4820 | 4199 |
| UVar2 | (unique, 0x48f00, 4) | ? | — | 690 | 694 | 4 |
| nProcContFlags | (register, 0x4008, 8) | ? | — | 154 | 1129 | 975 |
| this | (register, 0x4000, 8) | ? | — | 188 | 5277 | 5089 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nProcContFlags | uint32 * | 1 |
| this | CBike * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar14 | (register, 0x5020, 4) | 0x785b94 | FLOAT_MULT@0x785b98 |
| fVar14 | (register, 0x5020, 4) | 0x785a54 | FLOAT_MULT@0x785a58 |
| fVar14 | (register, 0x5040, 4) | 0x785b88 | FLOAT_MULT@0x785b8c |
| fVar15 | (register, 0x5000, 4) | 0x785b94 | FLOAT_MULT@0x785b98 |
| CVar11 | (register, 0x4040, 8) | 0x785ac0 | STORE@0x785ac0 |
| CVar11 | (register, 0x4040, 8) | 0x785afc | SUBPIECE@0x785b10, CAST@0x785b18 |
| CVar11 | (register, 0x4040, 8) | 0x785a80 | STORE@0x785a84, SUBPIECE@0x785af4, MULTIEQUAL@0x785afc, MULTIEQUAL@0x785afc |

### SSA Def-Use Graph

Nodes: 69 | Edges: 315

## Decompiler AST

Nodes: 1633 | Edges: 1632

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7856b4 | — |
| block_1 | BlockNode | B1 | 0x7856fc | — |
| block_2 | BlockNode | B2 | 0x785790 | — |
| block_3 | BlockNode | B3 | 0x78570c | — |
| block_4 | BlockNode | B4 | 0x785930 | — |
| block_5 | BlockNode | B5 | 0x785ab4 | — |
| block_6 | BlockNode | B6 | 0x785954 | — |
| block_7 | BlockNode | B7 | 0x785ac0 | — |
| block_8 | BlockNode | B8 | 0x7858f8 | — |
| block_9 | BlockNode | B9 | 0x7858bc | — |
| block_10 | BlockNode | B10 | 0x7858e4 | — |
| block_11 | BlockNode | B11 | 0x785a78 | — |
| block_12 | BlockNode | B12 | 0x7858ec | — |
| block_13 | BlockNode | B13 | 0x785a80 | — |
| block_14 | BlockNode | B14 | 0x785aec | — |
| block_15 | BlockNode | B15 | 0x785af4 | — |
| block_16 | BlockNode | B16 | 0x785a94 | — |
| block_17 | BlockNode | B17 | 0x785aa0 | — |
| block_18 | BlockNode | B18 | 0x785afc | — |
| block_19 | BlockNode | B19 | 0x785b14 | — |
| block_20 | BlockNode | B20 | 0x785734 | — |
| block_21 | BlockNode | B21 | 0x785750 | — |
| block_22 | BlockNode | B22 | 0x785760 | — |
| block_23 | BlockNode | B23 | 0x785a64 | — |
| block_24 | BlockNode | B24 | 0x785780 | — |
| block_25 | BlockNode | B25 | 0x7857b4 | — |
| block_26 | BlockNode | B26 | 0x78587c | — |
| block_27 | BlockNode | B27 | 0x78588c | — |
| block_28 | BlockNode | B28 | 0x785894 | — |
| block_29 | BlockNode | B29 | 0x78589c | — |
| block_30 | BlockNode | B30 | 0x7857a4 | — |
| block_31 | BlockNode | B31 | 0x785968 | — |
| block_32 | BlockNode | B32 | 0x785998 | — |
| block_33 | BlockNode | B33 | 0x7859ac | — |
| block_34 | BlockNode | B34 | 0x7859b4 | — |
| block_35 | BlockNode | B35 | 0x7859c0 | — |
| block_36 | BlockNode | B36 | 0x7859d0 | — |
| block_37 | BlockNode | B37 | 0x785b28 | — |
| block_38 | BlockNode | B38 | 0x785b40 | — |
| block_39 | BlockNode | B39 | 0x785b48 | — |
| block_40 | BlockNode | B40 | 0x785b84 | — |
| block_41 | BlockNode | B41 | 0x785b88 | — |
| block_42 | BlockNode | B42 | 0x7859e8 | — |
| block_43 | BlockNode | B43 | 0x785a00 | — |
| block_44 | BlockNode | B44 | 0x785a08 | — |
| block_45 | BlockNode | B45 | 0x785a10 | — |
| block_46 | BlockNode | B46 | 0x785a50 | — |
| block_47 | BlockNode | B47 | 0x785a54 | — |
| block_48 | BlockNode | B48 | 0x785b94 | — |
| block_49 | BlockNode | B49 | 0x785bf0 | — |
| block_50 | BlockNode | B50 | 0x785c04 | — |
| block_51 | BlockNode | B51 | 0x785c0c | — |
| block_52 | BlockNode | B52 | 0x785c18 | — |
| block_53 | BlockNode | B53 | 0x785c30 | — |
| block_54 | BlockNode | B54 | 0x785c40 | — |
| block_55 | BlockNode | B55 | 0x785c4c | — |
| stmt_0 | StmtNode | assignment | 0x7856d0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7856d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000155, 8), (const, 0x4c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7856d0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000165, 8), (const, 0x4b, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7856d8 | 3 |
| expr_7 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7856d8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7856d8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7856d8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7856d8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7856d8 | 8 |
| expr_17 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000019d, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7856dc | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000f65, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7856dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000f65, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7856e8 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7856e8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000014d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7856e8 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x7856ec | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffc, 2) | — | — |
| stmt_30 | StmtNode | store | 0x7856f0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f6d, 8), (unique, 0x24300, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x7856f0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7856f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000f6d, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7856f4 | 18 |
| expr_37 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7856f4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7856f4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7856f4 | 21 |
| expr_43 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001bd, 8), (const, 0x4c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7856f4 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cd, 8), (const, 0xa0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7856f8 | 23 |
| expr_47 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7856f8 | 24 |
| expr_49 | ExprNode | None (ram, 0x78570c, 1), (unique, 0x30800, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x785704 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000145, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | load | 0x785704 | 26 |
| expr_53 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x785704 | 27 |
| expr_55 | ExprNode | (unique, 0x10000145, 8) (const, 0x0, 8), (const, 0xa97710, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x785708 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x785708 | 29 |
| expr_59 | ExprNode | None (ram, 0x785790, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x78570c | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78570c | 31 |
| expr_63 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x78570c | 32 |
| expr_65 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x78570c | 33 |
| expr_67 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x78570c | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000205, 8), (const, 0x5a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x785714 | 35 |
| expr_71 | ExprNode | (unique, 0x10000120, 1) (unique, 0x10000f75, 1), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x785714 | 36 |
| expr_73 | ExprNode | (unique, 0x10000f75, 1) (unique, 0x4a100, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x785730 | 37 |
| expr_75 | ExprNode | None (unique, 0x10000120, 1) | — | — |
| stmt_76 | StmtNode | call | 0x785738 | 38 |
| expr_77 | ExprNode | None (ram, 0x32f420, 8), (unique, 0x10000fde, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x785738 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xaa, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x785738 | 40 |
| expr_81 | ExprNode | (unique, 0x10000fde, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | call | 0x785740 | 41 |
| expr_83 | ExprNode | None (ram, 0x331120, 8), (unique, 0x10000fe6, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x785740 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xad, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x785740 | 43 |
| expr_87 | ExprNode | (unique, 0x10000fe6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | load | 0x785744 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x785748 | 45 |
| expr_91 | ExprNode | (unique, 0x10000127, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x78574c | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000127, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x78574c | 47 |
| expr_95 | ExprNode | None (ram, 0x785760, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x785750 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000e7d, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x785750 | 49 |
| expr_99 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x785750 | 50 |
| expr_101 | ExprNode | (unique, 0x10000ded, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x785750 | 51 |
| expr_103 | ExprNode | (unique, 0x10000e4d, 8) (unique, 0x10000ded, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x785750 | 52 |
| expr_105 | ExprNode | (unique, 0x10000e65, 8) (unique, 0x10000e4d, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x785750 | 53 |
| expr_107 | ExprNode | (unique, 0x10000e7d, 8) (unique, 0x10000e65, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x785758 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x785758 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x78575c | 56 |
| expr_113 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x78575c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbc, 4) | — | — |
| stmt_116 | StmtNode | load | 0x785760 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x785760 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x785764 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | store | 0x785768 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x785768 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc8, 4) | — | — |
| stmt_126 | StmtNode | load | 0x78576c | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x78576c | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_130 | StmtNode | load | 0x785770 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x785770 | 66 |
| expr_133 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x785770 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8), (const, 0x568, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x785774 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000fee, 1), (const, 0x7f, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x785774 | 69 |
| expr_139 | ExprNode | (unique, 0x10000fee, 1) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | store | 0x785778 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000fef, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x785778 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x785778 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x785778 | 73 |
| expr_147 | ExprNode | (unique, 0x10000fef, 1) (unique, 0x24300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x78577c | 74 |
| expr_149 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x13, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x78577c | 75 |
| expr_151 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x78577c | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x78577c | 77 |
| expr_155 | ExprNode | None (ram, 0x785a64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x78577c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x785784 | 79 |
| expr_159 | ExprNode | (unique, 0x24900, 1) (unique, 0x10001000, 1), (const, 0x77, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x785784 | 80 |
| expr_161 | ExprNode | (unique, 0x10001000, 1) (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | store | 0x785788 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001001, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x785788 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xdd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x785788 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x785788 | 84 |
| expr_169 | ExprNode | (unique, 0x10001001, 1) (unique, 0x24900, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x78578c | 85 |
| expr_171 | ExprNode | None (ram, 0x785c48, 1) | — | — |
| stmt_172 | StmtNode | load | 0x785790 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x785798 | 87 |
| expr_175 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_176 | StmtNode | store | 0x78579c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x78579c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa6, 4) | — | — |
| stmt_180 | StmtNode | load | 0x7857a4 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7857a8 | 91 |
| expr_183 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_184 | StmtNode | store | 0x7857ac | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7857ac | 93 |
| expr_187 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2d4, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x7857b0 | 94 |
| expr_189 | ExprNode | None (ram, 0x785c48, 1) | — | — |
| stmt_190 | StmtNode | call | 0x7857b8 | 95 |
| expr_191 | ExprNode | None (ram, 0x32f420, 8), (unique, 0x10001002, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7857b8 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x207, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7857b8 | 97 |
| expr_195 | ExprNode | (unique, 0x10001002, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x7857c0 | 98 |
| expr_197 | ExprNode | None (ram, 0x32e360, 8), (unique, 0x1000100a, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7857c0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x20a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7857c0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000100a, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | call | 0x7857c8 | 101 |
| expr_203 | ExprNode | None (ram, 0x328680, 8), (unique, 0x10001012, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7857c8 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x20d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7857c8 | 103 |
| expr_207 | ExprNode | (unique, 0x10001012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | load | 0x7857d0 | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7857d0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7857d0 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000255, 8), (const, 0x4a8, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7857d4 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7857d4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7857d4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000026d, 8), (const, 0x4c0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7857d4 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0x38, 8) | — | — |
| stmt_222 | StmtNode | load | 0x7857dc | 111 |
| expr_223 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7857dc | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa09, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7857e4 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7857e8 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7857ec | 115 |
| expr_231 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7857ec | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a5, 8), (const, 0x628, 8) | — | — |
| stmt_234 | StmtNode | store | 0x7857f0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7857f0 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x236, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7857f0 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa08, 8) | — | — |
| stmt_240 | StmtNode | store | 0x7857f4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7857f4 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x239, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7857f4 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa09, 8) | — | — |
| stmt_246 | StmtNode | store | 0x7857f8 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7857f8 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x23c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7857f8 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa0a, 8) | — | — |
| stmt_252 | StmtNode | call | 0x7857fc | 126 |
| expr_253 | ExprNode | None (ram, 0x32c090, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique... | — | — |
| stmt_254 | StmtNode | assignment | 0x7857fc | 127 |
| expr_255 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x23e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7857fc | 128 |
| expr_257 | ExprNode | (unique, 0x10000f4d, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_258 | StmtNode | load | 0x785808 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x785808 | 130 |
| expr_261 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x785808 | 131 |
| expr_263 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x785808 | 132 |
| expr_265 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x785808 | 133 |
| expr_267 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x785808 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000305, 8), (const, 0x18, 8) | — | — |
| stmt_270 | StmtNode | load | 0x78580c | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000101a, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x78580c | 136 |
| expr_273 | ExprNode | (unique, 0x10000df5, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x78580c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000df5, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x78580c | 138 |
| expr_277 | ExprNode | (unique, 0x1000101a, 8) (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x785810 | 139 |
| expr_279 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x785810 | 140 |
| expr_281 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x785810 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000032d, 8), (const, 0x68, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x78581c | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x785820 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_288 | StmtNode | call | 0x785830 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (ram, 0x328730, 8), (unique, 0x10001022, 8), (const, 0x... | — | — |
| stmt_290 | StmtNode | assignment | 0x785830 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x26d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x785830 | 146 |
| expr_293 | ExprNode | (unique, 0x10001022, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x785830 | 147 |
| expr_295 | ExprNode | (unique, 0x1000102a, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | load | 0x785834 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x785834 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_300 | StmtNode | load | 0x785838 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x785838 | 151 |
| expr_303 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x785838 | 152 |
| expr_305 | ExprNode | (unique, 0x10000365, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x785838 | 153 |
| expr_307 | ExprNode | (unique, 0x10000375, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x785838 | 154 |
| expr_309 | ExprNode | (unique, 0x10000385, 8) (unique, 0x10000375, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x785838 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000385, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x785844 | 156 |
| expr_313 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x10000f4d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x785844 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_316 | StmtNode | store | 0x785848 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x785848 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x27c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x785848 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x785848 | 161 |
| expr_323 | ExprNode | (unique, 0x10000f51, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_324 | StmtNode | load | 0x78584c | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001032, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x78584c | 163 |
| expr_327 | ExprNode | (unique, 0x10000e05, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x78584c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000e05, 8), (const, 0x2c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x78584c | 165 |
| expr_331 | ExprNode | (unique, 0x10001032, 8) (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x785854 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x78585c | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_336 | StmtNode | call | 0x785860 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (ram, 0x328730, 8), (unique, 0x1000103a, 8), (const, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x785860 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x297, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x785860 | 170 |
| expr_341 | ExprNode | (unique, 0x1000103a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x785860 | 171 |
| expr_343 | ExprNode | (unique, 0x10001042, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | load | 0x785864 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x785864 | 173 |
| expr_347 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x785864 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ad, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x785868 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x10000f51, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x785868 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | store | 0x78586c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x78586c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2a1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x78586c | 179 |
| expr_359 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x78586c | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c5, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | load | 0x785870 | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x785874 | 182 |
| expr_365 | ExprNode | (unique, 0x10000128, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x785878 | 183 |
| expr_367 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000128, 1), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x785878 | 184 |
| expr_369 | ExprNode | None (ram, 0x78588c, 1), (unique, 0x31500, 1) | — | — |
| stmt_370 | StmtNode | load | 0x78587c | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000e85, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x78587c | 186 |
| expr_373 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x78587c | 187 |
| expr_375 | ExprNode | (unique, 0x10000e15, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x78587c | 188 |
| expr_377 | ExprNode | (unique, 0x10000e55, 8) (unique, 0x10000e15, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x78587c | 189 |
| expr_379 | ExprNode | (unique, 0x10000e6d, 8) (unique, 0x10000e55, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x78587c | 190 |
| expr_381 | ExprNode | (unique, 0x10000e85, 8) (unique, 0x10000e6d, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | load | 0x785884 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x785884 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | call | 0x785888 | 193 |
| expr_387 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x785888 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b0, 4) | — | — |
| stmt_390 | StmtNode | load | 0x78588c | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x78588c | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x78588c | 197 |
| expr_395 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x78588c | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e5, 8), (const, 0x6a4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x785890 | 199 |
| expr_399 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x785890 | 200 |
| expr_401 | ExprNode | None (ram, 0x78589c, 1), (unique, 0x31500, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x785894 | 201 |
| expr_403 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | store | 0x785898 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x785898 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2b9, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x785898 | 204 |
| expr_409 | ExprNode | (unique, 0x100003fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x785898 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fd, 8), (const, 0x6a4, 8) | — | — |
| stmt_412 | StmtNode | load | 0x78589c | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x78589c | 207 |
| expr_415 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x78589c | 208 |
| expr_417 | ExprNode | (unique, 0x10000415, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x78589c | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000415, 8), (const, 0x568, 8) | — | — |
| stmt_420 | StmtNode | load | 0x7858a0 | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7858a0 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x800, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7858a8 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (unique, 0x1000104a, 8), (const, 0xffffffffdeffffff, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7858a8 | 213 |
| expr_427 | ExprNode | (unique, 0x1000104a, 8) (register, 0x4040, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7858ac | 214 |
| expr_429 | ExprNode | (unique, 0x24300, 1) (unique, 0x10001052, 1), (const, 0x7f, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7858ac | 215 |
| expr_431 | ExprNode | (unique, 0x10001052, 1) (unique, 0x4a100, 1) | — | — |
| stmt_432 | StmtNode | store | 0x7858b0 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001053, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7858b0 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2c4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7858b0 | 218 |
| expr_437 | ExprNode | (unique, 0x10000435, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7858b0 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000435, 8), (const, 0x568, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7858b0 | 220 |
| expr_441 | ExprNode | (unique, 0x10001053, 8) (register, 0x4040, 8) | — | — |
| stmt_442 | StmtNode | store | 0x7858b4 | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7856d0 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7856d0 | (unique, 0x10000165, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x4c0, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000155, 8), (const, 0x4c0, 8) | inferred |
| 2 | 0x7856d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000165, 8), (const, 0x4b, 8) | inferred |
| 3 | 0x7856d8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x7856d8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 5 | 0x7856d8 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7856d8 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7856d8 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7856d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000019d, 8), (const, 0x32, 8) | inferred |
| 9 | 0x7856dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000f65, 8) | exact |
| 10 | 0x7856dc | (unique, 0x10000f65, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f65, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x7856e8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x7856e8 | (unique, 0x1000014d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000014d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 13 | 0x7856e8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7856ec | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffc, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffc, 2) | inferred |
| 15 | 0x7856f0 | *((unique, 0x10000f6d, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0x10000f6d, 8), (unique, 0x24300, 2) | exact |
| 16 | 0x7856f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x7856f0 | (unique, 0x10000f6d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f6d, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x7856f4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x7856f4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 20 | 0x7856f4 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7856f4 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x4c0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001bd, 8), (const, 0x4c0, 8) | inferred |
| 22 | 0x7856f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cd, 8), (const, 0xa0, 8) | inferred |
| 23 | 0x7856f8 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x7856f8 | if ((unique, 0x30800, 1)) goto (ram, 0x78570c, 1) |  | (ram, 0x78570c, 1), (unique, 0x30800, 1) | inferred |
| 25 | 0x785704 | (unique, 0xe300, 8) = ptradd((unique, 0x10000145, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000145, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 26 | 0x785704 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x785704 | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0xa97710, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0xa97710, 8) | inferred |
| 28 | 0x785708 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 29 | 0x785708 | if ((unique, 0x31500, 1)) goto (ram, 0x785790, 1) |  | (ram, 0x785790, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x78570c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x78570c | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x78570c | (unique, 0x100001f5, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 33 | 0x78570c | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 34 | 0x78570c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000205, 8), (const, 0x5a, 8) | inferred |
| 35 | 0x785714 | (unique, 0x10000120, 1) = int_right((unique, 0x10000f75, 1), (const, 0x3, 4)) | (unique, 0x10000120, 1) | (unique, 0x10000f75, 1), (const, 0x3, 4) | inferred |
| 36 | 0x785714 | (unique, 0x10000f75, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000f75, 1) | (unique, 0x4a100, 1) | inferred |
| 37 | 0x785730 | goto *((unique, 0x10000120, 1)) |  | (unique, 0x10000120, 1) | inferred |
| 38 | 0x785738 | (ram, 0x32f420, 8)((unique, 0x10000fde, 8)) |  | (ram, 0x32f420, 8), (unique, 0x10000fde, 8) | inferred |
| 39 | 0x785738 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaa, 4) | inferred |
| 40 | 0x785738 | (unique, 0x10000fde, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000fde, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x785740 | (ram, 0x331120, 8)((unique, 0x10000fe6, 8)) |  | (ram, 0x331120, 8), (unique, 0x10000fe6, 8) | inferred |
| 42 | 0x785740 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xad, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xad, 4) | inferred |
| 43 | 0x785740 | (unique, 0x10000fe6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000fe6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x785744 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 45 | 0x785748 | (unique, 0x10000127, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000127, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 46 | 0x78574c | (unique, 0x31500, 1) = int_notequal((unique, 0x10000127, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000127, 1), (const, 0x0, 1) | inferred |
| 47 | 0x78574c | if ((unique, 0x31500, 1)) goto (ram, 0x785760, 1) |  | (ram, 0x785760, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x785750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e7d, 8) | exact |
| 49 | 0x785750 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x785750 | (unique, 0x10000ded, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x10000ded, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 51 | 0x785750 | (unique, 0x10000e4d, 8) = ptrsub((unique, 0x10000ded, 8), (const, 0x0, 8)) | (unique, 0x10000e4d, 8) | (unique, 0x10000ded, 8), (const, 0x0, 8) | inferred |
| 52 | 0x785750 | (unique, 0x10000e65, 8) = ptrsub((unique, 0x10000e4d, 8), (const, 0x0, 8)) | (unique, 0x10000e65, 8) | (unique, 0x10000e4d, 8), (const, 0x0, 8) | inferred |
| 53 | 0x785750 | (unique, 0x10000e7d, 8) = ptrsub((unique, 0x10000e65, 8), (const, 0x0, 8)) | (unique, 0x10000e7d, 8) | (unique, 0x10000e65, 8), (const, 0x0, 8) | inferred |
| 54 | 0x785758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x785758 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8) | inferred |
| 56 | 0x78575c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x78575c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbc, 4) | inferred |
| 58 | 0x785760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 59 | 0x785760 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 60 | 0x785764 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 61 | 0x785768 | *((register, 0x4008, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | exact |
| 62 | 0x785768 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc8, 4) | inferred |
| 63 | 0x78576c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x78576c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 65 | 0x785770 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x785770 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x785770 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8), (const, 0x568, 8) | inferred |
| 68 | 0x785774 | (unique, 0x24300, 1) = int_and((unique, 0x10000fee, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x10000fee, 1), (const, 0x7f, 1) | inferred |
| 69 | 0x785774 | (unique, 0x10000fee, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000fee, 1) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x785778 | *((unique, 0xbc00, 8)) = (unique, 0x10000fef, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000fef, 1) | exact |
| 71 | 0x785778 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd2, 4) | inferred |
| 72 | 0x785778 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 73 | 0x785778 | (unique, 0x10000fef, 1) = cast((unique, 0x24300, 1)) | (unique, 0x10000fef, 1) | (unique, 0x24300, 1) | inferred |
| 74 | 0x78577c | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x13, 4) | inferred |
| 75 | 0x78577c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 76 | 0x78577c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 77 | 0x78577c | if ((unique, 0x30c00, 1)) goto (ram, 0x785a64, 1) |  | (ram, 0x785a64, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x78577c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 79 | 0x785784 | (unique, 0x24900, 1) = int_and((unique, 0x10001000, 1), (const, 0x77, 1)) | (unique, 0x24900, 1) | (unique, 0x10001000, 1), (const, 0x77, 1) | inferred |
| 80 | 0x785784 | (unique, 0x10001000, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001000, 1) | (unique, 0x4a100, 1) | inferred |
| 81 | 0x785788 | *((unique, 0xbc00, 8)) = (unique, 0x10001001, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10001001, 1) | exact |
| 82 | 0x785788 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdd, 4) | inferred |
| 83 | 0x785788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 84 | 0x785788 | (unique, 0x10001001, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10001001, 1) | (unique, 0x24900, 1) | inferred |
| 85 | 0x78578c | branch((ram, 0x785c48, 1)) |  | (ram, 0x785c48, 1) | inferred |
| 86 | 0x785790 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 87 | 0x785798 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 88 | 0x78579c | *((register, 0x4008, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | exact |
| 89 | 0x78579c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa6, 4) | inferred |
| 90 | 0x7857a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 91 | 0x7857a8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 92 | 0x7857ac | *((register, 0x4008, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | exact |
| 93 | 0x7857ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d4, 4) | inferred |
| 94 | 0x7857b0 | branch((ram, 0x785c48, 1)) |  | (ram, 0x785c48, 1) | inferred |
| 95 | 0x7857b8 | (ram, 0x32f420, 8)((unique, 0x10001002, 8)) |  | (ram, 0x32f420, 8), (unique, 0x10001002, 8) | inferred |
| 96 | 0x7857b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x207, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x207, 4) | inferred |
| 97 | 0x7857b8 | (unique, 0x10001002, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001002, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 98 | 0x7857c0 | (ram, 0x32e360, 8)((unique, 0x1000100a, 8)) |  | (ram, 0x32e360, 8), (unique, 0x1000100a, 8) | inferred |
| 99 | 0x7857c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20a, 4) | inferred |
| 100 | 0x7857c0 | (unique, 0x1000100a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000100a, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x7857c8 | (ram, 0x328680, 8)((unique, 0x10001012, 8)) |  | (ram, 0x328680, 8), (unique, 0x10001012, 8) | inferred |
| 102 | 0x7857c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20d, 4) | inferred |
| 103 | 0x7857c8 | (unique, 0x10001012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 104 | 0x7857d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x7857d0 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7857d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000255, 8), (const, 0x4a8, 8) | inferred |
| 107 | 0x7857d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x7857d4 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7857d4 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x4c0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000026d, 8), (const, 0x4c0, 8) | inferred |
| 110 | 0x7857d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0x38, 8) | inferred |
| 111 | 0x7857dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 112 | 0x7857dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa09, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa09, 8) | inferred |
| 113 | 0x7857e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 114 | 0x7857e8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 115 | 0x7857ec | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x7857ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x628, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a5, 8), (const, 0x628, 8) | inferred |
| 117 | 0x7857f0 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 118 | 0x7857f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x236, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x236, 4) | inferred |
| 119 | 0x7857f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa08, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa08, 8) | inferred |
| 120 | 0x7857f4 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 121 | 0x7857f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x239, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x239, 4) | inferred |
| 122 | 0x7857f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa09, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa09, 8) | inferred |
| 123 | 0x7857f8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 124 | 0x7857f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23c, 4) | inferred |
| 125 | 0x7857f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa0a, 8) | inferred |
| 126 | 0x7857fc | (ram, 0x32c090, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8)) |  | (ram, 0x32c090, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 127 | 0x7857fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23e, 4) | inferred |
| 128 | 0x7857fc | (unique, 0x10000f4d, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000f4d, 4) | (ram, 0xcdc580, 4) | inferred |
| 129 | 0x785808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x785808 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x785808 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 132 | 0x785808 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 133 | 0x785808 | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 134 | 0x785808 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x18, 8) | inferred |
| 135 | 0x78580c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000101a, 8) | exact |
| 136 | 0x78580c | (unique, 0x10000df5, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000df5, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 137 | 0x78580c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000df5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000df5, 8), (const, 0x28, 8) | inferred |
| 138 | 0x78580c | (unique, 0x1000101a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000101a, 8) | (unique, 0xc000, 8) | inferred |
| 139 | 0x785810 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x785810 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 141 | 0x785810 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032d, 8), (const, 0x68, 8) | inferred |
| 142 | 0x78581c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 143 | 0x785820 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 144 | 0x785830 | (register, 0x5000, 4) = (ram, 0x328730, 8)((unique, 0x10001022, 8), (const, 0x0, 4), (unique, 0x1000102a, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x328730, 8), (unique, 0x10001022, 8), (const, 0x0, 4), (uniq... | inferred |
| 145 | 0x785830 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26d, 4) | inferred |
| 146 | 0x785830 | (unique, 0x10001022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001022, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 147 | 0x785830 | (unique, 0x1000102a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000102a, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x785834 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x785834 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 150 | 0x785838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x785838 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x785838 | (unique, 0x10000365, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 153 | 0x785838 | (unique, 0x10000375, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 154 | 0x785838 | (unique, 0x10000385, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 155 | 0x785838 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000385, 8), (const, 0x18, 8) | inferred |
| 156 | 0x785844 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000f4d, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x10000f4d, 4) | inferred |
| 157 | 0x785844 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 158 | 0x785848 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 159 | 0x785848 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27c, 4) | inferred |
| 160 | 0x785848 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 161 | 0x785848 | (unique, 0x10000f51, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x10000f51, 4) | (ram, 0xcdc580, 4) | inferred |
| 162 | 0x78584c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001032, 8) | exact |
| 163 | 0x78584c | (unique, 0x10000e05, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000e05, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 164 | 0x78584c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e05, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e05, 8), (const, 0x2c, 8) | inferred |
| 165 | 0x78584c | (unique, 0x10001032, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001032, 8) | (unique, 0xc000, 8) | inferred |
| 166 | 0x785854 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 167 | 0x78585c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 168 | 0x785860 | (register, 0x5000, 4) = (ram, 0x328730, 8)((unique, 0x1000103a, 8), (const, 0x0, 4), (unique, 0x10001042, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x328730, 8), (unique, 0x1000103a, 8), (const, 0x0, 4), (uniq... | inferred |
| 169 | 0x785860 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x297, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x297, 4) | inferred |
| 170 | 0x785860 | (unique, 0x1000103a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000103a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 171 | 0x785860 | (unique, 0x10001042, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001042, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x785864 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 173 | 0x785864 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 174 | 0x785864 | (unique, 0xc000, 8) = ptradd((unique, 0x100003ad, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ad, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 175 | 0x785868 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000f51, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x10000f51, 4) | inferred |
| 176 | 0x785868 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x78586c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 178 | 0x78586c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a1, 4) | inferred |
| 179 | 0x78586c | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 180 | 0x78586c | (unique, 0xc000, 8) = ptradd((unique, 0x100003c5, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c5, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 181 | 0x785870 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 182 | 0x785874 | (unique, 0x10000128, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000128, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 183 | 0x785878 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000128, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000128, 1), (const, 0x0, 1) | inferred |
| 184 | 0x785878 | if ((unique, 0x31500, 1)) goto (ram, 0x78588c, 1) |  | (ram, 0x78588c, 1), (unique, 0x31500, 1) | inferred |
| 185 | 0x78587c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e85, 8) | exact |
| 186 | 0x78587c | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x78587c | (unique, 0x10000e15, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x10000e15, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 188 | 0x78587c | (unique, 0x10000e55, 8) = ptrsub((unique, 0x10000e15, 8), (const, 0x0, 8)) | (unique, 0x10000e55, 8) | (unique, 0x10000e15, 8), (const, 0x0, 8) | inferred |
| 189 | 0x78587c | (unique, 0x10000e6d, 8) = ptrsub((unique, 0x10000e55, 8), (const, 0x0, 8)) | (unique, 0x10000e6d, 8) | (unique, 0x10000e55, 8), (const, 0x0, 8) | inferred |
| 190 | 0x78587c | (unique, 0x10000e85, 8) = ptrsub((unique, 0x10000e6d, 8), (const, 0x0, 8)) | (unique, 0x10000e85, 8) | (unique, 0x10000e6d, 8), (const, 0x0, 8) | inferred |
| 191 | 0x785884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x785884 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8) | inferred |
| 193 | 0x785888 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 194 | 0x785888 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b0, 4) | inferred |
| 195 | 0x78588c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x78588c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 197 | 0x78588c | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x78588c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e5, 8), (const, 0x6a4, 8) | inferred |
| 199 | 0x785890 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 200 | 0x785890 | if ((unique, 0x31500, 1)) goto (ram, 0x78589c, 1) |  | (ram, 0x78589c, 1), (unique, 0x31500, 1) | inferred |
| 201 | 0x785894 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 202 | 0x785898 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 203 | 0x785898 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2b9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2b9, 4) | inferred |
| 204 | 0x785898 | (unique, 0x100003fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x785898 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fd, 8), (const, 0x6a4, 8) | inferred |
| 206 | 0x78589c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x78589c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 208 | 0x78589c | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x78589c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000415, 8), (const, 0x568, 8) | inferred |
| 210 | 0x7858a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 211 | 0x7858a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 212 | 0x7858a8 | (register, 0x4040, 8) = int_and((unique, 0x1000104a, 8), (const, 0xffffffffdeffffff, 8)) | (register, 0x4040, 8) | (unique, 0x1000104a, 8), (const, 0xffffffffdeffffff, 8) | inferred |
| 213 | 0x7858a8 | (unique, 0x1000104a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000104a, 8) | (register, 0x4040, 8) | inferred |
| 214 | 0x7858ac | (unique, 0x24300, 1) = int_and((unique, 0x10001052, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x10001052, 1), (const, 0x7f, 1) | inferred |
| 215 | 0x7858ac | (unique, 0x10001052, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001052, 1) | (unique, 0x4a100, 1) | inferred |
| 216 | 0x7858b0 | *((unique, 0xc200, 8)) = (unique, 0x10001053, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001053, 8) | exact |
| 217 | 0x7858b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c4, 4) | inferred |
| 218 | 0x7858b0 | (unique, 0x10000435, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7858b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000435, 8), (const, 0x568, 8) | inferred |
| 220 | 0x7858b0 | (unique, 0x10001053, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001053, 8) | (register, 0x4040, 8) | inferred |
| 221 | 0x7858b4 | *((unique, 0xbc00, 8)) = (unique, 0x1000105b, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000105b, 1) | exact |
| 222 | 0x7858b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c7, 4) | inferred |
| 223 | 0x7858b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 224 | 0x7858b4 | (unique, 0x1000105b, 1) = cast((unique, 0x24300, 1)) | (unique, 0x1000105b, 1) | (unique, 0x24300, 1) | inferred |
| 225 | 0x7858b8 | branch((ram, 0x785c48, 1)) |  | (ram, 0x785c48, 1) | inferred |
| 226 | 0x7858bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000e1d, 8) | exact |
| 227 | 0x7858bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 228 | 0x7858bc | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x7858bc | (unique, 0x10000465, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7858bc | (unique, 0x1000046d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7858bc | (unique, 0x1000047d, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x10000455, 8), (const, 0x0, 8) | inferred |
| 232 | 0x7858bc | (unique, 0x1000048d, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (unique, 0x1000046d, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7858bc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000047d, 8), (const, 0x68, 8) | inferred |
| 234 | 0x7858bc | (unique, 0x100004a5, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x68, 8)) | (unique, 0x100004a5, 8) | (unique, 0x1000048d, 8), (const, 0x68, 8) | inferred |
| 235 | 0x7858bc | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100004a5, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7858bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004b5, 8), (const, 0x4, 8) | inferred |
| 237 | 0x7858bc | (unique, 0x10000e1d, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x10000e1d, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7858c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 239 | 0x7858c0 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7858c0 | (unique, 0x100004dd, 8) = ptrsub((unique, 0x100004cd, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x100004cd, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7858c0 | (unique, 0x100004ed, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x68, 8)) | (unique, 0x100004ed, 8) | (unique, 0x100004dd, 8), (const, 0x68, 8) | inferred |
| 242 | 0x7858c0 | (unique, 0x100004fd, 8) = ptrsub((unique, 0x100004ed, 8), (const, 0x0, 8)) | (unique, 0x100004fd, 8) | (unique, 0x100004ed, 8), (const, 0x0, 8) | inferred |
| 243 | 0x7858c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004fd, 8), (const, 0x8, 8) | inferred |
| 244 | 0x7858cc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 245 | 0x7858d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 246 | 0x7858d0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 247 | 0x7858d4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 248 | 0x7858d4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 249 | 0x7858d8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 250 | 0x7858dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 251 | 0x7858dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19a, 4) | inferred |
| 252 | 0x7858dc | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7858dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000515, 8), (const, 0x60c, 8) | inferred |
| 254 | 0x7858e0 | if ((register, 0x100, 1)) goto (ram, 0x785a78, 1) |  | (ram, 0x785a78, 1), (register, 0x100, 1) | inferred |
| 255 | 0x7858e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 256 | 0x7858e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 257 | 0x7858e8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000122, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000122, 1), (const, 0x0, 1) | inferred |
| 258 | 0x7858e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x785a78, 1) |  | (ram, 0x785a78, 1), (unique, 0x30c00, 1) | inferred |
| 259 | 0x7858e8 | (unique, 0x10000121, 1) = int_right((unique, 0x10000faa, 1), (const, 0x4, 4)) | (unique, 0x10000121, 1) | (unique, 0x10000faa, 1), (const, 0x4, 4) | inferred |
| 260 | 0x7858e8 | (unique, 0x10000122, 1) = int_and((unique, 0x10000121, 1), (const, 0x1, 1)) | (unique, 0x10000122, 1) | (unique, 0x10000121, 1), (const, 0x1, 1) | inferred |
| 261 | 0x7858e8 | (unique, 0x10000faa, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000faa, 1) | (unique, 0x4a100, 1) | inferred |
| 262 | 0x7858ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 263 | 0x7858ec | (unique, 0x10000535, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000535, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7858ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000535, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000535, 8), (const, 0x568, 8) | inferred |
| 265 | 0x7858f0 | (unique, 0x10000fc3, 8) = int_and((unique, 0x10000fbb, 8), (const, 0xffffffffffffffdf, 8)) | (unique, 0x10000fc3, 8) | (unique, 0x10000fbb, 8), (const, 0xffffffffffffffdf, 8) | inferred |
| 266 | 0x7858f0 | (unique, 0x10000fbb, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000fbb, 8) | (register, 0x4040, 8) | inferred |
| 267 | 0x7858f0 | (register, 0x4040, 8) = cast((unique, 0x10000fc3, 8)) | (register, 0x4040, 8) | (unique, 0x10000fc3, 8) | inferred |
| 268 | 0x7858f4 | branch((ram, 0x785a80, 1)) |  | (ram, 0x785a80, 1) | inferred |
| 269 | 0x7858f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x7858f8 | (unique, 0x1000054d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7858f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000054d, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054d, 8), (const, 0x568, 8) | inferred |
| 272 | 0x7858fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 273 | 0x7858fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 274 | 0x78590c | *((unique, 0x10000eb5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000eb5, 8), (const, 0x0, 4) | exact |
| 275 | 0x78590c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x157, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x157, 4) | inferred |
| 276 | 0x78590c | (unique, 0x10000ead, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ead, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x78590c | (unique, 0x10000eb5, 8) = ptrsub((unique, 0x10000ead, 8), (const, 0x608, 8)) | (unique, 0x10000eb5, 8) | (unique, 0x10000ead, 8), (const, 0x608, 8) | inferred |
| 278 | 0x78590c | (unique, 0x10000ebd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ebd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x78590c | (unique, 0x10000ec5, 8) = ptrsub((unique, 0x10000ebd, 8), (const, 0x60c, 8)) | (unique, 0x10000ec5, 8) | (unique, 0x10000ebd, 8), (const, 0x60c, 8) | inferred |
| 280 | 0x78590c | *((unique, 0x10000ec5, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ec5, 8), (const, 0x3d4ccccd, 4) | exact |
| 281 | 0x785910 | (register, 0x4040, 8) = int_or((unique, 0x10000f98, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x10000f98, 8), (const, 0x20, 8) | inferred |
| 282 | 0x785910 | (unique, 0x10000f98, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f98, 8) | (register, 0x4040, 8) | inferred |
| 283 | 0x785914 | (unique, 0x24300, 1) = int_and((unique, 0x10000fa0, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x10000fa0, 1), (const, 0x7f, 1) | inferred |
| 284 | 0x785914 | (unique, 0x10000fa0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000fa0, 1) | (unique, 0x4a100, 1) | inferred |
| 285 | 0x785918 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 286 | 0x785918 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15d, 4) | inferred |
| 287 | 0x785918 | (unique, 0x1000059d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000059d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x785918 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000059d, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x1000059d, 8), (const, 0x600, 8) | inferred |
| 289 | 0x78591c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 290 | 0x78591c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x160, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x160, 4) | inferred |
| 291 | 0x78591c | (unique, 0x100005b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x78591c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b5, 8), (const, 0x6a4, 8) | inferred |
| 293 | 0x785920 | *((unique, 0xc200, 8)) = (unique, 0x10000fa1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fa1, 8) | exact |
| 294 | 0x785920 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x162, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x162, 4) | inferred |
| 295 | 0x785920 | (unique, 0x100005cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x785920 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005cd, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100005cd, 8), (const, 0x568, 8) | inferred |
| 297 | 0x785920 | (unique, 0x10000fa1, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000fa1, 8) | (register, 0x4040, 8) | inferred |
| 298 | 0x785924 | *((unique, 0xbc00, 8)) = (unique, 0x10000fa9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000fa9, 1) | exact |
| 299 | 0x785924 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x165, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x165, 4) | inferred |
| 300 | 0x785924 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 301 | 0x785924 | (unique, 0x10000fa9, 1) = cast((unique, 0x24300, 1)) | (unique, 0x10000fa9, 1) | (unique, 0x24300, 1) | inferred |
| 302 | 0x785928 | *((unique, 0x10000ed5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ed5, 8), (const, 0x0, 4) | exact |
| 303 | 0x785928 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x168, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x168, 4) | inferred |
| 304 | 0x785928 | (unique, 0x10000ecd, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x10000ecd, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 305 | 0x785928 | (unique, 0x10000ed5, 8) = ptrsub((unique, 0x10000ecd, 8), (const, 0x14, 8)) | (unique, 0x10000ed5, 8) | (unique, 0x10000ecd, 8), (const, 0x14, 8) | inferred |
| 306 | 0x785928 | (unique, 0x10000edd, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x10000edd, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 307 | 0x785928 | (unique, 0x10000ee5, 8) = ptrsub((unique, 0x10000edd, 8), (const, 0x18, 8)) | (unique, 0x10000ee5, 8) | (unique, 0x10000edd, 8), (const, 0x18, 8) | inferred |
| 308 | 0x785928 | *((unique, 0x10000ee5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ee5, 8), (const, 0x0, 4) | exact |
| 309 | 0x78592c | branch((ram, 0x785c48, 1)) |  | (ram, 0x785c48, 1) | inferred |
| 310 | 0x785930 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000e25, 8) | exact |
| 311 | 0x785930 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 312 | 0x785930 | (unique, 0x100005ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x785930 | (unique, 0x100005fd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 314 | 0x785930 | (unique, 0x10000605, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x785930 | (unique, 0x10000615, 8) = ptrsub((unique, 0x100005ed, 8), (const, 0x0, 8)) | (unique, 0x10000615, 8) | (unique, 0x100005ed, 8), (const, 0x0, 8) | inferred |
| 316 | 0x785930 | (unique, 0x10000625, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (unique, 0x10000605, 8), (const, 0x0, 8) | inferred |
| 317 | 0x785930 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000615, 8), (const, 0x68, 8) | inferred |
| 318 | 0x785930 | (unique, 0x1000063d, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x68, 8)) | (unique, 0x1000063d, 8) | (unique, 0x10000625, 8), (const, 0x68, 8) | inferred |
| 319 | 0x785930 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (unique, 0x1000063d, 8), (const, 0x0, 8) | inferred |
| 320 | 0x785930 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000064d, 8), (const, 0x4, 8) | inferred |
| 321 | 0x785930 | (unique, 0x10000e25, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x0, 8)) | (unique, 0x10000e25, 8) | (unique, 0x100005fd, 8), (const, 0x0, 8) | inferred |
| 322 | 0x785934 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x785934 | (unique, 0x10000665, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000665, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 324 | 0x785934 | (unique, 0x10000675, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (unique, 0x10000665, 8), (const, 0x0, 8) | inferred |
| 325 | 0x785934 | (unique, 0x10000685, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x68, 8)) | (unique, 0x10000685, 8) | (unique, 0x10000675, 8), (const, 0x68, 8) | inferred |
| 326 | 0x785934 | (unique, 0x10000695, 8) = ptrsub((unique, 0x10000685, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0x10000685, 8), (const, 0x0, 8) | inferred |
| 327 | 0x785934 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000695, 8), (const, 0x8, 8) | inferred |
| 328 | 0x785940 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 329 | 0x785944 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x785944 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x785948 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 332 | 0x785948 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 333 | 0x78594c | (register, 0x100, 1) = float_lessequal((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x785950 | if ((register, 0x100, 1)) goto (ram, 0x785ab4, 1) |  | (ram, 0x785ab4, 1), (register, 0x100, 1) | inferred |
| 335 | 0x785954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x785954 | (unique, 0x100006ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x785954 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ad, 8), (const, 0x568, 8) | inferred |
| 338 | 0x78595c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 339 | 0x78595c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11e, 4) | inferred |
| 340 | 0x78595c | (unique, 0x100006c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x78595c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c5, 8), (const, 0x60c, 8) | inferred |
| 342 | 0x785960 | (unique, 0x10000f8e, 8) = int_or((unique, 0x10000f86, 8), (const, 0x20, 8)) | (unique, 0x10000f8e, 8) | (unique, 0x10000f86, 8), (const, 0x20, 8) | inferred |
| 343 | 0x785960 | (unique, 0x10000f86, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f86, 8) | (register, 0x4040, 8) | inferred |
| 344 | 0x785960 | (register, 0x4040, 8) = cast((unique, 0x10000f8e, 8)) | (register, 0x4040, 8) | (unique, 0x10000f8e, 8) | inferred |
| 345 | 0x785964 | branch((ram, 0x785ac0, 1)) |  | (ram, 0x785ac0, 1) | inferred |
| 346 | 0x785968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 347 | 0x785974 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 348 | 0x785978 | *((register, 0x4008, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | exact |
| 349 | 0x785978 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e3, 4) | inferred |
| 350 | 0x78597c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 351 | 0x78597c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 352 | 0x785980 | (unique, 0x24900, 1) = int_and((unique, 0x1000105c, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x1000105c, 1), (const, 0xf7, 1) | inferred |
| 353 | 0x785980 | (unique, 0x1000105c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000105c, 1) | (unique, 0x4a100, 1) | inferred |
| 354 | 0x785984 | *((unique, 0xbc00, 8)) = (unique, 0x1000105d, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000105d, 1) | exact |
| 355 | 0x785984 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2eb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2eb, 4) | inferred |
| 356 | 0x785984 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 357 | 0x785984 | (unique, 0x1000105d, 1) = cast((unique, 0x24900, 1)) | (unique, 0x1000105d, 1) | (unique, 0x24900, 1) | inferred |
| 358 | 0x785988 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 359 | 0x785988 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2ed, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2ed, 4) | inferred |
| 360 | 0x78598c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x78598c | (unique, 0x100006ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x78598c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ed, 8), (const, 0x54c, 8) | inferred |
| 363 | 0x785990 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3d, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3d, 4) | inferred |
| 364 | 0x785994 | if ((register, 0x108, 1)) goto (ram, 0x785c18, 1) |  | (ram, 0x785c18, 1), (register, 0x108, 1) | inferred |
| 365 | 0x78599c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 366 | 0x78599c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2fe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2fe, 4) | inferred |
| 367 | 0x7859a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 368 | 0x7859a0 | (unique, 0x10000705, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x7859a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000705, 8), (const, 0x54c, 8) | inferred |
| 370 | 0x7859a4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3a, 4) | inferred |
| 371 | 0x7859a8 | if ((register, 0x108, 1)) goto (ram, 0x785c18, 1) |  | (ram, 0x785c18, 1), (register, 0x108, 1) | inferred |
| 372 | 0x7859ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x7859ac | (unique, 0x1000071d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000071d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x7859ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000071d, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071d, 8), (const, 0x5a0, 8) | inferred |
| 375 | 0x7859b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 376 | 0x7859b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7859d0, 1) |  | (ram, 0x7859d0, 1), (unique, 0x31600, 1) | inferred |
| 377 | 0x7859b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 378 | 0x7859b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 379 | 0x7859bc | (unique, 0x1d00, 1) = int_less((unique, 0x1000105e, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000105e, 4), (const, 0x2, 4) | inferred |
| 380 | 0x7859bc | if ((unique, 0x1d00, 1)) goto (ram, 0x7859d0, 1) |  | (ram, 0x7859d0, 1), (unique, 0x1d00, 1) | inferred |
| 381 | 0x7859bc | (unique, 0x1000105e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000105e, 4) | (unique, 0x48f00, 4) | inferred |
| 382 | 0x7859c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e8d, 8) | exact |
| 383 | 0x7859c0 | (unique, 0x1000073d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000073d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x7859c0 | (unique, 0x10000e2d, 8) = ptrsub((unique, 0x1000073d, 8), (const, 0x0, 8)) | (unique, 0x10000e2d, 8) | (unique, 0x1000073d, 8), (const, 0x0, 8) | inferred |
| 385 | 0x7859c0 | (unique, 0x10000e5d, 8) = ptrsub((unique, 0x10000e2d, 8), (const, 0x0, 8)) | (unique, 0x10000e5d, 8) | (unique, 0x10000e2d, 8), (const, 0x0, 8) | inferred |
| 386 | 0x7859c0 | (unique, 0x10000e75, 8) = ptrsub((unique, 0x10000e5d, 8), (const, 0x0, 8)) | (unique, 0x10000e75, 8) | (unique, 0x10000e5d, 8), (const, 0x0, 8) | inferred |
| 387 | 0x7859c0 | (unique, 0x10000e8d, 8) = ptrsub((unique, 0x10000e75, 8), (const, 0x0, 8)) | (unique, 0x10000e8d, 8) | (unique, 0x10000e75, 8), (const, 0x0, 8) | inferred |
| 388 | 0x7859c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x7859c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 390 | 0x7859cc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 391 | 0x7859cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x328, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x328, 4) | inferred |
| 392 | 0x7859d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x7859d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 394 | 0x7859d0 | (unique, 0x10000745, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000745, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x7859d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000745, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000745, 8), (const, 0x4a8, 8) | inferred |
| 396 | 0x7859d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 397 | 0x7859d4 | (unique, 0x1000075d, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x1000075d, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 398 | 0x7859d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000075d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000075d, 8), (const, 0x10, 8) | inferred |
| 399 | 0x7859d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 400 | 0x7859d8 | (unique, 0x10000775, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000775, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 401 | 0x7859d8 | (unique, 0x10000785, 8) = ptrsub((unique, 0x10000775, 8), (const, 0x0, 8)) | (unique, 0x10000785, 8) | (unique, 0x10000775, 8), (const, 0x0, 8) | inferred |
| 402 | 0x7859d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000785, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000785, 8), (const, 0x4, 8) | inferred |
| 403 | 0x7859dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x7859dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x828, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x828, 8) | inferred |
| 405 | 0x7859e0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 406 | 0x7859e4 | if ((register, 0x100, 1)) goto (ram, 0x785b28, 1) |  | (ram, 0x785b28, 1), (register, 0x100, 1) | inferred |
| 407 | 0x7859e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x7859e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 409 | 0x7859ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x7859ec | (unique, 0x100007ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x7859ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ad, 8), (const, 0x60c, 8) | inferred |
| 412 | 0x7859f0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 413 | 0x7859f0 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 414 | 0x7859f4 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 415 | 0x7859f8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 416 | 0x7859f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x364, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x364, 4) | inferred |
| 417 | 0x7859f8 | (unique, 0x100007c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 418 | 0x7859f8 | (unique, 0x100007d5, 8) = ptrsub((unique, 0x100007c5, 8), (const, 0x0, 8)) | (unique, 0x100007d5, 8) | (unique, 0x100007c5, 8), (const, 0x0, 8) | inferred |
| 419 | 0x7859f8 | (unique, 0x100007e5, 8) = ptrsub((unique, 0x100007d5, 8), (const, 0xc8, 8)) | (unique, 0x100007e5, 8) | (unique, 0x100007d5, 8), (const, 0xc8, 8) | inferred |
| 420 | 0x7859f8 | (unique, 0x100007f5, 8) = ptrsub((unique, 0x100007e5, 8), (const, 0x0, 8)) | (unique, 0x100007f5, 8) | (unique, 0x100007e5, 8), (const, 0x0, 8) | inferred |
| 421 | 0x7859f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f5, 8), (const, 0x4, 8) | inferred |
| 422 | 0x7859fc | if ((register, 0x101, 1)) goto (ram, 0x785a08, 1) |  | (ram, 0x785a08, 1), (register, 0x101, 1) | inferred |
| 423 | 0x785a00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10001066, 8) | exact |
| 424 | 0x785a00 | (unique, 0x1000080d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000080d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 425 | 0x785a00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000080d, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000080d, 8), (const, 0x568, 8) | inferred |
| 426 | 0x785a00 | (unique, 0x10001066, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10001066, 8) | (unique, 0xbc00, 8) | inferred |
| 427 | 0x785a04 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000124, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000124, 1), (const, 0x0, 1) | inferred |
| 428 | 0x785a04 | if ((unique, 0x30c00, 1)) goto (ram, 0x785a10, 1) |  | (ram, 0x785a10, 1), (unique, 0x30c00, 1) | inferred |
| 429 | 0x785a04 | (unique, 0x10000123, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000123, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 430 | 0x785a04 | (unique, 0x10000124, 1) = int_and((unique, 0x10000123, 1), (const, 0x1, 1)) | (unique, 0x10000124, 1) | (unique, 0x10000123, 1), (const, 0x1, 1) | inferred |
| 431 | 0x785a08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 432 | 0x785a08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa08, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa08, 8) | inferred |
| 433 | 0x785a0c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 434 | 0x785a0c | if ((unique, 0x31300, 1)) goto (ram, 0x785bf0, 1) |  | (ram, 0x785bf0, 1), (unique, 0x31300, 1) | inferred |
| 435 | 0x785a10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 436 | 0x785a10 | (unique, 0x1000082d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 437 | 0x785a10 | (unique, 0x1000083d, 8) = ptrsub((unique, 0x1000082d, 8), (const, 0x0, 8)) | (unique, 0x1000083d, 8) | (unique, 0x1000082d, 8), (const, 0x0, 8) | inferred |
| 438 | 0x785a10 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000083d, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083d, 8), (const, 0xb4, 8) | inferred |
| 439 | 0x785a14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000e35, 8) | exact |
| 440 | 0x785a14 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 441 | 0x785a14 | (unique, 0x10000855, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 442 | 0x785a14 | (unique, 0x10000865, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000865, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 443 | 0x785a14 | (unique, 0x1000086d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000086d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x785a14 | (unique, 0x1000087d, 8) = ptrsub((unique, 0x10000855, 8), (const, 0x0, 8)) | (unique, 0x1000087d, 8) | (unique, 0x10000855, 8), (const, 0x0, 8) | inferred |
| 445 | 0x785a14 | (unique, 0x1000088d, 8) = ptrsub((unique, 0x1000086d, 8), (const, 0x0, 8)) | (unique, 0x1000088d, 8) | (unique, 0x1000086d, 8), (const, 0x0, 8) | inferred |
| 446 | 0x785a14 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000087d, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000087d, 8), (const, 0x68, 8) | inferred |
| 447 | 0x785a14 | (unique, 0x100008a5, 8) = ptrsub((unique, 0x1000088d, 8), (const, 0x68, 8)) | (unique, 0x100008a5, 8) | (unique, 0x1000088d, 8), (const, 0x68, 8) | inferred |
| 448 | 0x785a14 | (unique, 0x100008b5, 8) = ptrsub((unique, 0x100008a5, 8), (const, 0x0, 8)) | (unique, 0x100008b5, 8) | (unique, 0x100008a5, 8), (const, 0x0, 8) | inferred |
| 449 | 0x785a14 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008b5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008b5, 8), (const, 0x4, 8) | inferred |
| 450 | 0x785a14 | (unique, 0x10000e35, 8) = ptrsub((unique, 0x10000865, 8), (const, 0x0, 8)) | (unique, 0x10000e35, 8) | (unique, 0x10000865, 8), (const, 0x0, 8) | inferred |
| 451 | 0x785a18 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 452 | 0x785a1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 453 | 0x785a1c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 454 | 0x785a20 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 455 | 0x785a24 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 456 | 0x785a24 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 457 | 0x785a28 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 458 | 0x785a28 | (unique, 0x100008d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 459 | 0x785a28 | (unique, 0x100008e5, 8) = ptrsub((unique, 0x100008d5, 8), (const, 0x0, 8)) | (unique, 0x100008e5, 8) | (unique, 0x100008d5, 8), (const, 0x0, 8) | inferred |
| 460 | 0x785a28 | (unique, 0x100008f5, 8) = ptrsub((unique, 0x100008e5, 8), (const, 0x68, 8)) | (unique, 0x100008f5, 8) | (unique, 0x100008e5, 8), (const, 0x68, 8) | inferred |
| 461 | 0x785a28 | (unique, 0x10000905, 8) = ptrsub((unique, 0x100008f5, 8), (const, 0x0, 8)) | (unique, 0x10000905, 8) | (unique, 0x100008f5, 8), (const, 0x0, 8) | inferred |
| 462 | 0x785a28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000905, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000905, 8), (const, 0x8, 8) | inferred |
| 463 | 0x785a30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 464 | 0x785a38 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 465 | 0x785a38 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 466 | 0x785a3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 467 | 0x785a3c | (unique, 0x1000091d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000091d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 468 | 0x785a3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000091d, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x1000091d, 8), (const, 0x608, 8) | inferred |
| 469 | 0x785a40 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 470 | 0x785a44 | (unique, 0x1000106e, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (unique, 0x1000106e, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 471 | 0x785a44 | (register, 0x5040, 4) = cast((unique, 0x1000106e, 4)) | (register, 0x5040, 4) | (unique, 0x1000106e, 4) | inferred |
| 472 | 0x785a48 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 473 | 0x785a4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 474 | 0x785a50 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 475 | 0x785a50 | if ((unique, 0x177b00, 1)) goto (ram, 0x785a54, 1) |  | (ram, 0x785a54, 1), (unique, 0x177b00, 1) | inferred |
| 476 | 0x785a50 | (unique, 0x10000f55, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000f55, 4) | (register, 0x5020, 4) | inferred |
| 477 | 0x785a50 | (unique, 0x10000f59, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000f59, 4) | (register, 0x5060, 4) | inferred |
| 478 | 0x785a54 | (register, 0x5020, 4) = phi((unique, 0x10000f55, 4), (unique, 0x10000f59, 4)) | (register, 0x5020, 4) | (unique, 0x10000f55, 4), (unique, 0x10000f59, 4) | inferred |
| 479 | 0x785a58 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 480 | 0x785a5c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 481 | 0x785a5c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 482 | 0x785a60 | branch((ram, 0x785b94, 1)) |  | (ram, 0x785b94, 1) | inferred |
| 483 | 0x785a68 | (register, 0x4048, 8) = int_or((unique, 0x10000ff0, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x10000ff0, 8), (const, 0x20, 8) | inferred |
| 484 | 0x785a68 | (unique, 0x10000ff0, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000ff0, 8) | (register, 0x4048, 8) | inferred |
| 485 | 0x785a6c | *((unique, 0x10000ef5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ef5, 8), (const, 0x0, 4) | exact |
| 486 | 0x785a6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe4, 4) | inferred |
| 487 | 0x785a6c | (unique, 0x10000eed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000eed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x785a6c | (unique, 0x10000ef5, 8) = ptrsub((unique, 0x10000eed, 8), (const, 0x608, 8)) | (unique, 0x10000ef5, 8) | (unique, 0x10000eed, 8), (const, 0x608, 8) | inferred |
| 489 | 0x785a6c | (unique, 0x10000efd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000efd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x785a6c | (unique, 0x10000f05, 8) = ptrsub((unique, 0x10000efd, 8), (const, 0x60c, 8)) | (unique, 0x10000f05, 8) | (unique, 0x10000efd, 8), (const, 0x60c, 8) | inferred |
| 491 | 0x785a6c | *((unique, 0x10000f05, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f05, 8), (const, 0x3f800000, 4) | exact |
| 492 | 0x785a70 | *((unique, 0xc200, 8)) = (unique, 0x10000ff8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ff8, 8) | exact |
| 493 | 0x785a70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe6, 4) | inferred |
| 494 | 0x785a70 | (unique, 0x1000094d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000094d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 495 | 0x785a70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000094d, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000094d, 8), (const, 0x568, 8) | inferred |
| 496 | 0x785a70 | (unique, 0x10000ff8, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000ff8, 8) | (register, 0x4048, 8) | inferred |
| 497 | 0x785a74 | branch((ram, 0x785c48, 1)) |  | (ram, 0x785c48, 1) | inferred |
| 498 | 0x785a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 499 | 0x785a78 | (unique, 0x10000965, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000965, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x7856b4\n0x7856f8"]
    BB1["Block 1\n0x7856fc\n0x785708"]
    BB2["Block 2\n0x785790\n0x785c60"]
    BB3["Block 3\n0x78570c\n0x785730"]
    BB4["Block 4\n0x785930\n0x785950"]
    BB5["Block 5\n0x785ab4\n0x785abc"]
    BB6["Block 6\n0x785954\n0x785964"]
    BB7["Block 7\n0x785ac0\n0x785ae8"]
    BB8["Block 8\n0x7858f8\n0x78592c"]
    BB9["Block 9\n0x7858bc\n0x7858e0"]
    BB10["Block 10\n0x7858e4\n0x7858e8"]
    BB11["Block 11\n0x785a78\n0x785a7c"]
    BB12["Block 12\n0x7858ec\n0x7858f4"]
    BB13["Block 13\n0x785a80\n0x785a90"]
    BB14["Block 14\n0x785aec\n0x785af0"]
    BB15["Block 15\n0x785af4\n0x785af4"]
    BB16["Block 16\n0x785a94\n0x785a9c"]
    BB17["Block 17\n0x785aa0\n0x785ab0"]
    BB18["Block 18\n0x785afc\n0x785b10"]
    BB19["Block 19\n0x785b14\n0x785b24"]
    BB20["Block 20\n0x785734\n0x78574c"]
    BB21["Block 21\n0x785750\n0x78575c"]
    BB22["Block 22\n0x785760\n0x78577c"]
    BB23["Block 23\n0x785a64\n0x785a74"]
    BB24["Block 24\n0x785780\n0x78578c"]
    BB25["Block 25\n0x7857b4\n0x785878"]
    BB26["Block 26\n0x78587c\n0x785888"]
    BB27["Block 27\n0x78588c\n0x785890"]
    BB28["Block 28\n0x785894\n0x785898"]
    BB29["Block 29\n0x78589c\n0x7858b8"]
    BB30["Block 30\n0x7857a4\n0x7857b0"]
    BB31["Block 31\n0x785968\n0x785994"]
    BB32["Block 32\n0x785998\n0x7859a8"]
    BB33["Block 33\n0x7859ac\n0x7859b0"]
    BB34["Block 34\n0x7859b4\n0x7859bc"]
    BB35["Block 35\n0x7859c0\n0x7859cc"]
    BB36["Block 36\n0x7859d0\n0x7859e4"]
    BB37["Block 37\n0x785b28\n0x785b3c"]
    BB38["Block 38\n0x785b40\n0x785b44"]
    BB39["Block 39\n0x785b48\n0x785b84"]
    BB40["Block 40\n0x785b84\n0x785b84"]
    BB41["Block 41\n0x785b88\n0x785b90"]
    BB42["Block 42\n0x7859e8\n0x7859fc"]
    BB43["Block 43\n0x785a00\n0x785a04"]
    BB44["Block 44\n0x785a08\n0x785a0c"]
    BB45["Block 45\n0x785a10\n0x785a50"]
    BB46["Block 46\n0x785a50\n0x785a50"]
    BB47["Block 47\n0x785a54\n0x785a60"]
    BB48["Block 48\n0x785b94\n0x785bec"]
    BB49["Block 49\n0x785bf0\n0x785c00"]
    BB50["Block 50\n0x785c04\n0x785c08"]
    BB51["Block 51\n0x785c0c\n0x785c14"]
    BB52["Block 52\n0x785c18\n0x785c2c"]
    BB53["Block 53\n0x785c30\n0x785c3c"]
    BB54["Block 54\n0x785c40\n0x785c44"]
    BB55["Block 55\n0x785c4c\n0x785c60"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"switch case"| BB31
    BB3 -->|"switch case"| BB30
    BB3 -->|"switch case"| BB25
    BB3 -->|"switch case"| BB20
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB55
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB55
    BB8 -->|"fallthrough"| BB55
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB55
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB55
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB55
    BB24 -->|"fallthrough"| BB55
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB55
    BB30 -->|"fallthrough"| BB55
    BB31 -->|"branch false"| BB52
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB52
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB49
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB48
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7856b4 | 0x7856f8 | 0 | 2 |
| 1 | 0x7856fc | 0x785708 | 1 | 2 |
| 2 | 0x785790 | 0x785c60 | 1 | 0 |
| 3 | 0x78570c | 0x785730 | 2 | 8 |
| 4 | 0x785930 | 0x785950 | 1 | 2 |
| 5 | 0x785ab4 | 0x785abc | 1 | 1 |
| 6 | 0x785954 | 0x785964 | 1 | 1 |
| 7 | 0x785ac0 | 0x785ae8 | 2 | 1 |
| 8 | 0x7858f8 | 0x78592c | 1 | 1 |
| 9 | 0x7858bc | 0x7858e0 | 1 | 2 |
| 10 | 0x7858e4 | 0x7858e8 | 1 | 2 |
| 11 | 0x785a78 | 0x785a7c | 2 | 1 |
| 12 | 0x7858ec | 0x7858f4 | 1 | 1 |
| 13 | 0x785a80 | 0x785a90 | 2 | 2 |
| 14 | 0x785aec | 0x785af0 | 1 | 2 |
| 15 | 0x785af4 | 0x785af4 | 1 | 2 |
| 16 | 0x785a94 | 0x785a9c | 3 | 2 |
| 17 | 0x785aa0 | 0x785ab0 | 1 | 1 |
| 18 | 0x785afc | 0x785b10 | 3 | 2 |
| 19 | 0x785b14 | 0x785b24 | 1 | 1 |
| 20 | 0x785734 | 0x78574c | 1 | 2 |
| 21 | 0x785750 | 0x78575c | 1 | 1 |
| 22 | 0x785760 | 0x78577c | 2 | 2 |
| 23 | 0x785a64 | 0x785a74 | 1 | 1 |
| 24 | 0x785780 | 0x78578c | 1 | 1 |
| 25 | 0x7857b4 | 0x785878 | 1 | 2 |
| 26 | 0x78587c | 0x785888 | 1 | 1 |
| 27 | 0x78588c | 0x785890 | 2 | 2 |
| 28 | 0x785894 | 0x785898 | 1 | 1 |
| 29 | 0x78589c | 0x7858b8 | 2 | 1 |
| 30 | 0x7857a4 | 0x7857b0 | 1 | 1 |
| 31 | 0x785968 | 0x785994 | 1 | 2 |
| 32 | 0x785998 | 0x7859a8 | 1 | 2 |
| 33 | 0x7859ac | 0x7859b0 | 1 | 2 |
| 34 | 0x7859b4 | 0x7859bc | 1 | 2 |
| 35 | 0x7859c0 | 0x7859cc | 1 | 1 |
| 36 | 0x7859d0 | 0x7859e4 | 3 | 2 |
| 37 | 0x785b28 | 0x785b3c | 1 | 2 |
| 38 | 0x785b40 | 0x785b44 | 1 | 2 |
| 39 | 0x785b48 | 0x785b84 | 2 | 2 |
| 40 | 0x785b84 | 0x785b84 | 1 | 1 |
| 41 | 0x785b88 | 0x785b90 | 2 | 1 |
| 42 | 0x7859e8 | 0x7859fc | 1 | 2 |
| 43 | 0x785a00 | 0x785a04 | 1 | 2 |
| 44 | 0x785a08 | 0x785a0c | 2 | 2 |
| 45 | 0x785a10 | 0x785a50 | 2 | 2 |
| 46 | 0x785a50 | 0x785a50 | 1 | 1 |
| 47 | 0x785a54 | 0x785a60 | 2 | 1 |
| 48 | 0x785b94 | 0x785bec | 2 | 1 |
| 49 | 0x785bf0 | 0x785c00 | 3 | 2 |
| 50 | 0x785c04 | 0x785c08 | 1 | 1 |
| 51 | 0x785c0c | 0x785c14 | 2 | 1 |
| 52 | 0x785c18 | 0x785c2c | 3 | 2 |
| 53 | 0x785c30 | 0x785c3c | 1 | 2 |
| 54 | 0x785c40 | 0x785c44 | 1 | 1 |
| 55 | 0x785c4c | 0x785c60 | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x7856b4\n0x7856fb"]
    BB1["Block 1\n0x7856fc\n0x78570b"]
    BB2["Block 2\n0x78570c\n0x78571f"]
    BB3["Block 3\n0x785720\n0x78572f"]
    BB4["Block 4\n0x785730\n0x785733"]
    BB5["Block 5\n0x785734\n0x78574f"]
    BB6["Block 6\n0x785750\n0x78575f"]
    BB7["Block 7\n0x785760\n0x78577f"]
    BB8["Block 8\n0x785780\n0x78578f"]
    BB9["Block 9\n0x785790\n0x7857a3"]
    BB10["Block 10\n0x7857a4\n0x7857b3"]
    BB11["Block 11\n0x7857b4\n0x78587b"]
    BB12["Block 12\n0x78587c\n0x78588b"]
    BB13["Block 13\n0x78588c\n0x785893"]
    BB14["Block 14\n0x785894\n0x78589b"]
    BB15["Block 15\n0x78589c\n0x7858bb"]
    BB16["Block 16\n0x7858bc\n0x7858e3"]
    BB17["Block 17\n0x7858e4\n0x7858eb"]
    BB18["Block 18\n0x7858ec\n0x7858f7"]
    BB19["Block 19\n0x7858f8\n0x78592f"]
    BB20["Block 20\n0x785930\n0x785953"]
    BB21["Block 21\n0x785954\n0x785967"]
    BB22["Block 22\n0x785968\n0x785997"]
    BB23["Block 23\n0x785998\n0x7859ab"]
    BB24["Block 24\n0x7859ac\n0x7859b3"]
    BB25["Block 25\n0x7859b4\n0x7859bf"]
    BB26["Block 26\n0x7859c0\n0x7859cf"]
    BB27["Block 27\n0x7859d0\n0x7859e7"]
    BB28["Block 28\n0x7859e8\n0x7859ff"]
    BB29["Block 29\n0x785a00\n0x785a07"]
    BB30["Block 30\n0x785a08\n0x785a0f"]
    BB31["Block 31\n0x785a10\n0x785a63"]
    BB32["Block 32\n0x785a64\n0x785a77"]
    BB33["Block 33\n0x785a78\n0x785a7f"]
    BB34["Block 34\n0x785a80\n0x785a93"]
    BB35["Block 35\n0x785a94\n0x785a9f"]
    BB36["Block 36\n0x785aa0\n0x785ab3"]
    BB37["Block 37\n0x785ab4\n0x785abf"]
    BB38["Block 38\n0x785ac0\n0x785aeb"]
    BB39["Block 39\n0x785aec\n0x785af3"]
    BB40["Block 40\n0x785af4\n0x785af7"]
    BB41["Block 41\n0x785af8\n0x785afb"]
    BB42["Block 42\n0x785afc\n0x785b13"]
    BB43["Block 43\n0x785b14\n0x785b27"]
    BB44["Block 44\n0x785b28\n0x785b3f"]
    BB45["Block 45\n0x785b40\n0x785b47"]
    BB46["Block 46\n0x785b48\n0x785b93"]
    BB47["Block 47\n0x785b94\n0x785bef"]
    BB48["Block 48\n0x785bf0\n0x785c03"]
    BB49["Block 49\n0x785c04\n0x785c0b"]
    BB50["Block 50\n0x785c0c\n0x785c17"]
    BB51["Block 51\n0x785c18\n0x785c2f"]
    BB52["Block 52\n0x785c30\n0x785c3f"]
    BB53["Block 53\n0x785c40\n0x785c47"]
    BB54["Block 54\n0x785c48\n0x785c4b"]
    BB55["Block 55\n0x785c4c\n0x785c63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB55
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB22
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB16
    BB4 -->|"COMPUTED JUMP"| BB19
    BB4 -->|"COMPUTED JUMP"| BB55
    BB4 -->|"COMPUTED JUMP"| BB20
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB32
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB54
    BB9 -->|"UNCONDITIONAL JUMP"| BB55
    BB10 -->|"UNCONDITIONAL JUMP"| BB54
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB54
    BB16 -->|"CONDITIONAL JUMP"| BB33
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB33
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB34
    BB19 -->|"UNCONDITIONAL JUMP"| BB54
    BB20 -->|"CONDITIONAL JUMP"| BB37
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB38
    BB22 -->|"CONDITIONAL JUMP"| BB51
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB51
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB44
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB48
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB47
    BB32 -->|"UNCONDITIONAL JUMP"| BB54
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB42
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB54
    BB39 -->|"CONDITIONAL JUMP"| BB35
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB35
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB54
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB54
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7856b4 | 0x7856fb | 18 |
| 1 | 0x7856fc | 0x78570b | 4 |
| 2 | 0x78570c | 0x78571f | 5 |
| 3 | 0x785720 | 0x78572f | 4 |
| 4 | 0x785730 | 0x785733 | 1 |
| 5 | 0x785734 | 0x78574f | 7 |
| 6 | 0x785750 | 0x78575f | 4 |
| 7 | 0x785760 | 0x78577f | 8 |
| 8 | 0x785780 | 0x78578f | 4 |
| 9 | 0x785790 | 0x7857a3 | 5 |
| 10 | 0x7857a4 | 0x7857b3 | 4 |
| 11 | 0x7857b4 | 0x78587b | 50 |
| 12 | 0x78587c | 0x78588b | 4 |
| 13 | 0x78588c | 0x785893 | 2 |
| 14 | 0x785894 | 0x78589b | 2 |
| 15 | 0x78589c | 0x7858bb | 8 |
| 16 | 0x7858bc | 0x7858e3 | 10 |
| 17 | 0x7858e4 | 0x7858eb | 2 |
| 18 | 0x7858ec | 0x7858f7 | 3 |
| 19 | 0x7858f8 | 0x78592f | 14 |
| 20 | 0x785930 | 0x785953 | 9 |
| 21 | 0x785954 | 0x785967 | 5 |
| 22 | 0x785968 | 0x785997 | 12 |
| 23 | 0x785998 | 0x7859ab | 5 |
| 24 | 0x7859ac | 0x7859b3 | 2 |
| 25 | 0x7859b4 | 0x7859bf | 3 |
| 26 | 0x7859c0 | 0x7859cf | 4 |
| 27 | 0x7859d0 | 0x7859e7 | 6 |
| 28 | 0x7859e8 | 0x7859ff | 6 |
| 29 | 0x785a00 | 0x785a07 | 2 |
| 30 | 0x785a08 | 0x785a0f | 2 |
| 31 | 0x785a10 | 0x785a63 | 21 |
| 32 | 0x785a64 | 0x785a77 | 5 |
| 33 | 0x785a78 | 0x785a7f | 2 |
| 34 | 0x785a80 | 0x785a93 | 5 |
| 35 | 0x785a94 | 0x785a9f | 3 |
| 36 | 0x785aa0 | 0x785ab3 | 5 |
| 37 | 0x785ab4 | 0x785abf | 3 |
| 38 | 0x785ac0 | 0x785aeb | 11 |
| 39 | 0x785aec | 0x785af3 | 2 |
| 40 | 0x785af4 | 0x785af7 | 1 |
| 41 | 0x785af8 | 0x785afb | 1 |
| 42 | 0x785afc | 0x785b13 | 6 |
| 43 | 0x785b14 | 0x785b27 | 5 |
| 44 | 0x785b28 | 0x785b3f | 6 |
| 45 | 0x785b40 | 0x785b47 | 2 |
| 46 | 0x785b48 | 0x785b93 | 19 |
| 47 | 0x785b94 | 0x785bef | 23 |
| 48 | 0x785bf0 | 0x785c03 | 5 |
| 49 | 0x785c04 | 0x785c0b | 2 |
| 50 | 0x785c0c | 0x785c17 | 3 |
| 51 | 0x785c18 | 0x785c2f | 6 |
| 52 | 0x785c30 | 0x785c3f | 4 |
| 53 | 0x785c40 | 0x785c47 | 2 |
| 54 | 0x785c48 | 0x785c4b | 1 |
| 55 | 0x785c4c | 0x785c63 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 3 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 13 | 18 |
| 18 | 19 |
| 3 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 3 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 3 | 30 |
| 3 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 36 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 45 | 46 |
| 45 | 47 |
| 36 | 48 |
| 36 | 49 |
| 49 | 50 |
| 49 | 51 |
| 31 | 52 |
| 52 | 53 |
| 53 | 54 |
| 3 | 55 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 8 | 0..7 | 31, 30, 25, 20, 9, 8, 55, 4 | out_edges=8 |
| jump_table_candidate | 3 | 0x785730 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nProcContFlags | uint32 * |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000f6d, 8) |
| call_arg | callee: (ram, 0x32f420, 8) |
| call_arg | callee: (ram, 0x331120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x32f420, 8) |
| call_arg | callee: (ram, 0x32e360, 8) |
| call_arg | callee: (ram, 0x328680, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c090, 8) |
| call_arg | callee: (ram, 0x328730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000eb5, 8) |
| global_write | addr: (unique, 0x10000ec5, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessAI["ProcessAI"]
    UpdateCarAI_callee["UpdateCarAI"]
    ProcessAI -->|"call"| UpdateCarAI_callee
    SteerAICarWithPhysics_callee["SteerAICarWithPhysics"]
    ProcessAI -->|"call"| SteerAICarWithPhysics_callee
    None_callee[""]
    ProcessAI --->|"indirect"| None_callee
    UpdateCarAI_callee["UpdateCarAI"]
    ProcessAI -->|"call"| UpdateCarAI_callee
    ProcessControl_callee["ProcessControl"]
    ProcessAI -->|"call"| ProcessControl_callee
    UpdateCarOnRails_callee["UpdateCarOnRails"]
    ProcessAI -->|"call"| UpdateCarOnRails_callee
    CalculateGearForSimpleCar_callee["CalculateGearForSimpleCar"]
    ProcessAI -->|"call"| CalculateGearForSimpleCar_callee
    ProcessWheelRotation_callee["ProcessWheelRotation"]
    ProcessAI -->|"call"| ProcessWheelRotation_callee
    ProcessWheelRotation_callee["ProcessWheelRotation"]
    ProcessAI -->|"call"| ProcessWheelRotation_callee
    None_callee[""]
    ProcessAI --->|"indirect"| None_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessAI -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessAI -->|"call"| FindPlayerPed_callee
    None_callee[""]
    ProcessAI --->|"indirect"| None_callee
    None_callee[""]
    ProcessAI -->|"call"| None_callee
    None_callee[""]
    ProcessAI -->|"call"| None_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    ProcessAI -->|"call"| GetFatAndMuscleModifier_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessAI -->|"call"| ApplyTurnForce_callee
    PruneReferences_callee["PruneReferences"]
    ProcessAI -->|"call"| PruneReferences_callee
    DoDriveByShootings_callee["DoDriveByShootings"]
    ProcessAI -->|"call"| DoDriveByShootings_callee
    DoSoftGroundResistance_callee["DoSoftGroundResistance"]
    ProcessAI -->|"call"| DoSoftGroundResistance_callee
    GetPad_callee["GetPad"]
    ProcessAI -->|"call"| GetPad_callee
    UseBomb_callee["UseBomb"]
    ProcessAI -->|"call"| UseBomb_callee
    ActivateBomb_callee["ActivateBomb"]
    ProcessAI -->|"call"| ActivateBomb_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateCarAI` | `CCarAI` | `0x32f420` | `0x785738` | No | Yes | UpdateCarAI |
| `SteerAICarWithPhysics` | `CCarCtrl` | `0x331120` | `0x785740` | No | Yes | SteerAICarWithPhysics |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x78575c` | Yes | No |  |
| `UpdateCarAI` | `CCarAI` | `0x32f420` | `0x7857b8` | No | Yes | UpdateCarAI |
| `ProcessControl` | `CPhysical` | `0x32e360` | `0x7857c0` | No | Yes | ProcessControl |
| `UpdateCarOnRails` | `CCarCtrl` | `0x328680` | `0x7857c8` | No | Yes | UpdateCarOnRails |
| `CalculateGearForSimpleCar` | `cTransmission` | `0x32c090` | `0x7857fc` | No | Yes | CalculateGearForSimpleCar |
| `ProcessWheelRotation` | `CVehicle` | `0x328730` | `0x785830` | No | Yes | ProcessWheelRotation |
| `ProcessWheelRotation` | `CVehicle` | `0x328730` | `0x785860` | No | Yes | ProcessWheelRotation |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x785888` | Yes | No |  |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x785988` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x78599c` | No | Yes | FindPlayerPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7859cc` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x785a44` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x785b78` | No | No |  |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x785b9c` | No | Yes | GetFatAndMuscleModifier |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x785bec` | No | Yes | ApplyTurnForce |
| `PruneReferences` | `CEntity` | `0x321d10` | `0x785bf4` | No | Yes | PruneReferences |
| `DoDriveByShootings` | `CVehicle` | `0x32db20` | `0x785c08` | No | Yes | DoDriveByShootings |
| `DoSoftGroundResistance` | `CBike` | `0x785c64` | `0x785c14` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x785c34` | No | Yes | GetPad |
| `UseBomb` | `CPad` | `0x32eed0` | `0x785c38` | No | Yes | UseBomb |
| `ActivateBomb` | `CVehicle` | `0x324d30` | `0x785c44` | No | Yes | ActivateBomb |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ca8` | — | — | INDIRECTION | No | Yes |
| `0x903a20` | — | — | DATA | No | Yes |
| `0x93c058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CBike::ProcessAI | CBike | WRITE | Yes | Yes |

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
