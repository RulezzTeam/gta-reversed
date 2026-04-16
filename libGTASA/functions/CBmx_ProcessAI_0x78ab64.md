# Function: `ProcessAI`

> **Qualified Name:** `CBmx::ProcessAI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78ab64` |
| **Signature** | `bool ProcessAI(CBmx * this, uint32 * nProcContFlags)` |
| **Return Type** | `bool` |
| **Namespace** | `CBmx` |
| **Class** | `CBmx` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 712 |
| **Body Range** | `0x78ab64` .. `0x78b683` |

## Function Metadata

**Comment:**

Bmx.cpp:189
DWARF DIE: 1102521
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessAI(CBmx * this, uint32 * nProcContFlags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78ab64
 * Qualified namespace: CBmx
 * Class / struct (namespace): CBmx
 * Signature: bool ProcessAI(CBmx * this, uint32 * nProcContFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: UpdateCarAI @ 0x32f420 | CCarAI
 * CALLEE: ProcessControl @ 0x32e360 | CPhysical
 * CALLEE: UpdateCarOnRails @ 0x328680 | CCarCtrl
 * CALLEE: CalculateGearForSimpleCar @ 0x32c090 | cTransmission
 * CALLEE: ProcessWheelRotation @ 0x328730 | CVehicle
 * CALLEE: PlayHornIfNecessary @ 0x32ce50 | CBike
 * CALLEE: ReduceHornCounter @ 0x32f600 | CBike
 * CALLEE: SteerAICarWithPhysics @ 0x331120 | CCarCtrl
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: PruneReferences @ 0x321d10 | CEntity
 * CALLEE: DoDriveByShootings @ 0x32db20 | CVehicle
 * CALLEE: DoSoftGroundResistance @ 0x31d280 | CBike
 * CALLEE: GetSteeringLeftRight @ 0x32ae90 | CPad
 * CALLEE: ProcessBunnyHop @ 0x78b684 | CBmx
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: ControlButtonSprint @ 0x3247f0 | CPlayerPed
 * CALLEE: GetButtonSprintResults @ 0x319830 | CPlayerPed
 * CALLEE: UpdateStatsWhenCycling @ 0x31bfb0 | CStats
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: UseBomb @ 0x32eed0 | CPad
 * CALLEE: ActivateBomb @ 0x324d30 | CVehicle
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: HandleSprintEnergy @ 0x32e8a0 | CPlayerPed
 * CALLEE: GetAccelerateJustDown @ 0x32a040 | CPad
 * TYPE: CVector * | CVector
 * TYPE: undefined1 * | undefined1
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
 * TYPE: CPed * * | CPed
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
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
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
 * TYPE: CBikeFlags * | CBikeFlags
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: bool | bool
 * TYPE: uint32 * | uint32
 * TYPE: CVehicle * | CVehicle
 * TYPE: CBmx * | CBmx
 * TYPE: CPad * | CPad
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: tBikeHandlingData * | tBikeHandlingData
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bmx.cpp:189
   DWARF DIE: 1102521
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessAI(CBmx * this, uint32 * nProcContFlags) */

bool __thiscall CBmx::ProcessAI(CBmx *this,uint32 *nProcContFlags)

{
  undefined1 *puVar1;
  CVector *WheelSpeed;
  CPed **ppCVar2;
  CEntityInfo CVar3;
  UInt8 UVar4;
  CBikeFlags CVar5;
  byte bVar6;
  CVector vecOffset;
  CVehicle *pCVar7;
  bool bVar8;
  int16 iVar9;
  CPad *pCVar10;
  CPad *this_00;
  CAnimBlendAssociation *pCVar11;
  CAnimBlendAssociation *pCVar12;
  tBikeHandlingData *ptVar13;
  CVehicleFlags CVar14;
  CPed *pCVar15;
  CMatrix *pCVar16;
  CBikeFlags *pCVar17;
  tHandlingData *ptVar18;
  CPlayerPed *this_01;
  CBaseModelInfo *pCVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecForce_01;
  CVector vecOffset_00;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimLean@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimDriveBy@[???] */
  puVar1 = &(this->super_CBike).super_CVehicle.AutoPilot.field_0x4b;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar19 = CModelInfo::ms_modelInfoPtrs
            [(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex];
  *(ushort *)puVar1 = *(ushort *)puVar1 & 0xfffc;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  CVar3 = (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_info;
  this->m_bIsFreewheeling = false;
  switch((byte)CVar3 >> 3) {
  case 0:
    *nProcContFlags = *nProcContFlags + 2;
    pCVar15 = (this->super_CBike).super_CVehicle.pDriver;
    (this->super_CBike).m_nBikeFlags = (CBikeFlags)((byte)(this->super_CBike).m_nBikeFlags & 0xf7);
    if ((pCVar15 != (CPed *)0x0) && (bVar8 = CPed::IsPlayer(pCVar15), bVar8)) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: float fLeanForce@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: bool bSprint@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimSprint@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
      (*(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
        _vptr_CPlaceable[0x19])
                (this,(ulong)(uint)((this->super_CBike).super_CVehicle.pDriver)->m_nPedType);
      pCVar10 = CPlayerPed::GetPadFromPlayer
                          ((CPlayerPed *)(this->super_CBike).super_CVehicle.pDriver);
      fVar20 = (this->super_CBike).RideAnimData.m_fLeanFwd;
      this_01 = (CPlayerPed *)(this->super_CBike).super_CVehicle.pDriver;
      fVar21 = (((this->super_CBike).super_CVehicle.pHandling)->CentreOfMass).super_RwV3d.y;
      ptVar13 = (this->super_CBike).pBikeHandling;
      if (0.0 <= fVar20) {
        fVar23 = (this->super_CBike).super_CVehicle.m_fBrakePedal;
        fVar21 = fVar21 + ptVar13->fLeanFwdCOMMult * fVar20;
        (this->super_CBike).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.y = fVar21;
        if ((fVar23 < 0.0) || ((this->super_CBike).nNoOfContactWheels == '\0')) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar23 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
          fVar26 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
          fVar28 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
          pCVar16 = (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.
                    super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar23 = (float)NEON_fminnm(SQRT(fVar26 * fVar26 + fVar23 * fVar23 + fVar28 * fVar28),
                                      0x3dcccccd);
          fVar28 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.x +
                   pCVar16->xy;
          fVar21 = fVar21 + pCVar16->yy;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar26 = -(CTimer::ms_fTimeStep *
                    fVar20 * (this->super_CBike).super_CVehicle.super_CPhysical.m_fTurnMass *
                    ptVar13->fLeanFwdForceMult * fVar23);
          fVar20 = pCVar16->xz * fVar26;
          fVar23 = pCVar16->yz * fVar26;
          fVar26 = pCVar16->zz * fVar26;
          fVar29 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.z +
                   pCVar16->zy;
          goto LAB_0078b128;
        }
      }
      else {
        fVar23 = (this->super_CBike).super_CVehicle.m_fBrakePedal;
        fVar21 = fVar21 + ptVar13->fLeanBakCOMMult * fVar20;
        (this->super_CBike).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.y = fVar21;
        if (((fVar23 == 0.0) &&
            ((*(byte *)&(this->super_CBike).super_CVehicle.m_nVehicleFlags >> 5 & 1) == 0)) ||
           ((this->super_CBike).nNoOfContactWheels == '\0')) {
          fVar23 = (this->super_CBike).super_CVehicle.m_fGasPedal;
          if ((this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex ==
              0x1d4) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar26 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x
            ;
            fVar28 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y
            ;
            fVar26 = fVar28 * fVar28 + fVar26 * fVar26;
            fVar28 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z
            ;
            fVar20 = (fVar23 * 0.7 + 0.3) * fVar20 *
                     (this->super_CBike).super_CVehicle.super_CPhysical.m_fTurnMass *
                     ptVar13->fLeanBakForceMult;
            fVar28 = fVar28 * fVar28;
          }
          else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar26 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x
            ;
            fVar29 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y
            ;
            fVar28 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z
            ;
            fVar20 = (fVar23 * 0.5 + 0.5) * fVar20 *
                     (this->super_CBike).super_CVehicle.super_CPhysical.m_fTurnMass *
                     ptVar13->fLeanBakForceMult;
            fVar26 = fVar29 * fVar29 + fVar26 * fVar26;
            fVar28 = fVar28 * fVar28;
          }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
          pCVar16 = (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.
                    super_CPlaceable.m_pMat;
          fVar23 = (float)NEON_fminnm(SQRT(fVar28 + fVar26),0x3dcccccd);
          fVar26 = -(CTimer::ms_fTimeStep * fVar20 * fVar23);
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar20 = pCVar16->xz * fVar26;
          fVar23 = pCVar16->yz * fVar26;
          fVar26 = pCVar16->zz * fVar26;
          fVar28 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.x +
                   pCVar16->xy;
          fVar21 = fVar21 + pCVar16->yy;
          fVar29 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.z +
                   pCVar16->zy;
LAB_0078b128:
          vecForce.super_RwV3d.y = fVar23;
          vecForce.super_RwV3d.x = fVar20;
          vecForce.super_RwV3d.z = fVar26;
          vecOffset_00.super_RwV3d.y = fVar21;
          vecOffset_00.super_RwV3d.x = fVar28;
          vecOffset_00.super_RwV3d.z = fVar29;
          CPhysical::ApplyTurnForce((CPhysical *)this,vecForce,vecOffset_00);
        }
      }
      CEntity::PruneReferences((CEntity *)this);
      if ((byte)(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_info < 8) {
        CVehicle::DoDriveByShootings((CVehicle *)this);
      }
      CBike::DoSoftGroundResistance(&this->super_CBike,nProcContFlags);
                    /* Begin: lexical_block_2_17
                       Unresolved local var: float fZRotSpeed@[???] */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (((((this->super_CBike).m_aWheelRatios[0] == 1.0) &&
           ((this->super_CBike).m_aWheelRatios[1] == 1.0)) &&
          (((this->super_CBike).m_aWheelRatios[2] == 1.0 &&
           ((this->super_CBike).m_aWheelRatios[3] == 1.0)))) &&
         (((pCVar16 = (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.
                      super_CPlaceable.m_pMat, pCVar7 = &(this->super_CBike).super_CVehicle,
           uVar22 = (pCVar7->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y,
           uVar24 = (pCVar7->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z, uVar25 = pCVar16->yz,
           uVar27 = pCVar16->zz,
           fVar20 = (float)uVar22 * (float)uVar25 +
                    pCVar16->xz *
                    (this->super_CBike).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.x
                    + (float)uVar24 * (float)uVar27, fVar20 < 0.04 &&
           (iVar9 = CPad::GetSteeringLeftRight(pCVar10), iVar9 < 0)) ||
          ((-0.04 < fVar20 && (iVar9 = CPad::GetSteeringLeftRight(pCVar10), 0 < iVar9)))))) {
        iVar9 = CPad::GetSteeringLeftRight(pCVar10);
                    /* Begin: inline float GetTimeStep(void) */
        pCVar16 = (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
                  m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar20 = (this->super_CBike).super_CVehicle.super_CPhysical.m_fTurnMass *
                 CTimer::ms_fTimeStep * (float)(int)iVar9 * 0.0078125 * 0.002;
        vecOffset.super_RwV3d.x = pCVar16->xy;
        vecOffset.super_RwV3d.y = pCVar16->yy;
        vecOffset.super_RwV3d.z = pCVar16->zy;
        vecForce_00.super_RwV3d.x = pCVar16->xx * fVar20;
        vecForce_00.super_RwV3d.y = pCVar16->yx * fVar20;
        vecForce_00.super_RwV3d.z = fVar20 * pCVar16->zx;
        CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_00,vecOffset);
      }
      if (fHackedBunnyHopTimer == 0.0) {
        ProcessBunnyHop(this);
      }
      if (ABS((this->super_CBike).super_CVehicle.m_fSteerAngle) < 0.0001) {
        (this->super_CBike).super_CVehicle.m_fSteerAngle = 0.0;
      }
      this_00 = CPlayerPed::GetPadFromPlayer(this_01);
      iVar9 = CPad::GetAccelerate(this_00);
      if ((iVar9 == 0) || ((this->super_CBike).super_CVehicle.m_fSteerAngle != 0.0)) {
        bVar8 = false;
      }
      else {
        bVar8 = true;
      }
      pCVar11 = RpAnimBlendClumpGetAssociation
                          ((RpClump *)
                           (((this->super_CBike).super_CVehicle.pDriver)->super_CPhysical).
                           super_CEntity.m_pRwObject,0xd0);
      fVar20 = CPlayerPed::ControlButtonSprint(this_01,SPRINT_ON_BMX);
      if ((1.2 < fVar20) ||
         (((fVar20 = CPlayerPed::GetButtonSprintResults(this_01,SPRINT_ON_BMX),
           pCVar11 != (CAnimBlendAssociation *)0x0 && (1.0 < fVar20)) &&
          (0.5 < pCVar11->m_fBlendAmount)))) {
        (this->super_CBike).m_nBikeFlags =
             (CBikeFlags)((byte)(this->super_CBike).m_nBikeFlags | 0x20);
        this->m_fControlPedaling = ((this_01->super_CPed).m_pPlayerData)->m_fSprintControlCounter;
      }
      else if (bVar8) {
        CVar5 = (this->super_CBike).m_nBikeFlags;
        this->m_fControlPedaling = 5.0001;
        (this->super_CBike).m_nBikeFlags = (CBikeFlags)((byte)CVar5 | 0x20);
      }
      else {
        iVar9 = CPad::GetAccelerate(pCVar10);
        fVar20 = ((float)(int)iVar9 / -255.0) * 0.5 + 1.0;
        if (fVar20 <= 0.5) {
          fVar20 = 0.5;
        }
        CPlayerPed::HandleSprintEnergy(this_01,false,fVar20);
        fVar20 = CPlayerPed::GetButtonSprintResults(this_01,SPRINT_ON_BMX);
        if (fVar20 <= 0.0) {
          if (0.0 <= ((this_01->super_CPed).m_pPlayerData)->m_fSprintEnergy) {
            this->m_fControlPedaling = 0.0;
          }
          else {
            bVar8 = CPad::GetAccelerateJustDown(pCVar10);
            if (bVar8) {
              this->m_fControlPedaling = 4.9;
            }
            else {
              fVar20 = this->m_fControlPedaling + -0.4;
                    /* Begin: inline float Max(float v1, float v2) */
              if (fVar20 <= 0.0) {
                fVar20 = 0.0;
              }
              this->m_fControlPedaling = fVar20;
            }
          }
        }
        else {
          fVar20 = (this->super_CBike).super_CVehicle.m_fGasPedal;
          this->m_fControlPedaling = 4.9;
          if ((fVar20 == 0.0) && ((this->super_CBike).super_CVehicle.m_fBrakePedal == 0.0)) {
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
            (this->super_CBike).super_CVehicle.m_fGasPedal = 1.0;
          }
        }
      }
      CStats::UpdateStatsWhenCycling((bool)((byte)(this->super_CBike).m_nBikeFlags >> 5 & 1),this);
      if ((byte)(((this->super_CBike).super_CVehicle.field_0x61a & 7) - 1) < 2) {
        pCVar10 = CPad::GetPad(0);
        bVar8 = CPad::UseBomb(pCVar10);
        if (bVar8) {
          CVehicle::ActivateBomb((CVehicle *)this);
        }
      }
    }
  default:
switchD_0078abc8_caseD_6:
    pCVar15 = (this->super_CBike).super_CVehicle.pDriver;
    break;
  case 1:
    *nProcContFlags = *nProcContFlags + 2;
    pCVar15 = (this->super_CBike).super_CVehicle.pDriver;
    break;
  case 2:
    CCarAI::UpdateCarAI((CVehicle *)this);
    CPhysical::ProcessControl((CPhysical *)this);
    CCarCtrl::UpdateCarOnRails((CVehicle *)this);
    ptVar18 = (this->super_CBike).super_CVehicle.pHandling;
    fVar20 = (this->super_CBike).super_CVehicle.AutoPilot.ActualSpeed;
    UVar4 = (this->super_CBike).m_nDriveWheelsOnGround;
    (this->super_CBike).nNoOfContactWheels = '\x02';
    (this->super_CBike).m_nDriveWheelsOnGround = '\x02';
    (this->super_CBike).m_nDriveWheelsOnGroundLastFrame = UVar4;
    cTransmission::CalculateGearForSimpleCar
              (&ptVar18->Transmission,fVar20 / 50.0,
               &(this->super_CBike).super_CVehicle.m_nCurrentGear);
    WheelSpeed = &(this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed;
    fVar20 = CVehicle::ProcessWheelRotation
                       ((CVehicle *)this,WS_ROLLING,
                        (CVector *)
                        &((this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.
                          super_CPlaceable.m_pMat)->xy,WheelSpeed,
                        *(float *)&pCVar19[1].m_n2dEffects * 0.5);
    pCVar16 = (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
              m_pMat;
    (this->super_CBike).m_aWheelPitchAngles[0] = fVar20 + (this->super_CBike).m_aWheelPitchAngles[0]
    ;
    fVar20 = CVehicle::ProcessWheelRotation
                       ((CVehicle *)this,WS_ROLLING,(CVector *)&pCVar16->xy,WheelSpeed,
                        *(float *)&pCVar19[1].m_flags * 0.5);
    (this->super_CBike).m_aWheelPitchAngles[1] = fVar20 + (this->super_CBike).m_aWheelPitchAngles[1]
    ;
    CBike::PlayHornIfNecessary(&this->super_CBike);
    CBike::ReduceHornCounter(&this->super_CBike);
    CVar14 = (this->super_CBike).super_CVehicle.m_nVehicleFlags;
    CVar5 = (this->super_CBike).m_nBikeFlags;
    this->m_fControlPedaling = 0.0;
    (this->super_CBike).super_CVehicle.m_nVehicleFlags =
         (CVehicleFlags)((ulong)CVar14 & 0xffffffffdeffffff);
    (this->super_CBike).m_nBikeFlags = (CBikeFlags)((byte)CVar5 & 0x7f);
    pCVar15 = (this->super_CBike).super_CVehicle.pDriver;
    break;
  case 3:
    CCarAI::UpdateCarAI((CVehicle *)this);
    CCarCtrl::SteerAICarWithPhysics((CVehicle *)this);
    CBike::PlayHornIfNecessary(&this->super_CBike);
    *nProcContFlags = *nProcContFlags + 2;
    CVar5 = (this->super_CBike).m_nBikeFlags;
    CVar14 = (this->super_CBike).super_CVehicle.m_nVehicleFlags;
    (this->super_CBike).m_nBikeFlags = (CBikeFlags)((byte)CVar5 & 0x7f);
    if ((CVar14._0_4_ >> 0x13 & 1) == 0) {
      (this->super_CBike).m_nBikeFlags = (CBikeFlags)((byte)CVar5 & 0x77);
    }
    else {
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      CVar14 = (CVehicleFlags)((ulong)CVar14 | 0x20);
      (this->super_CBike).super_CVehicle.m_fGasPedal = 0.0;
      (this->super_CBike).super_CVehicle.m_fBrakePedal = 1.0;
      (this->super_CBike).super_CVehicle.m_nVehicleFlags = CVar14;
    }
    fVar20 = this->m_fControlPedaling;
    if (0.0 < fVar20) {
      if (fVar20 <= 5.0) {
                    /* Begin: inline float GetTimeStep(void) */
        fVar21 = *(float *)(&DAT_008618b0 + (((ulong)CVar14 & 0x200000000000000) >> 0x37));
      }
      else {
                    /* Begin: inline float GetTimeStep(void) */
        fVar21 = 0.02;
      }
      fVar20 = fVar20 - CTimer::ms_fTimeStep * fVar21;
      this->m_fControlPedaling = fVar20;
      if (fVar20 < 0.0) {
        this->m_fControlPedaling = 0.0;
        pCVar15 = (this->super_CBike).super_CVehicle.pDriver;
        break;
      }
    }
    goto switchD_0078abc8_caseD_6;
  case 4:
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar20 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar21 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar23 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    (this->super_CBike).super_CVehicle.m_fBrakePedal = 0.0;
    if ((fVar21 * fVar21 + fVar20 * fVar20 + fVar23 * fVar23 < 0.01) ||
       (((byte)(this->super_CBike).m_nBikeFlags >> 4 & 1) != 0)) {
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      CVar14 = (CVehicleFlags)((ulong)(this->super_CBike).super_CVehicle.m_nVehicleFlags | 0x20);
    }
    else {
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      CVar14 = (CVehicleFlags)
               ((ulong)(this->super_CBike).super_CVehicle.m_nVehicleFlags & 0xffffffffffffffdf);
    }
    pCVar15 = (this->super_CBike).super_CVehicle.pDriver;
    (this->super_CBike).super_CVehicle.m_nVehicleFlags = CVar14;
    (this->super_CBike).super_CVehicle.m_fGasPedal = 0.0;
    (this->super_CBike).super_CVehicle.m_cHorn = 0;
    if ((((pCVar15 != (CPed *)0x0) ||
         ((this->super_CBike).super_CVehicle.pPassengers[0] != (CPed *)0x0)) ||
        ((CVar14._0_4_ >> 0x13 & 1) != 0)) &&
       (((byte)(this->super_CBike).m_nBikeFlags >> 4 & 1) == 0)) {
      *nProcContFlags = *nProcContFlags + 2;
      CVar14 = (this->super_CBike).super_CVehicle.m_nVehicleFlags;
    }
    pCVar17 = &(this->super_CBike).m_nBikeFlags;
    (this->super_CBike).RideAnimData.m_fAnimLeanLeft = 0.0;
    (this->super_CBike).RideAnimData.m_fAnimLeanFwd = 0.0;
    *pCVar17 = (CBikeFlags)((byte)*pCVar17 & 0x7f);
    this->m_fControlPedaling = 0.0;
    if ((CVar14._0_4_ >> 0x13 & 1) == 0) goto switchD_0078abc8_caseD_6;
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    (this->super_CBike).super_CVehicle.m_fGasPedal = 0.0;
    (this->super_CBike).super_CVehicle.m_fBrakePedal = 1.0;
    (this->super_CBike).super_CVehicle.m_nVehicleFlags = (CVehicleFlags)((ulong)CVar14 | 0x20);
    pCVar15 = (this->super_CBike).super_CVehicle.pDriver;
    break;
  case 5:
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    CVar14 = (this->super_CBike).super_CVehicle.m_nVehicleFlags;
    CVar5 = (this->super_CBike).m_nBikeFlags;
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
    (this->super_CBike).super_CVehicle.m_fGasPedal = 0.0;
    (this->super_CBike).super_CVehicle.m_fBrakePedal = 0.05;
    (this->super_CBike).super_CVehicle.m_fSteerAngle = 0.0;
    (this->super_CBike).super_CVehicle.m_cHorn = 0;
    this->m_fControlPedaling = 0.0;
    (this->super_CBike).super_CVehicle.m_nVehicleFlags = (CVehicleFlags)((ulong)CVar14 | 0x20);
    (this->super_CBike).m_nBikeFlags = (CBikeFlags)((byte)CVar5 & 0x7f);
    (this->super_CBike).RideAnimData.m_fAnimLeanLeft = 0.0;
    (this->super_CBike).RideAnimData.m_fAnimLeanFwd = 0.0;
    pCVar15 = (this->super_CBike).super_CVehicle.pDriver;
    break;
  case 9:
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar20 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar21 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar23 = (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    if (0.01 <= fVar21 * fVar21 + fVar20 * fVar20 + fVar23 * fVar23) {
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      CVar14 = (this->super_CBike).super_CVehicle.m_nVehicleFlags;
      (this->super_CBike).super_CVehicle.m_fBrakePedal = 0.0;
      CVar14 = (CVehicleFlags)((ulong)CVar14 & 0xffffffffffffffdf);
    }
    else {
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
      CVar14 = (this->super_CBike).super_CVehicle.m_nVehicleFlags;
                    /* Begin: inline void SetBrakePedal(CVehicle * this, float fPedal) */
      (this->super_CBike).super_CVehicle.m_fBrakePedal = 1.0;
      CVar14 = (CVehicleFlags)((ulong)CVar14 | 0x20);
    }
    (this->super_CBike).super_CVehicle.m_nVehicleFlags = CVar14;
    (this->super_CBike).super_CVehicle.m_fSteerAngle = 0.0;
    (this->super_CBike).super_CVehicle.m_fGasPedal = 0.0;
    (this->super_CBike).super_CVehicle.m_cHorn = 0;
    *nProcContFlags = *nProcContFlags + 2;
    CVar5 = (this->super_CBike).m_nBikeFlags;
    this->m_fControlPedaling = 0.0;
    (this->super_CBike).m_nBikeFlags = (CBikeFlags)((byte)CVar5 & 0x7f);
    pCVar15 = (this->super_CBike).super_CVehicle.pDriver;
  }
  if (pCVar15 == (CPed *)0x0) goto LAB_0078b49c;
  ppCVar2 = &(this->super_CBike).super_CVehicle.pDriver;
  pCVar11 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pCVar15->super_CPhysical).super_CEntity.m_pRwObject,199);
  if ((pCVar11 == (CAnimBlendAssociation *)0x0) || (pCVar11->m_fBlendAmount < 0.5)) {
    pCVar11 = RpAnimBlendClumpGetAssociation
                        ((RpClump *)((*ppCVar2)->super_CPhysical).super_CEntity.m_pRwObject,0xc6);
  }
  pCVar12 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)((*ppCVar2)->super_CPhysical).super_CEntity.m_pRwObject,0xca);
  if ((pCVar12 == (CAnimBlendAssociation *)0x0) || (fVar20 = pCVar12->m_fBlendAmount, fVar20 < 0.5))
  {
    pCVar12 = RpAnimBlendClumpGetAssociation
                        ((RpClump *)((*ppCVar2)->super_CPhysical).super_CEntity.m_pRwObject,0xcb);
    if (pCVar12 != (CAnimBlendAssociation *)0x0) {
      fVar20 = pCVar12->m_fBlendAmount;
      goto LAB_0078b40c;
    }
LAB_0078b418:
    pCVar12 = RpAnimBlendClumpGetAssociation
                        ((RpClump *)((*ppCVar2)->super_CPhysical).super_CEntity.m_pRwObject,0xcc);
  }
  else {
LAB_0078b40c:
    if (fVar20 < 0.5) goto LAB_0078b418;
  }
  if (((pCVar11 != (CAnimBlendAssociation *)0x0) && (0.5 < pCVar11->m_fBlendAmount)) ||
     ((pCVar12 != (CAnimBlendAssociation *)0x0 && (0.5 < pCVar12->m_fBlendAmount)))) {
    bVar6 = *(byte *)&(this->super_CBike).super_CVehicle.m_nVehicleFlags;
    (this->super_CBike).super_CVehicle.m_fGasPedal = 0.0;
    if ((bVar6 >> 5 & 1) != 0) {
      return true;
    }
    if ((((1.0 <= (this->super_CBike).m_aWheelRatios[0]) &&
         (1.0 <= (this->super_CBike).m_aWheelRatios[1])) &&
        (1.0 <= (this->super_CBike).m_aWheelRatios[2])) &&
       (1.0 <= (this->super_CBike).m_aWheelRatios[3])) {
      return true;
    }
    this->m_bIsFreewheeling = true;
    return true;
  }
LAB_0078b49c:
  if ((5.0 < this->m_fControlPedaling) &&
     (((this->super_CBike).m_aWheelRatios[2] < 1.0 || ((this->super_CBike).m_aWheelRatios[3] < 1.0))
     )) {
                    /* Begin: lexical_block_35
                       Unresolved local var: float fBoostPercentage@[???] */
    pCVar16 = (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
              m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar23 = pCVar16->xy;
    fVar26 = pCVar16->yy;
    fVar28 = pCVar16->zy;
    fVar21 = (((this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y *
               fVar26 + fVar23 * (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                                 super_RwV3d.x +
              fVar28 * (this->super_CBike).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d
                       .z) /
             (((this->super_CBike).super_CVehicle.pHandling)->Transmission).m_fMaxFlatVelocity) *
             -1.5 + 2.4;
    fVar20 = 2.0;
    if ((fVar21 <= 2.0) && (fVar20 = fVar21, fVar21 < 0.0)) {
      fVar20 = 0.0;
    }
    if ((byte)(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_info < 8) {
      fVar21 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_BMX_SPRINT_SPEED);
      pCVar16 = (this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
                m_pMat;
      fVar23 = pCVar16->xy;
      fVar26 = pCVar16->yy;
      fVar28 = pCVar16->zy;
      fVar20 = fVar20 * fVar21;
    }
    else if (((this->super_CBike).super_CVehicle.m_nVehicleFlags.field_0x7 & 2) != 0) {
      fVar20 = fVar20 * 1.25;
    }
                    /* Begin: inline float GetTimeStep(void) */
    fVar20 = CTimer::ms_fTimeStep *
             fVar20 * 0.25 * (this->super_CBike).super_CVehicle.super_CPhysical.m_fMass * 0.008;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecForce_01.super_RwV3d.x = fVar23 * fVar20;
    vecForce_01.super_RwV3d.y = fVar20 * fVar26;
    vecForce_01.super_RwV3d.z = fVar20 * fVar28;
    CPhysical::ApplyMoveForce((CPhysical *)this,vecForce_01);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78ab80` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x78ab80` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78ab80` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000036e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78ab80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037e, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x78ab88` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x78ab88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x78ab88` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78ab88` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78ab88` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78ab88` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78ab88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c6, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78ab8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002565, 8)` | Load value from memory address |
| 12 | `0x78ab8c` | **CAST** | `(unique, 0x10002565, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x78ab98` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x78ab98` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x78ab98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000356, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x78ab9c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffc, 2)` | Bitwise AND |
| 17 | `0x78aba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000256d, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 18 | `0x78aba0` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x78aba0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x78aba0` | **CAST** | `(unique, 0x1000256d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x78aba4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x78aba4` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x78aba4` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x78aba4` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x100003f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x78aba4` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x10000406, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x78aba4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000416, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x78aba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x78aba8` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x78aba8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x78aba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa38, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x78abac` | **INT_RIGHT** | `(unique, 0x100002c2, 1)` | `(unique, 0x10002575, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x78abac` | **CAST** | `(unique, 0x10002575, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 33 | `0x78abc8` | **BRANCHIND** | `` | `(unique, 0x100002c2, 1)` | Indirect (computed) branch; target from register/memory |
| 34 | `0x78abcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 35 | `0x78abd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 36 | `0x78abd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 37 | `0x78abd8` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x78abd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x78abdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x78abdc` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x78abdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000436, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x78abe0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x78abe0` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x78abe0` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x78abe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045e, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x78abe4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x10002684, 1), (const, 0xf7, 1)` | Bitwise AND |
| 47 | `0x78abe4` | **CAST** | `(unique, 0x10002684, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 48 | `0x78abe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10002685, 1)` | Store value to memory address |
| 49 | `0x78abe8` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x78abe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x78abe8` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x78abe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000476, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x78abe8` | **CAST** | `(unique, 0x10002685, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 54 | `0x78abec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x78abec` | **CBRANCH** | `` | `(ram, 0x78b38c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x78abf0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x78abf0` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x78abf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x78abf4` | **CBRANCH** | `` | `(ram, 0x78b38c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 60 | `0x78abf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100023e2, 8)` | Load value from memory address |
| 61 | `0x78abf8` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x78abf8` | **PTRSUB** | `(unique, 0x10002319, 8)` | `(unique, 0x1000048e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x78abf8` | **PTRSUB** | `(unique, 0x100023a7, 8)` | `(unique, 0x10002319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x78abf8` | **PTRSUB** | `(unique, 0x100023c0, 8)` | `(unique, 0x100023a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x78abf8` | **PTRSUB** | `(unique, 0x100023c9, 8)` | `(unique, 0x100023c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x78abf8` | **PTRSUB** | `(unique, 0x100023e2, 8)` | `(unique, 0x100023c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x78abfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x78abfc` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x78abfc` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000496, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x78abfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a6, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x78ac04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x78ac04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x78ac08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x78ac08` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10002686, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x78ac08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x78ac08` | **CAST** | `(unique, 0x10002686, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 77 | `0x78ac0c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x78ac0c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x78ac0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x78ac10` | **LOAD** | `(unique, 0x1000268a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x78ac10` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x78ac10` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x100004c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x78ac10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d6, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x78ac10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000268a, 8)` | Type cast without changing bit representation |
| 85 | `0x78ac14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 86 | `0x78ac14` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x78ac14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x78ac18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x78ac18` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x78ac18` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x78ac18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004fe, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x78ac1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x78ac1c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x78ac1c` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x10000516, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x78ac1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000526, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x78ac20` | **LOAD** | `(unique, 0x10002692, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x78ac20` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x78ac20` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x78ac20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000054e, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x78ac20` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10002692, 8)` | Type cast without changing bit representation |
| 101 | `0x78ac28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x78ac28` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x78ac28` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x78ac28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000576, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x78ac2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x78ac2c` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x78ac2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000058e, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x78ac30` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 109 | `0x78ac34` | **CBRANCH** | `` | `(ram, 0x78affc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 110 | `0x78ac38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x78ac38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x78ac3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x78ac3c` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x78ac3c` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x78ac3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005be, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x78ac40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 117 | `0x78ac40` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x78ac44` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 119 | `0x78ac48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 120 | `0x78ac48` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x78ac48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x78ac48` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x78ac48` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x78ac48` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x78ac48` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005f6, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x78ac48` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x78ac48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000616, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x78ac4c` | **CBRANCH** | `` | `(ram, 0x78ac58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 129 | `0x78ac50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000269e, 8)` | Load value from memory address |
| 130 | `0x78ac50` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x78ac50` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x1000062e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x78ac50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000063e, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x78ac50` | **CAST** | `(unique, 0x1000269e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 134 | `0x78ac54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x78ac54` | **CBRANCH** | `` | `(ram, 0x78ac60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x78ac54` | **INT_RIGHT** | `(unique, 0x100002c3, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x78ac54` | **INT_AND** | `(unique, 0x100002c4, 1)` | `(unique, 0x100002c3, 1), (const, 0x1, 1)` | Bitwise AND |
| 138 | `0x78ac58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x78ac58` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x78ac58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000656, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x78ac5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 142 | `0x78ac5c` | **CBRANCH** | `` | `(ram, 0x78b130, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 143 | `0x78ac60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 144 | `0x78ac60` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x78ac60` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x1000066e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x78ac60` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x78ac60` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x1000068e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x78ac60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000069e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x78ac64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x78ac64` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x78ac64` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100006b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x78ac64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c6, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x78ac68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d4, 2)` | Integer equality comparison (==) |
| 154 | `0x78ac6c` | **CBRANCH** | `` | `(ram, 0x78b09c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x78ac80` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002321, 8)` | Load value from memory address |
| 156 | `0x78ac80` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 157 | `0x78ac80` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x78ac80` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x78ac80` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x78ac80` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x78ac80` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x78ac80` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x10000706, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x78ac80` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x10000716, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x78ac80` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000726, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x78ac80` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(unique, 0x10000736, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x78ac80` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x1000074e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x78ac80` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000075e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x78ac80` | **PTRSUB** | `(unique, 0x10002321, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x78ac84` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x78ac84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x78ac88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 172 | `0x78ac88` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 173 | `0x78ac8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x78ac8c` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x78ac8c` | **PTRSUB** | `(unique, 0x1000078e, 8)` | `(unique, 0x1000077e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x78ac8c` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0x1000078e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x78ac8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079e, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x78ac90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 179 | `0x78ac94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 180 | `0x78ac94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x78ac98` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x78ac98` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x78ac98` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x100007b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x78ac98` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x100007c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x78ac98` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x100007d6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x78ac98` | **PTRSUB** | `(unique, 0x100007f6, 8)` | `(unique, 0x100007e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x78ac98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x78ac9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 189 | `0x78aca0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 190 | `0x78aca4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 191 | `0x78aca8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 192 | `0x78acac` | **BRANCH** | `` | `(ram, 0x78b0cc, 1)` | Unconditional jump to target address |
| 193 | `0x78acb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 194 | `0x78acb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 195 | `0x78acb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 196 | `0x78acb8` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x78acb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x78acbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x78acbc` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x78acbc` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x1000080e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x78acbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000081e, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x78acc0` | **INT_EQUAL** | `(unique, 0x100023d9, 1)` | `(unique, 0x100023d1, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 203 | `0x78acc0` | **CBRANCH** | `` | `(ram, 0x78b394, 1), (unique, 0x100023d9, 1)` | Conditional branch based on boolean condition |
| 204 | `0x78acc0` | **MULTIEQUAL** | `(unique, 0x100023d1, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x78acc0` | **MULTIEQUAL** | `(unique, 0x100023da, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x78acc0` | **MULTIEQUAL** | `(unique, 0x100023de, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x78accc` | **CALL** | `` | `(ram, 0x32f420, 8), (unique, 0x1000261a, 8)` | Direct function call |
| 208 | `0x78accc` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x78accc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x78accc` | **CAST** | `(unique, 0x1000261a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 211 | `0x78acd4` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x10002622, 8)` | Direct function call |
| 212 | `0x78acd4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x78acd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x78acd4` | **CAST** | `(unique, 0x10002622, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 215 | `0x78acdc` | **CALL** | `` | `(ram, 0x328680, 8), (unique, 0x1000262a, 8)` | Direct function call |
| 216 | `0x78acdc` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x78acdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x78acdc` | **CAST** | `(unique, 0x1000262a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 219 | `0x78ace4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x78ace4` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x78ace4` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x78ace4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000846, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x78ace8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x78ace8` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x78ace8` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(unique, 0x1000085e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x78ace8` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x1000086e, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x78ace8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000087e, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x78acf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x78acf0` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x78acf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000896, 8), (const, 0xa09, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x78acf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x78acfc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 233 | `0x78ad00` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x78ad00` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x100008b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x78ad00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008c6, 8), (const, 0x628, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x78ad04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 237 | `0x78ad04` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x78ad04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x78ad04` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x78ad04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008de, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x78ad08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 242 | `0x78ad08` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x78ad08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x78ad08` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x78ad08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008f6, 8), (const, 0xa09, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x78ad0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 247 | `0x78ad0c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x78ad0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x78ad0c` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x78ad0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000090e, 8), (const, 0xa0a, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x78ad10` | **CALL** | `` | `(ram, 0x32c090, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 252 | `0x78ad10` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x78ad10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x78ad14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x78ad14` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x78ad14` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0x10000926, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x78ad14` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x10000936, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x78ad14` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(unique, 0x10000946, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x78ad14` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(unique, 0x10000956, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x78ad14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000966, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x78ad18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002632, 8)` | Load value from memory address |
| 262 | `0x78ad18` | **PTRADD** | `(unique, 0x10002329, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x78ad18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002329, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x78ad18` | **CAST** | `(unique, 0x10002632, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 265 | `0x78ad1c` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x78ad1c` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(unique, 0x1000097e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x78ad1c` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x1000098e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x78ad1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000099e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x78ad24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x78ad28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 271 | `0x78ad38` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328730, 8), (unique, 0x1000263a, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 272 | `0x78ad38` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x78ad38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x78ad38` | **CAST** | `(unique, 0x1000263a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 275 | `0x78ad38` | **CAST** | `(unique, 0x10002642, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 276 | `0x78ad3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x78ad3c` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x78ad3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009be, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x78ad40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x78ad40` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x78ad40` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0x100009d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x78ad40` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x100009e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x78ad40` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(unique, 0x100009f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x78ad40` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(unique, 0x10000a06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x78ad40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a16, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x78ad4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 287 | `0x78ad50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 288 | `0x78ad50` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x78ad50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x78ad50` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x78ad50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a2e, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x78ad54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000264a, 8)` | Load value from memory address |
| 293 | `0x78ad54` | **PTRADD** | `(unique, 0x10002339, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x78ad54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002339, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x78ad54` | **CAST** | `(unique, 0x1000264a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 296 | `0x78ad58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x78ad60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 298 | `0x78ad64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328730, 8), (unique, 0x10002652, 8), (const, 0x0, 4), (unique...` | Direct function call |
| 299 | `0x78ad64` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x78ad64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x78ad64` | **CAST** | `(unique, 0x10002652, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 302 | `0x78ad64` | **CAST** | `(unique, 0x1000265a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 303 | `0x78ad68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x78ad68` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x78ad68` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(unique, 0x10000a4e, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x78ad68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x78ad70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 308 | `0x78ad74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 309 | `0x78ad74` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x78ad74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x78ad74` | **PTRSUB** | `(unique, 0x10000a76, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x78ad74` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(unique, 0x10000a76, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x78ad74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a86, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x78ad78` | **CALL** | `` | `(ram, 0x32ce50, 8), (unique, 0x10002662, 8)` | Direct function call |
| 315 | `0x78ad78` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x78ad78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x565, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x78ad78` | **PTRSUB** | `(unique, 0x10002662, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 318 | `0x78ad80` | **CALL** | `` | `(ram, 0x32f600, 8), (unique, 0x1000266a, 8)` | Direct function call |
| 319 | `0x78ad80` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x78ad80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x568, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x78ad80` | **PTRSUB** | `(unique, 0x1000266a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 322 | `0x78ad84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 323 | `0x78ad84` | **PTRSUB** | `(unique, 0x10000a9e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x78ad84` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(unique, 0x10000a9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x78ad84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aae, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x78ad88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 327 | `0x78ad88` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x78ad88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ac6, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x78ad90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 330 | `0x78ad90` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x78ad90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x78ad90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x78ad94` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10002672, 8), (const, 0xffffffffdeffffff, 8)` | Bitwise AND |
| 334 | `0x78ad94` | **CAST** | `(unique, 0x10002672, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 335 | `0x78ad98` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000267a, 1), (const, 0x7f, 1)` | Bitwise AND |
| 336 | `0x78ad98` | **CAST** | `(unique, 0x1000267a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 337 | `0x78ad9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000267b, 8)` | Store value to memory address |
| 338 | `0x78ad9c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x78ad9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x576, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x78ad9c` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x78ad9c` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(unique, 0x10000ae6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x78ad9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000af6, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x78ad9c` | **CAST** | `(unique, 0x1000267b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 344 | `0x78ada0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10002683, 1)` | Store value to memory address |
| 345 | `0x78ada0` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x78ada0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x78ada0` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x78ada0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b0e, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x78ada0` | **CAST** | `(unique, 0x10002683, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 350 | `0x78ada4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x78ada4` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x78ada4` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(unique, 0x10000b26, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x78ada4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b36, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x78adb4` | **CALL** | `` | `(ram, 0x32f420, 8), (unique, 0x100025de, 8)` | Direct function call |
| 355 | `0x78adb4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x78adb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x78adb4` | **CAST** | `(unique, 0x100025de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 358 | `0x78adbc` | **CALL** | `` | `(ram, 0x331120, 8), (unique, 0x100025e6, 8)` | Direct function call |
| 359 | `0x78adbc` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x78adbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x78adbc` | **CAST** | `(unique, 0x100025e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 362 | `0x78adc4` | **CALL** | `` | `(ram, 0x32ce50, 8), (unique, 0x100025ee, 8)` | Direct function call |
| 363 | `0x78adc4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x78adc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x78adc4` | **PTRSUB** | `(unique, 0x100025ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 366 | `0x78adc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 367 | `0x78adcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 368 | `0x78add0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 369 | `0x78add0` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x78add0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x78add4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 372 | `0x78add4` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x78add4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b4e, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x78add8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x78add8` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x78add8` | **PTRSUB** | `(unique, 0x10000b76, 8)` | `(unique, 0x10000b66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x78add8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b76, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x78addc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100025f6, 1), (const, 0x7f, 1)` | Bitwise AND |
| 379 | `0x78addc` | **CAST** | `(unique, 0x100025f6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 380 | `0x78ade0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100025f7, 1)` | Store value to memory address |
| 381 | `0x78ade0` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x78ade0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x78ade0` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x78ade0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b8e, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x78ade0` | **CAST** | `(unique, 0x100025f7, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 386 | `0x78ade4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 387 | `0x78ade4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 388 | `0x78ade4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 389 | `0x78ade4` | **CBRANCH** | `` | `(ram, 0x78aeec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 390 | `0x78ade4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 391 | `0x78adec` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x10002608, 1), (const, 0x77, 1)` | Bitwise AND |
| 392 | `0x78adec` | **CAST** | `(unique, 0x10002608, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 393 | `0x78adf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10002609, 1)` | Store value to memory address |
| 394 | `0x78adf0` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x78adf0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x78adf0` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x78adf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ba6, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x78adf0` | **CAST** | `(unique, 0x10002609, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 399 | `0x78adf4` | **BRANCH** | `` | `(ram, 0x78aefc, 1)` | Unconditional jump to target address |
| 400 | `0x78adf8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002349, 8)` | Load value from memory address |
| 401 | `0x78adf8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 402 | `0x78adf8` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x78adf8` | **PTRSUB** | `(unique, 0x10000bce, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x78adf8` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x78adf8` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(unique, 0x10000bbe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x78adf8` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(unique, 0x10000bd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x78adf8` | **PTRSUB** | `(unique, 0x10000c06, 8)` | `(unique, 0x10000be6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x78adf8` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(unique, 0x10000bf6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x78adf8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c06, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x78adf8` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(unique, 0x10000c16, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x78adf8` | **PTRSUB** | `(unique, 0x10000c3e, 8)` | `(unique, 0x10000c2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x78adf8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c3e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x78adf8` | **PTRSUB** | `(unique, 0x10002349, 8)` | `(unique, 0x10000bce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x78adfc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x78adfc` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x78adfc` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(unique, 0x10000c56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x78adfc` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(unique, 0x10000c66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x78adfc` | **PTRSUB** | `(unique, 0x10000c86, 8)` | `(unique, 0x10000c76, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x78adfc` | **PTRSUB** | `(unique, 0x10000c96, 8)` | `(unique, 0x10000c86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x78adfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c96, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x78ae08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 422 | `0x78ae0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 423 | `0x78ae0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 424 | `0x78ae10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 425 | `0x78ae10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 426 | `0x78ae14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 427 | `0x78ae18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 428 | `0x78ae18` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x78ae18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x78ae18` | **PTRSUB** | `(unique, 0x10000cae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x78ae18` | **PTRSUB** | `(unique, 0x10000cbe, 8)` | `(unique, 0x10000cae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x78ae18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cbe, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x78ae1c` | **CBRANCH** | `` | `(ram, 0x78aeb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 434 | `0x78ae20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 435 | `0x78ae20` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x78ae20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cd6, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x78ae24` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 438 | `0x78ae24` | **CBRANCH** | `` | `(ram, 0x78aeb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 439 | `0x78ae24` | **INT_RIGHT** | `(unique, 0x100002c5, 1)` | `(unique, 0x100025aa, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 440 | `0x78ae24` | **INT_AND** | `(unique, 0x100002c6, 1)` | `(unique, 0x100002c5, 1), (const, 0x1, 1)` | Bitwise AND |
| 441 | `0x78ae24` | **CAST** | `(unique, 0x100025aa, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 442 | `0x78ae28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x78ae28` | **PTRSUB** | `(unique, 0x10000cee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x78ae28` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(unique, 0x10000cee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x78ae28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cfe, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x78ae2c` | **INT_AND** | `(unique, 0x100025c3, 8)` | `(unique, 0x100025bb, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 447 | `0x78ae2c` | **CAST** | `(unique, 0x100025bb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 448 | `0x78ae2c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100025c3, 8)` | Type cast without changing bit representation |
| 449 | `0x78ae30` | **BRANCH** | `` | `(ram, 0x78aeb8, 1)` | Unconditional jump to target address |
| 450 | `0x78ae34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 451 | `0x78ae34` | **PTRSUB** | `(unique, 0x10000d16, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x78ae34` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(unique, 0x10000d16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x78ae34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d26, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x78ae38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 455 | `0x78ae38` | **PTRSUB** | `(unique, 0x10000d3e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x78ae38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d3e, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x78ae48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002409, 8), (const, 0x0, 4)` | Store value to memory address |
| 458 | `0x78ae48` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x78ae48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x78ae48` | **PTRSUB** | `(unique, 0x100023f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x78ae48` | **PTRSUB** | `(unique, 0x10002401, 8)` | `(unique, 0x100023f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x78ae48` | **PTRSUB** | `(unique, 0x10002409, 8)` | `(unique, 0x10002401, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x78ae48` | **PTRSUB** | `(unique, 0x10002411, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x78ae48` | **PTRSUB** | `(unique, 0x10002419, 8)` | `(unique, 0x10002411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x78ae48` | **PTRSUB** | `(unique, 0x10002421, 8)` | `(unique, 0x10002419, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x78ae48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002421, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 467 | `0x78ae4c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10002598, 8), (const, 0x20, 8)` | Bitwise OR |
| 468 | `0x78ae4c` | **CAST** | `(unique, 0x10002598, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 469 | `0x78ae50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100025a0, 1), (const, 0x7f, 1)` | Bitwise AND |
| 470 | `0x78ae50` | **CAST** | `(unique, 0x100025a0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 471 | `0x78ae54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 472 | `0x78ae54` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x78ae54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x78ae54` | **PTRSUB** | `(unique, 0x10000da6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x78ae54` | **PTRSUB** | `(unique, 0x10000db6, 8)` | `(unique, 0x10000da6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x78ae54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000db6, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x78ae58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 478 | `0x78ae58` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x78ae58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x78ae58` | **PTRSUB** | `(unique, 0x10000dce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x78ae58` | **PTRSUB** | `(unique, 0x10000dde, 8)` | `(unique, 0x10000dce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x78ae58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dde, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x78ae5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 484 | `0x78ae5c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x78ae5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x78ae5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x78ae60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100025a1, 8)` | Store value to memory address |
| 488 | `0x78ae60` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x78ae60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x78ae60` | **PTRSUB** | `(unique, 0x10000dfe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x78ae60` | **PTRSUB** | `(unique, 0x10000e0e, 8)` | `(unique, 0x10000dfe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x78ae60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e0e, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x78ae60` | **CAST** | `(unique, 0x100025a1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 494 | `0x78ae64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100025a9, 1)` | Store value to memory address |
| 495 | `0x78ae64` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x78ae64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x78ae64` | **PTRSUB** | `(unique, 0x10000e26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x78ae64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e26, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x78ae64` | **CAST** | `(unique, 0x100025a9, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 500 | `0x78ae68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002439, 8), (const, 0x0, 4)` | Store value to memory address |
| 501 | `0x78ae68` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x78ae68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x78ae68` | **PTRSUB** | `(unique, 0x10002429, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x78ae68` | **PTRSUB** | `(unique, 0x10002431, 8)` | `(unique, 0x10002429, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x78ae68` | **PTRSUB** | `(unique, 0x10002439, 8)` | `(unique, 0x10002431, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x78ae68` | **PTRSUB** | `(unique, 0x10002441, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x78ae68` | **PTRSUB** | `(unique, 0x10002449, 8)` | `(unique, 0x10002441, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x78ae68` | **PTRSUB** | `(unique, 0x10002451, 8)` | `(unique, 0x10002449, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x78ae68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002451, 8), (const, 0x0, 4)` | Store value to memory address |
| 510 | `0x78ae6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x78ae6c` | **PTRSUB** | `(unique, 0x10000e3e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x78ae6c` | **PTRSUB** | `(unique, 0x10000e4e, 8)` | `(unique, 0x10000e3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x78ae6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e4e, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x78ae78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002351, 8)` | Load value from memory address |
| 515 | `0x78ae78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 516 | `0x78ae78` | **PTRSUB** | `(unique, 0x10000e66, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x78ae78` | **PTRSUB** | `(unique, 0x10000e76, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x78ae78` | **PTRSUB** | `(unique, 0x10000e7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x78ae78` | **PTRSUB** | `(unique, 0x10000e8e, 8)` | `(unique, 0x10000e66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x78ae78` | **PTRSUB** | `(unique, 0x10000e9e, 8)` | `(unique, 0x10000e7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x78ae78` | **PTRSUB** | `(unique, 0x10000eae, 8)` | `(unique, 0x10000e8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x78ae78` | **PTRSUB** | `(unique, 0x10000ebe, 8)` | `(unique, 0x10000e9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x78ae78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000eae, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x78ae78` | **PTRSUB** | `(unique, 0x10000ed6, 8)` | `(unique, 0x10000ebe, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x78ae78` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(unique, 0x10000ed6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x78ae78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ee6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x78ae78` | **PTRSUB** | `(unique, 0x10002351, 8)` | `(unique, 0x10000e76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x78ae7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 529 | `0x78ae7c` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x78ae7c` | **PTRSUB** | `(unique, 0x10000f0e, 8)` | `(unique, 0x10000efe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x78ae7c` | **PTRSUB** | `(unique, 0x10000f1e, 8)` | `(unique, 0x10000f0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x78ae7c` | **PTRSUB** | `(unique, 0x10000f2e, 8)` | `(unique, 0x10000f1e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x78ae7c` | **PTRSUB** | `(unique, 0x10000f3e, 8)` | `(unique, 0x10000f2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x78ae7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f3e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x78ae88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 536 | `0x78ae8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 537 | `0x78ae8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 538 | `0x78ae90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 539 | `0x78ae90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 540 | `0x78ae94` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 541 | `0x78ae98` | **CBRANCH** | `` | `(ram, 0x78af2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 542 | `0x78ae9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x78ae9c` | **PTRSUB** | `(unique, 0x10000f56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x78ae9c` | **PTRSUB** | `(unique, 0x10000f66, 8)` | `(unique, 0x10000f56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x78ae9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f66, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x78aea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 547 | `0x78aea4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x78aea4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x78aea4` | **PTRSUB** | `(unique, 0x10000f7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x78aea4` | **PTRSUB** | `(unique, 0x10000f8e, 8)` | `(unique, 0x10000f7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x78aea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f8e, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x78aea8` | **INT_OR** | `(unique, 0x1000258e, 8)` | `(unique, 0x10002586, 8), (const, 0x20, 8)` | Bitwise OR |
| 553 | `0x78aea8` | **CAST** | `(unique, 0x10002586, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 554 | `0x78aea8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000258e, 8)` | Type cast without changing bit representation |
| 555 | `0x78aeac` | **BRANCH** | `` | `(ram, 0x78af38, 1)` | Unconditional jump to target address |
| 556 | `0x78aeb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 557 | `0x78aeb0` | **PTRSUB** | `(unique, 0x10000fa6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x78aeb0` | **PTRSUB** | `(unique, 0x10000fb6, 8)` | `(unique, 0x10000fa6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x78aeb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fb6, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x78aeb4` | **INT_OR** | `(unique, 0x100025b3, 8)` | `(unique, 0x100025ab, 8), (const, 0x20, 8)` | Bitwise OR |
| 561 | `0x78aeb4` | **CAST** | `(unique, 0x100025ab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 562 | `0x78aeb4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100025b3, 8)` | Type cast without changing bit representation |
| 563 | `0x78aeb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 564 | `0x78aeb8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x78aeb8` | **PTRSUB** | `(unique, 0x10000fce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x78aeb8` | **PTRSUB** | `(unique, 0x10000fde, 8)` | `(unique, 0x10000fce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x78aeb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fde, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x78aebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 569 | `0x78aebc` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x78aebc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x78aebc` | **PTRSUB** | `(unique, 0x10000ff6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x78aebc` | **PTRSUB** | `(unique, 0x10001006, 8)` | `(unique, 0x10000ff6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x78aebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001006, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x78aec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 575 | `0x78aec0` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x78aec0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x78aec0` | **PTRSUB** | `(unique, 0x1000101e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x78aec0` | **PTRSUB** | `(unique, 0x1000102e, 8)` | `(unique, 0x1000101e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x78aec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000102e, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x78aec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 581 | `0x78aec4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x78aec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x78aec4` | **PTRSUB** | `(unique, 0x10001046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x78aec4` | **PTRSUB** | `(unique, 0x10001056, 8)` | `(unique, 0x10001046, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x78aec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001056, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x78aec8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 587 | `0x78aec8` | **CBRANCH** | `` | `(ram, 0x78af70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 588 | `0x78aecc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 589 | `0x78aecc` | **PTRSUB** | `(unique, 0x1000106e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x78aecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000106e, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x78aed4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 592 | `0x78aed4` | **CBRANCH** | `` | `(ram, 0x78af80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 593 | `0x78aed4` | **INT_RIGHT** | `(unique, 0x100002c7, 1)` | `(unique, 0x100025cb, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 594 | `0x78aed4` | **INT_AND** | `(unique, 0x100002c8, 1)` | `(unique, 0x100002c7, 1), (const, 0x1, 1)` | Bitwise AND |
| 595 | `0x78aed4` | **CAST** | `(unique, 0x100025cb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 596 | `0x78aed8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 597 | `0x78aedc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 598 | `0x78aee0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 599 | `0x78aee0` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x78aee0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x78aee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 602 | `0x78aee4` | **PTRSUB** | `(unique, 0x10001086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x78aee4` | **PTRSUB** | `(unique, 0x10001096, 8)` | `(unique, 0x10001086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x78aee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001096, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x78aee8` | **BRANCH** | `` | `(ram, 0x78af80, 1)` | Unconditional jump to target address |
| 606 | `0x78aef0` | **INT_OR** | `(unique, 0x10002600, 8)` | `(unique, 0x100025f8, 8), (const, 0x20, 8)` | Bitwise OR |
| 607 | `0x78aef0` | **CAST** | `(unique, 0x100025f8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 608 | `0x78aef0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002600, 8)` | Type cast without changing bit representation |
| 609 | `0x78aef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002469, 8), (const, 0x0, 4)` | Store value to memory address |
| 610 | `0x78aef4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x78aef4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x78aef4` | **PTRSUB** | `(unique, 0x10002459, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x78aef4` | **PTRSUB** | `(unique, 0x10002461, 8)` | `(unique, 0x10002459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x78aef4` | **PTRSUB** | `(unique, 0x10002469, 8)` | `(unique, 0x10002461, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x78aef4` | **PTRSUB** | `(unique, 0x10002471, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x78aef4` | **PTRSUB** | `(unique, 0x10002479, 8)` | `(unique, 0x10002471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x78aef4` | **PTRSUB** | `(unique, 0x10002481, 8)` | `(unique, 0x10002479, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x78aef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002481, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 619 | `0x78aef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 620 | `0x78aef8` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x78aef8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x78aef8` | **PTRSUB** | `(unique, 0x100010d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x78aef8` | **PTRSUB** | `(unique, 0x100010e6, 8)` | `(unique, 0x100010d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x78aef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010e6, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x78aefc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 626 | `0x78aefc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x78aefc` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x78aefc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x78aefc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x78af04` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 631 | `0x78af04` | **CBRANCH** | `` | `(ram, 0x78b38c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 632 | `0x78af10` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| 633 | `0x78af10` | **CBRANCH** | `` | `(ram, 0x78afb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 634 | `0x78af20` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 635 | `0x78af28` | **BRANCH** | `` | `(ram, 0x78afd8, 1)` | Unconditional jump to target address |
| 636 | `0x78af2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 637 | `0x78af2c` | **PTRSUB** | `(unique, 0x10001106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x78af2c` | **PTRSUB** | `(unique, 0x10001116, 8)` | `(unique, 0x10001106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x78af2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001116, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x78af30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 641 | `0x78af30` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x78af30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x78af30` | **PTRSUB** | `(unique, 0x1000112e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x78af30` | **PTRSUB** | `(unique, 0x1000113e, 8)` | `(unique, 0x1000112e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x78af30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000113e, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x78af34` | **INT_AND** | `(unique, 0x1000257e, 8)` | `(unique, 0x10002576, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 647 | `0x78af34` | **CAST** | `(unique, 0x10002576, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 648 | `0x78af34` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000257e, 8)` | Type cast without changing bit representation |
| 649 | `0x78af38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 650 | `0x78af38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x78af38` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x78af38` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x78af38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x78af38` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x78af38` | **PTRSUB** | `(unique, 0x10001156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x78af38` | **PTRSUB** | `(unique, 0x10001166, 8)` | `(unique, 0x10001156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x78af38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001166, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x78af3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 659 | `0x78af3c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x78af3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x78af3c` | **PTRSUB** | `(unique, 0x1000117e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x78af3c` | **PTRSUB** | `(unique, 0x1000118e, 8)` | `(unique, 0x1000117e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x78af3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000118e, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x78af40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 665 | `0x78af40` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x78af40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x78af40` | **PTRSUB** | `(unique, 0x100011a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x78af40` | **PTRSUB** | `(unique, 0x100011b6, 8)` | `(unique, 0x100011a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x78af40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011b6, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x78af44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 671 | `0x78af44` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x78af44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x78af44` | **PTRSUB** | `(unique, 0x100011ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x78af44` | **PTRSUB** | `(unique, 0x100011de, 8)` | `(unique, 0x100011ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x78af44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011de, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x78af48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 677 | `0x78af4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 678 | `0x78af50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 679 | `0x78af50` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x78af50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x78af54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 682 | `0x78af54` | **PTRSUB** | `(unique, 0x100011f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x78af54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011f6, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x78af58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 685 | `0x78af58` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x78af58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x78af58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x78af5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002596, 1), (const, 0x7f, 1)` | Bitwise AND |
| 689 | `0x78af5c` | **CAST** | `(unique, 0x10002596, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 690 | `0x78af60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10002597, 1)` | Store value to memory address |
| 691 | `0x78af60` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x78af60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x78af60` | **PTRSUB** | `(unique, 0x10001216, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x78af60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001216, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x78af60` | **CAST** | `(unique, 0x10002597, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 696 | `0x78af64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 697 | `0x78af64` | **PTRSUB** | `(unique, 0x1000122e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x78af64` | **PTRSUB** | `(unique, 0x1000123e, 8)` | `(unique, 0x1000122e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x78af64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000123e, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x78af70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 701 | `0x78af70` | **PTRSUB** | `(unique, 0x10001256, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x78af70` | **PTRSUB** | `(unique, 0x10001266, 8)` | `(unique, 0x10001256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x78af70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001266, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x78af74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 705 | `0x78af74` | **CBRANCH** | `` | `(ram, 0x78aecc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 706 | `0x78af78` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 707 | `0x78af78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 708 | `0x78af78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 709 | `0x78af78` | **CBRANCH** | `` | `(ram, 0x78aecc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x78af78` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 711 | `0x78af80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x78af80` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x78af80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x78af80` | **PTRSUB** | `(unique, 0x1000128e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x78af80` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000128e, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x78af84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002499, 8), (const, 0x0, 4)` | Store value to memory address |
| 717 | `0x78af84` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x78af84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x78af84` | **PTRSUB** | `(unique, 0x10002489, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x78af84` | **PTRSUB** | `(unique, 0x10002491, 8)` | `(unique, 0x10002489, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x78af84` | **PTRSUB** | `(unique, 0x10002499, 8)` | `(unique, 0x10002491, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x78af84` | **PTRSUB** | `(unique, 0x100024a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x78af84` | **PTRSUB** | `(unique, 0x100024a9, 8)` | `(unique, 0x100024a1, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x78af84` | **PTRSUB** | `(unique, 0x100024b1, 8)` | `(unique, 0x100024a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x78af84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 726 | `0x78af88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 727 | `0x78af8c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100025cc, 1), (const, 0x7f, 1)` | Bitwise AND |
| 728 | `0x78af8c` | **CAST** | `(unique, 0x100025cc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 729 | `0x78af90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100025cd, 1)` | Store value to memory address |
| 730 | `0x78af90` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x78af90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x78af90` | **CAST** | `(unique, 0x100025cd, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 733 | `0x78af94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 734 | `0x78af94` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x78af94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x78af94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x78af98` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 738 | `0x78af98` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 739 | `0x78af98` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 740 | `0x78af98` | **CBRANCH** | `` | `(ram, 0x78b38c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 741 | `0x78af98` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 742 | `0x78afa0` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100025ce, 8), (const, 0x20, 8)` | Bitwise OR |
| 743 | `0x78afa0` | **CAST** | `(unique, 0x100025ce, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 744 | `0x78afa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 745 | `0x78afa4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x78afa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x78afa4` | **PTRSUB** | `(unique, 0x100024b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x78afa4` | **PTRSUB** | `(unique, 0x100024c1, 8)` | `(unique, 0x100024b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x78afa4` | **PTRSUB** | `(unique, 0x100024c9, 8)` | `(unique, 0x100024c1, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x78afa4` | **PTRSUB** | `(unique, 0x100024d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x78afa4` | **PTRSUB** | `(unique, 0x100024d9, 8)` | `(unique, 0x100024d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x78afa4` | **PTRSUB** | `(unique, 0x100024e1, 8)` | `(unique, 0x100024d9, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x78afa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024e1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 754 | `0x78afa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100025d6, 8)` | Store value to memory address |
| 755 | `0x78afa8` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x78afa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x78afa8` | **PTRSUB** | `(unique, 0x100012ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x78afa8` | **PTRSUB** | `(unique, 0x100012fe, 8)` | `(unique, 0x100012ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x78afa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012fe, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x78afa8` | **CAST** | `(unique, 0x100025d6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 761 | `0x78afac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 762 | `0x78afac` | **PTRSUB** | `(unique, 0x10001316, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x78afac` | **PTRSUB** | `(unique, 0x10001326, 8)` | `(unique, 0x10001316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x78afac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001326, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x78afc0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000260a, 8), (const, 0x200000000000000, 8)` | Bitwise AND |
| 766 | `0x78afc0` | **CAST** | `(unique, 0x1000260a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 767 | `0x78afc4` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x37, 8)` | Unsigned (logical) right bit shift |
| 768 | `0x78afd4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000034e, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x78afd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002612, 8)` | Load value from memory address |
| 770 | `0x78afd4` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(const, 0x0, 8), (const, 0x8618b0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x78afd4` | **CAST** | `(unique, 0x10002612, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 772 | `0x78afd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 773 | `0x78afd8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x78afdc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 775 | `0x78afe0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 776 | `0x78afe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 777 | `0x78afe4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x78afe4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x78afe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x78afe8` | **CBRANCH** | `` | `(ram, 0x78b38c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 781 | `0x78afec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 782 | `0x78afec` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x78afec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x78afec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x78aff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 786 | `0x78aff0` | **PTRSUB** | `(unique, 0x1000134e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x78aff0` | **PTRSUB** | `(unique, 0x1000135e, 8)` | `(unique, 0x1000134e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x78aff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000135e, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x78affc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 790 | `0x78affc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x78b000` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 792 | `0x78b000` | **PTRSUB** | `(unique, 0x1000137e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x78b000` | **PTRSUB** | `(unique, 0x1000138e, 8)` | `(unique, 0x1000137e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x78b000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000138e, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x78b004` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 796 | `0x78b004` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 797 | `0x78b008` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 798 | `0x78b00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 799 | `0x78b00c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x78b00c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x78b00c` | **PTRSUB** | `(unique, 0x100013a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x78b00c` | **PTRSUB** | `(unique, 0x100013b6, 8)` | `(unique, 0x100013a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x78b00c` | **PTRSUB** | `(unique, 0x100013c6, 8)` | `(unique, 0x100013b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x78b00c` | **PTRSUB** | `(unique, 0x100013d6, 8)` | `(unique, 0x100013c6, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x78b00c` | **PTRSUB** | `(unique, 0x100013e6, 8)` | `(unique, 0x100013d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x78b00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x78b010` | **CBRANCH** | `` | `(ram, 0x78b01c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 808 | `0x78b014` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 809 | `0x78b014` | **PTRSUB** | `(unique, 0x100013fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x78b014` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100013fe, 8), (const, 0xa08, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x78b018` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 812 | `0x78b018` | **CBRANCH** | `` | `(ram, 0x78b130, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 813 | `0x78b01c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 814 | `0x78b01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x78b02c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 816 | `0x78b02c` | **PTRSUB** | `(unique, 0x1000141e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x78b02c` | **PTRSUB** | `(unique, 0x1000142e, 8)` | `(unique, 0x1000141e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x78b02c` | **PTRSUB** | `(unique, 0x1000143e, 8)` | `(unique, 0x1000142e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x78b02c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000143e, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x78b030` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10002359, 8)` | Load value from memory address |
| 821 | `0x78b030` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 822 | `0x78b030` | **PTRSUB** | `(unique, 0x10001456, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x78b030` | **PTRSUB** | `(unique, 0x10001466, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x78b030` | **PTRSUB** | `(unique, 0x1000146e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x78b030` | **PTRSUB** | `(unique, 0x1000147e, 8)` | `(unique, 0x10001456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x78b030` | **PTRSUB** | `(unique, 0x1000148e, 8)` | `(unique, 0x1000146e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x78b030` | **PTRSUB** | `(unique, 0x1000149e, 8)` | `(unique, 0x1000147e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x78b030` | **PTRSUB** | `(unique, 0x100014ae, 8)` | `(unique, 0x1000148e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x78b030` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000149e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x78b030` | **PTRSUB** | `(unique, 0x100014c6, 8)` | `(unique, 0x100014ae, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x78b030` | **PTRSUB** | `(unique, 0x100014d6, 8)` | `(unique, 0x100014c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x78b030` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100014d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x78b030` | **PTRSUB** | `(unique, 0x10002359, 8)` | `(unique, 0x10001466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x78b034` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 835 | `0x78b034` | **PTRSUB** | `(unique, 0x100014ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x78b034` | **PTRSUB** | `(unique, 0x100014fe, 8)` | `(unique, 0x100014ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x78b034` | **PTRSUB** | `(unique, 0x1000150e, 8)` | `(unique, 0x100014fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x78b034` | **PTRSUB** | `(unique, 0x1000151e, 8)` | `(unique, 0x1000150e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x78b034` | **PTRSUB** | `(unique, 0x1000152e, 8)` | `(unique, 0x1000151e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x78b034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000152e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x78b03c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 842 | `0x78b040` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 843 | `0x78b044` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 844 | `0x78b044` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 845 | `0x78b04c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 846 | `0x78b04c` | **PTRSUB** | `(unique, 0x10001546, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x78b04c` | **PTRSUB** | `(unique, 0x10001556, 8)` | `(unique, 0x10001546, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x78b04c` | **PTRSUB** | `(unique, 0x10001566, 8)` | `(unique, 0x10001556, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x78b04c` | **PTRSUB** | `(unique, 0x10001576, 8)` | `(unique, 0x10001566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x78b04c` | **PTRSUB** | `(unique, 0x10001586, 8)` | `(unique, 0x10001576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x78b04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001586, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x78b050` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 853 | `0x78b054` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10002361, 8)` | Load value from memory address |
| 854 | `0x78b054` | **PTRSUB** | `(unique, 0x1000159e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x78b054` | **PTRSUB** | `(unique, 0x100015ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x78b054` | **PTRSUB** | `(unique, 0x100015b6, 8)` | `(unique, 0x1000159e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x78b054` | **PTRSUB** | `(unique, 0x100015c6, 8)` | `(unique, 0x100015b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x78b054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015c6, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x78b054` | **PTRSUB** | `(unique, 0x10002361, 8)` | `(unique, 0x100015ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x78b058` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 861 | `0x78b058` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 862 | `0x78b05c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 863 | `0x78b05c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 864 | `0x78b05c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x78b05c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x78b060` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 867 | `0x78b064` | **CALLOTHER** | `(unique, 0x1000269a, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x3dcccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 868 | `0x78b064` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x1000269a, 4)` | Type cast without changing bit representation |
| 869 | `0x78b068` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 870 | `0x78b068` | **PTRSUB** | `(unique, 0x100015ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x78b068` | **PTRSUB** | `(unique, 0x100015fe, 8)` | `(unique, 0x100015ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x78b068` | **PTRSUB** | `(unique, 0x1000160e, 8)` | `(unique, 0x100015fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x78b068` | **PTRSUB** | `(unique, 0x1000161e, 8)` | `(unique, 0x1000160e, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x78b068` | **PTRSUB** | `(unique, 0x1000162e, 8)` | `(unique, 0x1000161e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x78b068` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000162e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x78b06c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 877 | `0x78b070` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 878 | `0x78b074` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 879 | `0x78b074` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 880 | `0x78b074` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x78b074` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x78b078` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 883 | `0x78b07c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 884 | `0x78b07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x78b080` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 886 | `0x78b080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x78b084` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 888 | `0x78b084` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 889 | `0x78b088` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 890 | `0x78b08c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 891 | `0x78b090` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 892 | `0x78b094` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 893 | `0x78b098` | **BRANCH** | `` | `(ram, 0x78b128, 1)` | Unconditional jump to target address |
| 894 | `0x78b09c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 895 | `0x78b09c` | **PTRSUB** | `(unique, 0x10001666, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x78b09c` | **PTRSUB** | `(unique, 0x10001676, 8)` | `(unique, 0x10001666, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x78b09c` | **PTRSUB** | `(unique, 0x10001686, 8)` | `(unique, 0x10001676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x78b09c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001686, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x78b0a0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002369, 8)` | Load value from memory address |
| 900 | `0x78b0a0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 901 | `0x78b0a0` | **PTRSUB** | `(unique, 0x1000169e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x78b0a0` | **PTRSUB** | `(unique, 0x100016ae, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x78b0a0` | **PTRSUB** | `(unique, 0x100016b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x78b0a0` | **PTRSUB** | `(unique, 0x100016c6, 8)` | `(unique, 0x1000169e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x78b0a0` | **PTRSUB** | `(unique, 0x100016d6, 8)` | `(unique, 0x100016b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x78b0a0` | **PTRSUB** | `(unique, 0x100016e6, 8)` | `(unique, 0x100016c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x78b0a0` | **PTRSUB** | `(unique, 0x100016f6, 8)` | `(unique, 0x100016d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x78b0a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100016e6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x78b0a0` | **PTRSUB** | `(unique, 0x1000170e, 8)` | `(unique, 0x100016f6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x78b0a0` | **PTRSUB** | `(unique, 0x1000171e, 8)` | `(unique, 0x1000170e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x78b0a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000171e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x78b0a0` | **PTRSUB** | `(unique, 0x10002369, 8)` | `(unique, 0x100016ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x78b0a8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 914 | `0x78b0a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x78b0ac` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 916 | `0x78b0ac` | **PTRSUB** | `(unique, 0x1000173e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x78b0ac` | **PTRSUB** | `(unique, 0x1000174e, 8)` | `(unique, 0x1000173e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x78b0ac` | **PTRSUB** | `(unique, 0x1000175e, 8)` | `(unique, 0x1000174e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x78b0ac` | **PTRSUB** | `(unique, 0x1000176e, 8)` | `(unique, 0x1000175e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x78b0ac` | **PTRSUB** | `(unique, 0x1000177e, 8)` | `(unique, 0x1000176e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x78b0ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000177e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x78b0b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 923 | `0x78b0b0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 924 | `0x78b0b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 925 | `0x78b0b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 926 | `0x78b0bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 927 | `0x78b0c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 928 | `0x78b0c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 929 | `0x78b0c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 930 | `0x78b0c8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 931 | `0x78b0cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x78b0cc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x78b0cc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x78b0d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 935 | `0x78b0e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10002371, 8)` | Load value from memory address |
| 936 | `0x78b0e0` | **PTRSUB** | `(unique, 0x10001796, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x78b0e0` | **PTRSUB** | `(unique, 0x100017a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x78b0e0` | **PTRSUB** | `(unique, 0x100017ae, 8)` | `(unique, 0x10001796, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x78b0e0` | **PTRSUB** | `(unique, 0x100017be, 8)` | `(unique, 0x100017ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x78b0e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017be, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x78b0e0` | **PTRSUB** | `(unique, 0x10002371, 8)` | `(unique, 0x100017a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x78b0e4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 943 | `0x78b0e4` | **PTRSUB** | `(unique, 0x100017d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x78b0e4` | **PTRSUB** | `(unique, 0x100017e6, 8)` | `(unique, 0x100017d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x78b0e4` | **PTRSUB** | `(unique, 0x100017f6, 8)` | `(unique, 0x100017e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x78b0e4` | **PTRSUB** | `(unique, 0x10001806, 8)` | `(unique, 0x100017f6, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x78b0e4` | **PTRSUB** | `(unique, 0x10001816, 8)` | `(unique, 0x10001806, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x78b0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001816, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x78b0e8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 950 | `0x78b0f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 951 | `0x78b0f0` | **PTRSUB** | `(unique, 0x1000182e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x78b0f0` | **PTRSUB** | `(unique, 0x1000183e, 8)` | `(unique, 0x1000182e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x78b0f0` | **PTRSUB** | `(unique, 0x1000184e, 8)` | `(unique, 0x1000183e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x78b0f0` | **PTRSUB** | `(unique, 0x1000185e, 8)` | `(unique, 0x1000184e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x78b0f0` | **PTRSUB** | `(unique, 0x1000186e, 8)` | `(unique, 0x1000185e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x78b0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000186e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x78b0f4` | **CALLOTHER** | `(unique, 0x100026a6, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 958 | `0x78b0f4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100026a6, 4)` | Type cast without changing bit representation |
| 959 | `0x78b0f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 960 | `0x78b0fc` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 961 | `0x78b0fc` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 962 | `0x78b100` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 963 | `0x78b100` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 964 | `0x78b100` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x78b100` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x78b104` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 967 | `0x78b104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x78b108` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 969 | `0x78b108` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 970 | `0x78b108` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x78b108` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x78b10c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 973 | `0x78b10c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x78b110` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 975 | `0x78b114` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 976 | `0x78b118` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 977 | `0x78b11c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point addition |
| 978 | `0x78b120` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5260, 4)` | Floating-point addition |
| 979 | `0x78b124` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point addition |
| 980 | `0x78b128` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x78b128` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x78b128` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x78b128` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x78b128` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x78b128` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x78b128` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x78b128` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x78b12c` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x100026aa, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 989 | `0x78b12c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 990 | `0x78b12c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 991 | `0x78b12c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 992 | `0x78b12c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 993 | `0x78b12c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x78b12c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x78b12c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 996 | `0x78b12c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 997 | `0x78b12c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 998 | `0x78b12c` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 999 | `0x78b12c` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1000 | `0x78b12c` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1001 | `0x78b12c` | **CAST** | `(unique, 0x100026aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1002 | `0x78b130` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x78b130` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x78b134` | **CALL** | `` | `(ram, 0x321d10, 8), (unique, 0x100026b2, 8)` | Direct function call |
| 1005 | `0x78b134` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x78b134` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x78b134` | **CAST** | `(unique, 0x100026b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1008 | `0x78b138` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1009 | `0x78b138` | **PTRSUB** | `(unique, 0x100018b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x78b138` | **PTRSUB** | `(unique, 0x100018c6, 8)` | `(unique, 0x100018b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x78b138` | **PTRSUB** | `(unique, 0x100018d6, 8)` | `(unique, 0x100018c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x78b138` | **PTRSUB** | `(unique, 0x100018e6, 8)` | `(unique, 0x100018d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x78b138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100018e6, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x78b140` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100026ba, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 1015 | `0x78b140` | **CBRANCH** | `` | `(ram, 0x78b14c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1016 | `0x78b140` | **CAST** | `(unique, 0x100026ba, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1017 | `0x78b148` | **CALL** | `` | `(ram, 0x32db20, 8), (unique, 0x100026bb, 8)` | Direct function call |
| 1018 | `0x78b148` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x78b148` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x78b148` | **CAST** | `(unique, 0x100026bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1021 | `0x78b14c` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x78b14c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x78b154` | **CALL** | `` | `(ram, 0x31d280, 8), (unique, 0x100026c3, 8), (register, 0x4008, 8)` | Direct function call |
| 1024 | `0x78b154` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x78b154` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x78b154` | **PTRSUB** | `(unique, 0x100026c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1027 | `0x78b158` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1028 | `0x78b158` | **PTRSUB** | `(unique, 0x100018fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x78b158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100018fe, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x78b160` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1031 | `0x78b164` | **CBRANCH** | `` | `(ram, 0x78b25c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1032 | `0x78b168` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1033 | `0x78b168` | **PTRSUB** | `(unique, 0x10001916, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x78b168` | **PTRSUB** | `(unique, 0x10001926, 8)` | `(unique, 0x10001916, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x78b168` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001926, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x78b16c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1037 | `0x78b170` | **CBRANCH** | `` | `(ram, 0x78b25c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x78b174` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1039 | `0x78b174` | **PTRSUB** | `(unique, 0x1000193e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x78b174` | **PTRSUB** | `(unique, 0x1000194e, 8)` | `(unique, 0x1000193e, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x78b174` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000194e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x78b178` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1043 | `0x78b17c` | **CBRANCH** | `` | `(ram, 0x78b25c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1044 | `0x78b180` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1045 | `0x78b180` | **PTRSUB** | `(unique, 0x10001966, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x78b180` | **PTRSUB** | `(unique, 0x10001976, 8)` | `(unique, 0x10001966, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x78b180` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001976, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x78b184` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1049 | `0x78b188` | **CBRANCH** | `` | `(ram, 0x78b25c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1050 | `0x78b18c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1051 | `0x78b18c` | **PTRSUB** | `(unique, 0x1000198e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x78b18c` | **PTRSUB** | `(unique, 0x1000199e, 8)` | `(unique, 0x1000198e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x78b18c` | **PTRSUB** | `(unique, 0x100019ae, 8)` | `(unique, 0x1000199e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x78b18c` | **PTRSUB** | `(unique, 0x100019be, 8)` | `(unique, 0x100019ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x78b18c` | **PTRSUB** | `(unique, 0x100019ce, 8)` | `(unique, 0x100019be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x78b18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x78b190` | **PTRSUB** | `(unique, 0x100019e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x78b190` | **PTRSUB** | `(unique, 0x100019f6, 8)` | `(unique, 0x100019e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x78b190` | **PTRSUB** | `(unique, 0x100024e9, 8)` | `(unique, 0x100019f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x78b190` | **PTRSUB** | `(unique, 0x100024f1, 8)` | `(unique, 0x100024e9, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x78b190` | **PTRSUB** | `(unique, 0x100024f9, 8)` | `(unique, 0x100024f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x78b190` | **PTRSUB** | `(unique, 0x10002501, 8)` | `(unique, 0x100024f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x78b190` | **PTRSUB** | `(unique, 0x10002509, 8)` | `(unique, 0x100019f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x78b190` | **PTRSUB** | `(unique, 0x10002511, 8)` | `(unique, 0x10002509, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x78b190` | **PTRSUB** | `(unique, 0x10002519, 8)` | `(unique, 0x10002511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x78b190` | **PTRSUB** | `(unique, 0x10002521, 8)` | `(unique, 0x10002519, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x78b190` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002501, 8)` | Load value from memory address |
| 1068 | `0x78b190` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10002521, 8)` | Load value from memory address |
| 1069 | `0x78b194` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002379, 8)` | Load value from memory address |
| 1070 | `0x78b194` | **PTRSUB** | `(unique, 0x10001a3e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x78b194` | **PTRSUB** | `(unique, 0x10001a4e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x78b194` | **PTRSUB** | `(unique, 0x10001a56, 8)` | `(unique, 0x10001a3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x78b194` | **PTRSUB** | `(unique, 0x10001a66, 8)` | `(unique, 0x10001a56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x78b194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a66, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x78b194` | **PTRSUB** | `(unique, 0x10002379, 8)` | `(unique, 0x10001a4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x78b198` | **PTRSUB** | `(unique, 0x10002529, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x78b198` | **PTRSUB** | `(unique, 0x10002531, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x78b198` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002529, 8)` | Load value from memory address |
| 1079 | `0x78b198` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002531, 8)` | Load value from memory address |
| 1080 | `0x78b19c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1081 | `0x78b19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x78b1a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100026cb, 4), (unique, 0x100026cf, 4)` | Floating-point multiplication |
| 1083 | `0x78b1a8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100026d3, 4), (unique, 0x100026d7, 4)` | Floating-point multiplication |
| 1084 | `0x78b1a8` | **CAST** | `(unique, 0x100026cb, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1085 | `0x78b1a8` | **CAST** | `(unique, 0x100026cf, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 1086 | `0x78b1a8` | **CAST** | `(unique, 0x100026d3, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1087 | `0x78b1a8` | **CAST** | `(unique, 0x100026d7, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 1088 | `0x78b1ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1089 | `0x78b1ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1090 | `0x78b1b4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1091 | `0x78b1b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x3d23d70a, 4)` | Floating-point less-than |
| 1092 | `0x78b1bc` | **CBRANCH** | `` | `(ram, 0x78b1d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x78b1c4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4000, 8)` | Direct function call |
| 1094 | `0x78b1c4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x78b1c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x78b1cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1097 | `0x78b1cc` | **CBRANCH** | `` | `(ram, 0x78b1f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1098 | `0x78b1d0` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x78b1d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x78b1dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbd23d70a, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 1101 | `0x78b1dc` | **CBRANCH** | `` | `(ram, 0x78b25c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1102 | `0x78b1e4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4000, 8)` | Direct function call |
| 1103 | `0x78b1e4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x78b1e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x78b1f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 1106 | `0x78b1f0` | **CBRANCH** | `` | `(ram, 0x78b25c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x78b1f4` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x78b1f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x78b1f8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4000, 8)` | Direct function call |
| 1110 | `0x78b1f8` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x78b1f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x78b1fc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1113 | `0x78b200` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1114 | `0x78b214` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1115 | `0x78b214` | **PTRSUB** | `(unique, 0x10001a8e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x78b214` | **PTRSUB** | `(unique, 0x10001a9e, 8)` | `(unique, 0x10001a8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x78b214` | **PTRSUB** | `(unique, 0x10001aae, 8)` | `(unique, 0x10001a9e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x78b214` | **PTRSUB** | `(unique, 0x10001abe, 8)` | `(unique, 0x10001aae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x78b214` | **PTRSUB** | `(unique, 0x10001ace, 8)` | `(unique, 0x10001abe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x78b214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ace, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x78b224` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1122 | `0x78b224` | **PTRSUB** | `(unique, 0x10001ae6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x78b224` | **PTRSUB** | `(unique, 0x10001af6, 8)` | `(unique, 0x10001ae6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x78b224` | **PTRSUB** | `(unique, 0x10001b06, 8)` | `(unique, 0x10001af6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x78b224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b06, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x78b228` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1127 | `0x78b22c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1128 | `0x78b230` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b1e, 8)` | Load value from memory address |
| 1129 | `0x78b230` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1130 | `0x78b230` | **PTRSUB** | `(unique, 0x10001b1e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x78b230` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x78b234` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1133 | `0x78b234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x78b238` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 1135 | `0x78b240` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1136 | `0x78b244` | **PTRSUB** | `(unique, 0x10002539, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x78b244` | **PTRSUB** | `(unique, 0x10002541, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x78b244` | **PTRSUB** | `(unique, 0x10002549, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x78b244` | **PIECE** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002d5, 4), (unique, 0x100002d1, 4)` | Concatenate two values into a larger one |
| 1140 | `0x78b244` | **PIECE** | `(unique, 0x100002cd, 12)` | `(unique, 0x100002d1, 8), (unique, 0x100002cd, 4)` | Concatenate two values into a larger one |
| 1141 | `0x78b244` | **LOAD** | `(unique, 0x100002cd, 4)` | `(const, 0x1b1, 4), (unique, 0x10002539, 8)` | Load value from memory address |
| 1142 | `0x78b244` | **LOAD** | `(unique, 0x100002d1, 4)` | `(const, 0x1b1, 4), (unique, 0x10002541, 8)` | Load value from memory address |
| 1143 | `0x78b244` | **LOAD** | `(unique, 0x100002d5, 4)` | `(const, 0x1b1, 4), (unique, 0x10002549, 8)` | Load value from memory address |
| 1144 | `0x78b248` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1145 | `0x78b24c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1146 | `0x78b250` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1147 | `0x78b258` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x100026db, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 1148 | `0x78b258` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1149 | `0x78b258` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1150 | `0x78b258` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x78b258` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x78b258` | **CAST** | `(unique, 0x100026db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1153 | `0x78b25c` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x78b25c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x78b264` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(ram, 0xda26d8, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1156 | `0x78b268` | **CBRANCH** | `` | `(ram, 0x78b274, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x78b270` | **CALL** | `` | `(ram, 0x78b684, 8), (register, 0x4000, 8)` | Direct function call |
| 1158 | `0x78b270` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x78b270` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x78b274` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1161 | `0x78b274` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x78b274` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x78b274` | **PTRSUB** | `(unique, 0x10001b3e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1164 | `0x78b274` | **PTRSUB** | `(unique, 0x10001b4e, 8)` | `(unique, 0x10001b3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x78b274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b4e, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x78b280` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1167 | `0x78b284` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point less-than |
| 1168 | `0x78b288` | **CBRANCH** | `` | `(ram, 0x78b290, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1169 | `0x78b28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1170 | `0x78b28c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x78b28c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x876, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x78b28c` | **PTRSUB** | `(unique, 0x10001b66, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x78b28c` | **PTRSUB** | `(unique, 0x10001b76, 8)` | `(unique, 0x10001b66, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x78b28c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b76, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x78b290` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x78b290` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x78b294` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1178 | `0x78b294` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x78b294` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x78b298` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1181 | `0x78b298` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x78b298` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x78b2a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1184 | `0x78b2a0` | **CBRANCH** | `` | `(ram, 0x78b2b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1185 | `0x78b2a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1186 | `0x78b2a4` | **PTRSUB** | `(unique, 0x10001b8e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x78b2a4` | **PTRSUB** | `(unique, 0x10001b9e, 8)` | `(unique, 0x10001b8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x78b2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b9e, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x78b2a8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1190 | `0x78b2ac` | **CBRANCH** | `` | `(ram, 0x78b2b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1191 | `0x78b2b0` | **COPY** | `(unique, 0x10000323, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1192 | `0x78b2b4` | **BRANCH** | `` | `(ram, 0x78b2bc, 1)` | Unconditional jump to target address |
| 1193 | `0x78b2b8` | **COPY** | `(unique, 0x10000322, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1194 | `0x78b2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1195 | `0x78b2bc` | **MULTIEQUAL** | `(unique, 0x10000320, 1)` | `(unique, 0x10000323, 1), (unique, 0x10000322, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x78b2bc` | **PTRSUB** | `(unique, 0x10001bb6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x78b2bc` | **PTRSUB** | `(unique, 0x10001bc6, 8)` | `(unique, 0x10001bb6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x78b2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bc6, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x78b2c4` | **LOAD** | `(unique, 0x100026e3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1200 | `0x78b2c4` | **PTRSUB** | `(unique, 0x10001bde, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x78b2c4` | **PTRSUB** | `(unique, 0x10001bee, 8)` | `(unique, 0x10001bde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x78b2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bee, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x78b2c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100026e3, 8)` | Type cast without changing bit representation |
| 1204 | `0x78b2c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xd0, 4)` | Direct function call |
| 1205 | `0x78b2c8` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x78b2c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x78b2d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3247f0, 8), (register, 0x40a0, 8), (const, 0x1, 4)` | Direct function call |
| 1208 | `0x78b2d8` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x78b2d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x78b2e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1211 | `0x78b2e8` | **CBRANCH** | `` | `(ram, 0x78b308, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x78b2ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1213 | `0x78b2ec` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x78b2ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x78b2ec` | **PTRSUB** | `(unique, 0x10001c06, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x78b2ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c06, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x78b2f0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100026eb, 1), (const, 0x20, 1)` | Bitwise OR |
| 1218 | `0x78b2f0` | **CAST** | `(unique, 0x100026eb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1219 | `0x78b2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100026ec, 1)` | Store value to memory address |
| 1220 | `0x78b2f4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x78b2f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x78b2f4` | **PTRSUB** | `(unique, 0x10001c1e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x78b2f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c1e, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x78b2f4` | **CAST** | `(unique, 0x100026ec, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 1225 | `0x78b2f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1226 | `0x78b2f8` | **PTRSUB** | `(unique, 0x10001c36, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x78b2f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001c36, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x78b2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1229 | `0x78b2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x78b300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1231 | `0x78b300` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x78b300` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x78b300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x78b304` | **BRANCH** | `` | `(ram, 0x78b34c, 1)` | Unconditional jump to target address |
| 1235 | `0x78b310` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319830, 8), (register, 0x40a0, 8), (const, 0x1, 4)` | Direct function call |
| 1236 | `0x78b310` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x78b310` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x78b314` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1239 | `0x78b314` | **CBRANCH** | `` | `(ram, 0x78b330, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1240 | `0x78b31c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1241 | `0x78b31c` | **CBRANCH** | `` | `(ram, 0x78b330, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1242 | `0x78b320` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1243 | `0x78b320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x78b32c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1245 | `0x78b32c` | **CBRANCH** | `` | `(ram, 0x78b2ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1246 | `0x78b330` | **CBRANCH** | `` | `(ram, 0x78b5b8, 1), (unique, 0x10000320, 1)` | Conditional branch based on boolean condition |
| 1247 | `0x78b334` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1248 | `0x78b334` | **PTRSUB** | `(unique, 0x10001c66, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x78b334` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c66, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x78b340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40a000d2, 4)` | Store value to memory address |
| 1251 | `0x78b340` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x78b340` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x78b340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x78b344` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x100026ed, 1), (const, 0x20, 1)` | Bitwise OR |
| 1255 | `0x78b344` | **CAST** | `(unique, 0x100026ed, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1256 | `0x78b348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100026ee, 1)` | Store value to memory address |
| 1257 | `0x78b348` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x78b348` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x78b348` | **PTRSUB** | `(unique, 0x10001c86, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x78b348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c86, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x78b348` | **CAST** | `(unique, 0x100026ee, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 1262 | `0x78b34c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1263 | `0x78b34c` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x78b34c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x78b34c` | **PTRSUB** | `(unique, 0x10001c9e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x78b34c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c9e, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x78b354` | **INT_RIGHT** | `(unique, 0x100002d9, 1)` | `(unique, 0x100026ef, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1268 | `0x78b354` | **INT_AND** | `(unique, 0x100002ea, 1)` | `(unique, 0x100002d9, 1), (const, 0x1, 1)` | Bitwise AND |
| 1269 | `0x78b354` | **CAST** | `(unique, 0x100026ef, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1270 | `0x78b358` | **CALL** | `` | `(ram, 0x31bfb0, 8), (unique, 0x100026f0, 1), (register, 0x4000, 8)` | Direct function call |
| 1271 | `0x78b358` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x78b358` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x78b358` | **CAST** | `(unique, 0x100026f0, 1)` | `(unique, 0x100002ea, 1)` | Type cast without changing bit representation |
| 1274 | `0x78b35c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1275 | `0x78b35c` | **PTRSUB** | `(unique, 0x10001cb6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x78b35c` | **PTRSUB** | `(unique, 0x10001cc6, 8)` | `(unique, 0x10001cb6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x78b35c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001cc6, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x78b360` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 1279 | `0x78b364` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer subtraction |
| 1280 | `0x78b370` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100026f1, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 1281 | `0x78b370` | **CBRANCH** | `` | `(ram, 0x78b38c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1282 | `0x78b370` | **CAST** | `(unique, 0x100026f1, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 1283 | `0x78b378` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1284 | `0x78b378` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x78b378` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x78b37c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32eed0, 8), (register, 0x4000, 8)` | Direct function call |
| 1287 | `0x78b37c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x78b37c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x78b380` | **CBRANCH** | `` | `(ram, 0x78b38c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1290 | `0x78b388` | **CALL** | `` | `(ram, 0x324d30, 8), (unique, 0x100026f2, 8)` | Direct function call |
| 1291 | `0x78b388` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x78b388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x78b388` | **CAST** | `(unique, 0x100026f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1294 | `0x78b38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1295 | `0x78b38c` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x78b38c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x78b38c` | **PTRSUB** | `(unique, 0x10001cde, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x78b38c` | **PTRSUB** | `(unique, 0x10001cee, 8)` | `(unique, 0x10001cde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x78b38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cee, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x78b394` | **LOAD** | `(unique, 0x100026fa, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1301 | `0x78b394` | **PTRSUB** | `(unique, 0x10001d06, 8)` | `(unique, 0x100023d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x78b394` | **PTRSUB** | `(unique, 0x10001d16, 8)` | `(unique, 0x10001d06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x78b394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d16, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x78b394` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100026fa, 8)` | Type cast without changing bit representation |
| 1305 | `0x78b39c` | **PTRSUB** | `(unique, 0x10001d2e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x78b39c` | **PTRSUB** | `(unique, 0x10001d3e, 8)` | `(unique, 0x10001d2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x78b39c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001d3e, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x78b3a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc7, 4)` | Direct function call |
| 1309 | `0x78b3a0` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(unique, 0x100023da, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x78b3a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100023de, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x78b3a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1312 | `0x78b3a8` | **CBRANCH** | `` | `(ram, 0x78b3bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1313 | `0x78b3ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1314 | `0x78b3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x78b3b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 1316 | `0x78b3b8` | **CBRANCH** | `` | `(ram, 0x78b3d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1317 | `0x78b3bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1318 | `0x78b3c4` | **LOAD** | `(unique, 0x10002702, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1319 | `0x78b3c4` | **PTRSUB** | `(unique, 0x10001d5e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x78b3c4` | **PTRSUB** | `(unique, 0x10001d6e, 8)` | `(unique, 0x10001d5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x78b3c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d6e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x78b3c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002702, 8)` | Type cast without changing bit representation |
| 1323 | `0x78b3c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xc6, 4)` | Direct function call |
| 1324 | `0x78b3c8` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x78b3c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x78b3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1327 | `0x78b3d0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x78b3d0` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x78b3d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x78b3d8` | **LOAD** | `(unique, 0x1000270a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1331 | `0x78b3d8` | **PTRSUB** | `(unique, 0x10001d86, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x78b3d8` | **PTRSUB** | `(unique, 0x10001d96, 8)` | `(unique, 0x10001d86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x78b3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d96, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x78b3d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000270a, 8)` | Type cast without changing bit representation |
| 1335 | `0x78b3dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xca, 4)` | Direct function call |
| 1336 | `0x78b3dc` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x78b3dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x78b3e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1339 | `0x78b3e0` | **CBRANCH** | `` | `(ram, 0x78b3f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1340 | `0x78b3e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1341 | `0x78b3e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x78b3ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 1343 | `0x78b3f0` | **CBRANCH** | `` | `(ram, 0x78b40c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1344 | `0x78b3f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1345 | `0x78b3fc` | **LOAD** | `(unique, 0x10002712, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1346 | `0x78b3fc` | **PTRSUB** | `(unique, 0x10001db6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x78b3fc` | **PTRSUB** | `(unique, 0x10001dc6, 8)` | `(unique, 0x10001db6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x78b3fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001dc6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x78b3fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002712, 8)` | Type cast without changing bit representation |
| 1350 | `0x78b400` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcb, 4)` | Direct function call |
| 1351 | `0x78b400` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x78b400` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x78b404` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1354 | `0x78b404` | **CBRANCH** | `` | `(ram, 0x78b418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x78b408` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1356 | `0x78b408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x78b40c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x78b40c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x78b40c` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x78b40c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x78b410` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 1362 | `0x78b414` | **CBRANCH** | `` | `(ram, 0x78b428, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1363 | `0x78b418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1364 | `0x78b418` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x78b418` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x78b420` | **LOAD** | `(unique, 0x1000271a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1367 | `0x78b420` | **PTRSUB** | `(unique, 0x10001de6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x78b420` | **PTRSUB** | `(unique, 0x10001df6, 8)` | `(unique, 0x10001de6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x78b420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001df6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x78b420` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000271a, 8)` | Type cast without changing bit representation |
| 1371 | `0x78b424` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcc, 4)` | Direct function call |
| 1372 | `0x78b424` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x78b424` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x78b428` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1375 | `0x78b428` | **CBRANCH** | `` | `(ram, 0x78b43c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1376 | `0x78b428` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x78b428` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x78b428` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x78b42c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1380 | `0x78b42c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x78b438` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1382 | `0x78b438` | **CBRANCH** | `` | `(ram, 0x78b450, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1383 | `0x78b43c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1384 | `0x78b43c` | **CBRANCH** | `` | `(ram, 0x78b49c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x78b440` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1386 | `0x78b440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x78b44c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1388 | `0x78b44c` | **CBRANCH** | `` | `(ram, 0x78b49c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1389 | `0x78b450` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002722, 8)` | Load value from memory address |
| 1390 | `0x78b450` | **PTRSUB** | `(unique, 0x10001e1e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x78b450` | **PTRSUB** | `(unique, 0x10001e2e, 8)` | `(unique, 0x10001e1e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x78b450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e2e, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x78b450` | **CAST** | `(unique, 0x10002722, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1394 | `0x78b454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1395 | `0x78b454` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x78b454` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x78b454` | **PTRSUB** | `(unique, 0x10001e46, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x78b454` | **PTRSUB** | `(unique, 0x10001e56, 8)` | `(unique, 0x10001e46, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x78b454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e56, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x78b458` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1401 | `0x78b458` | **CBRANCH** | `` | `(ram, 0x78b59c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1402 | `0x78b458` | **INT_RIGHT** | `(unique, 0x100002df, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1403 | `0x78b458` | **INT_AND** | `(unique, 0x100002e0, 1)` | `(unique, 0x100002df, 1), (const, 0x1, 1)` | Bitwise AND |
| 1404 | `0x78b45c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1405 | `0x78b45c` | **PTRSUB** | `(unique, 0x10001e6e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x78b45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e6e, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x78b464` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1408 | `0x78b468` | **CBRANCH** | `` | `(ram, 0x78b490, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1409 | `0x78b46c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1410 | `0x78b46c` | **PTRSUB** | `(unique, 0x10001e86, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x78b46c` | **PTRSUB** | `(unique, 0x10001e96, 8)` | `(unique, 0x10001e86, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x78b46c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001e96, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1413 | `0x78b470` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1414 | `0x78b474` | **CBRANCH** | `` | `(ram, 0x78b490, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1415 | `0x78b478` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1416 | `0x78b478` | **PTRSUB** | `(unique, 0x10001eae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x78b478` | **PTRSUB** | `(unique, 0x10001ebe, 8)` | `(unique, 0x10001eae, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x78b478` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001ebe, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1419 | `0x78b47c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1420 | `0x78b480` | **CBRANCH** | `` | `(ram, 0x78b490, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1421 | `0x78b484` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1422 | `0x78b484` | **PTRSUB** | `(unique, 0x10001ed6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x78b484` | **PTRSUB** | `(unique, 0x10001ee6, 8)` | `(unique, 0x10001ed6, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x78b484` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001ee6, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1425 | `0x78b488` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1426 | `0x78b48c` | **CBRANCH** | `` | `(ram, 0x78b59c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1427 | `0x78b494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1428 | `0x78b494` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x78b494` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x78b494` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa38, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x78b49c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1432 | `0x78b49c` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(unique, 0x100023da, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x78b49c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100023de, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x78b49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x78b4a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1436 | `0x78b4a8` | **CBRANCH** | `` | `(ram, 0x78b59c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1437 | `0x78b4ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1438 | `0x78b4ac` | **PTRSUB** | `(unique, 0x10001f0e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x78b4ac` | **PTRSUB** | `(unique, 0x10001f1e, 8)` | `(unique, 0x10001f0e, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x78b4ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001f1e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1441 | `0x78b4b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1442 | `0x78b4b8` | **CBRANCH** | `` | `(ram, 0x78b4c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1443 | `0x78b4bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1444 | `0x78b4bc` | **PTRSUB** | `(unique, 0x10001f36, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x78b4bc` | **PTRSUB** | `(unique, 0x10001f46, 8)` | `(unique, 0x10001f36, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x78b4bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001f46, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1447 | `0x78b4c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1448 | `0x78b4c4` | **CBRANCH** | `` | `(ram, 0x78b59c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1449 | `0x78b4c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1450 | `0x78b4c8` | **PTRSUB** | `(unique, 0x10001f5e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x78b4c8` | **PTRSUB** | `(unique, 0x10001f6e, 8)` | `(unique, 0x10001f5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x78b4c8` | **PTRSUB** | `(unique, 0x10001f7e, 8)` | `(unique, 0x10001f6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x78b4c8` | **PTRSUB** | `(unique, 0x10001f8e, 8)` | `(unique, 0x10001f7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x78b4c8` | **PTRSUB** | `(unique, 0x10001f9e, 8)` | `(unique, 0x10001f8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x78b4c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f9e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x78b4cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002381, 8)` | Load value from memory address |
| 1457 | `0x78b4cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1458 | `0x78b4cc` | **PTRSUB** | `(unique, 0x10001fb6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x78b4cc` | **PTRSUB** | `(unique, 0x10001fc6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x78b4cc` | **PTRSUB** | `(unique, 0x10001fce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x78b4cc` | **PTRSUB** | `(unique, 0x10001fde, 8)` | `(unique, 0x10001fb6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x78b4cc` | **PTRSUB** | `(unique, 0x10001fee, 8)` | `(unique, 0x10001fce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x78b4cc` | **PTRSUB** | `(unique, 0x10001ffe, 8)` | `(unique, 0x10001fde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x78b4cc` | **PTRSUB** | `(unique, 0x1000200e, 8)` | `(unique, 0x10001fee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x78b4cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001ffe, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x78b4cc` | **PTRSUB** | `(unique, 0x10002026, 8)` | `(unique, 0x1000200e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x78b4cc` | **PTRSUB** | `(unique, 0x10002036, 8)` | `(unique, 0x10002026, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x78b4cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002036, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x78b4cc` | **PTRSUB** | `(unique, 0x10002381, 8)` | `(unique, 0x10001fc6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x78b4d0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1471 | `0x78b4d0` | **PTRSUB** | `(unique, 0x1000204e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x78b4d0` | **PTRSUB** | `(unique, 0x1000205e, 8)` | `(unique, 0x1000204e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x78b4d0` | **PTRSUB** | `(unique, 0x1000206e, 8)` | `(unique, 0x1000205e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x78b4d0` | **PTRSUB** | `(unique, 0x1000207e, 8)` | `(unique, 0x1000206e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x78b4d0` | **PTRSUB** | `(unique, 0x1000208e, 8)` | `(unique, 0x1000207e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x78b4d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000208e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x78b4d4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 1478 | `0x78b4d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1479 | `0x78b4d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1480 | `0x78b4d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x78b4d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x78b4dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1483 | `0x78b4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x78b4e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1485 | `0x78b4e0` | **PTRSUB** | `(unique, 0x100020be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x78b4e0` | **PTRSUB** | `(unique, 0x100020ce, 8)` | `(unique, 0x100020be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x78b4e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020ce, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x78b4e4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1489 | `0x78b4e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1490 | `0x78b4e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1491 | `0x78b4ec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1492 | `0x78b4ec` | **PTRSUB** | `(unique, 0x100020e6, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x78b4ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100020e6, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x78b4f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1495 | `0x78b4f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1496 | `0x78b4fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 1497 | `0x78b504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 1498 | `0x78b504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x4019999a, 4)` | Floating-point addition |
| 1499 | `0x78b50c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 1500 | `0x78b50c` | **CBRANCH** | `` | `(ram, 0x78b520, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1501 | `0x78b50c` | **COPY** | `(unique, 0x1000255d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1502 | `0x78b510` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1503 | `0x78b518` | **CBRANCH** | `` | `(ram, 0x78b520, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1504 | `0x78b518` | **COPY** | `(unique, 0x10002561, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1505 | `0x78b51c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1506 | `0x78b520` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1507 | `0x78b520` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000255d, 4), (unique, 0x10002561, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x78b520` | **PTRSUB** | `(unique, 0x100020fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x78b520` | **PTRSUB** | `(unique, 0x1000210e, 8)` | `(unique, 0x100020fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x78b520` | **PTRSUB** | `(unique, 0x1000211e, 8)` | `(unique, 0x1000210e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x78b520` | **PTRSUB** | `(unique, 0x1000212e, 8)` | `(unique, 0x1000211e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x78b520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000212e, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x78b528` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000272a, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 1514 | `0x78b528` | **CBRANCH** | `` | `(ram, 0x78b548, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1515 | `0x78b528` | **CAST** | `(unique, 0x1000272a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1516 | `0x78b530` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x5, 4)` | Direct function call |
| 1517 | `0x78b530` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x78b530` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x78b534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1520 | `0x78b534` | **PTRSUB** | `(unique, 0x10002146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x78b534` | **PTRSUB** | `(unique, 0x10002156, 8)` | `(unique, 0x10002146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x78b534` | **PTRSUB** | `(unique, 0x10002166, 8)` | `(unique, 0x10002156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x78b534` | **PTRSUB** | `(unique, 0x10002176, 8)` | `(unique, 0x10002166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x78b534` | **PTRSUB** | `(unique, 0x10002186, 8)` | `(unique, 0x10002176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x78b534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002186, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x78b538` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1527 | `0x78b53c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1528 | `0x78b53c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1529 | `0x78b53c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x78b53c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x78b540` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1532 | `0x78b540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x78b544` | **BRANCH** | `` | `(ram, 0x78b55c, 1)` | Unconditional jump to target address |
| 1534 | `0x78b544` | **COPY** | `(unique, 0x10002551, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1535 | `0x78b548` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1536 | `0x78b548` | **PTRSUB** | `(unique, 0x100021b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x78b548` | **PTRSUB** | `(unique, 0x100021c6, 8)` | `(unique, 0x100021b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1538 | `0x78b548` | **PTRSUB** | `(unique, 0x100021d6, 8)` | `(unique, 0x100021c6, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x78b548` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100021d6, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x78b550` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 1541 | `0x78b554` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002e1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1542 | `0x78b554` | **INT_AND** | `(unique, 0x100002e1, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 1543 | `0x78b558` | **CBRANCH** | `` | `(ram, 0x78b55c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1544 | `0x78b558` | **COPY** | `(unique, 0x10002555, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1545 | `0x78b558` | **COPY** | `(unique, 0x10002559, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1546 | `0x78b55c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002551, 4), (unique, 0x10002555, 4), (unique, 0x10002559...` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x78b55c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x78b55c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x78b55c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x78b55c` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x78b55c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x78b560` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1553 | `0x78b560` | **PTRSUB** | `(unique, 0x100021ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x78b560` | **PTRSUB** | `(unique, 0x100021fe, 8)` | `(unique, 0x100021ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x78b560` | **PTRSUB** | `(unique, 0x1000220e, 8)` | `(unique, 0x100021fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x78b560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000220e, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x78b578` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 1558 | `0x78b57c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1559 | `0x78b580` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 1560 | `0x78b584` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1561 | `0x78b588` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1562 | `0x78b58c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1563 | `0x78b590` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1564 | `0x78b598` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x1000272b, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1565 | `0x78b598` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1566 | `0x78b598` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1567 | `0x78b598` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x78b598` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x78b598` | **CAST** | `(unique, 0x1000272b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1570 | `0x78b59c` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x78b59c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x78b5b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1573 | `0x78b5b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1574 | `0x78b5b4` | **COPY** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4)` | Direct copy/assignment of a value |
| 1575 | `0x78b5b4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1576 | `0x78b5b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1577 | `0x78b5b4` | **COPY** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4)` | Direct copy/assignment of a value |
| 1578 | `0x78b5b4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1579 | `0x78b5b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1580 | `0x78b5b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1581 | `0x78b5b4` | **COPY** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4)` | Direct copy/assignment of a value |
| 1582 | `0x78b5b4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1583 | `0x78b5b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1584 | `0x78b5b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1585 | `0x78b5b4` | **COPY** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4)` | Direct copy/assignment of a value |
| 1586 | `0x78b5b4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1587 | `0x78b5b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1588 | `0x78b5bc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1589 | `0x78b5bc` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x78b5bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x78b5c8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1592 | `0x78b5cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1593 | `0x78b5d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc37f0000, 4)` | Floating-point division |
| 1594 | `0x78b5dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1595 | `0x78b5dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1596 | `0x78b5e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 1597 | `0x78b5e0` | **CBRANCH** | `` | `(ram, 0x78b5e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1598 | `0x78b5e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1599 | `0x78b5e4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x78b5e8` | **CALL** | `` | `(ram, 0x32e8a0, 8), (register, 0x40a0, 8), (const, 0x0, 1), (register...` | Direct function call |
| 1601 | `0x78b5e8` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x78b5e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x969, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x78b5f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319830, 8), (register, 0x40a0, 8), (const, 0x1, 4)` | Direct function call |
| 1604 | `0x78b5f4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x78b5f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x78b5fc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1607 | `0x78b5fc` | **CBRANCH** | `` | `(ram, 0x78b630, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1608 | `0x78b600` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1609 | `0x78b600` | **PTRSUB** | `(unique, 0x10002226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x78b600` | **PTRSUB** | `(unique, 0x10002236, 8)` | `(unique, 0x10002226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x78b600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002236, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x78b60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x409ccccd, 4)` | Store value to memory address |
| 1613 | `0x78b60c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x78b60c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x78b60c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x78b610` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1617 | `0x78b614` | **CBRANCH** | `` | `(ram, 0x78b34c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1618 | `0x78b618` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1619 | `0x78b618` | **PTRSUB** | `(unique, 0x10002256, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x78b618` | **PTRSUB** | `(unique, 0x10002266, 8)` | `(unique, 0x10002256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x78b618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002266, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x78b61c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1623 | `0x78b620` | **CBRANCH** | `` | `(ram, 0x78b34c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1624 | `0x78b628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1625 | `0x78b628` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x78b628` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x78b628` | **PTRSUB** | `(unique, 0x1000227e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x78b628` | **PTRSUB** | `(unique, 0x1000228e, 8)` | `(unique, 0x1000227e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x78b628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000228e, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x78b62c` | **BRANCH** | `` | `(ram, 0x78b34c, 1)` | Unconditional jump to target address |
| 1631 | `0x78b630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1632 | `0x78b630` | **PTRSUB** | `(unique, 0x100022a6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x78b630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022a6, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x78b634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1635 | `0x78b634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x78b638` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1637 | `0x78b63c` | **CBRANCH** | `` | `(ram, 0x78b65c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1638 | `0x78b644` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a040, 8), (register, 0x4000, 8)` | Direct function call |
| 1639 | `0x78b644` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x78b644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x78b648` | **CBRANCH** | `` | `(ram, 0x78b664, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1642 | `0x78b654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x409ccccd, 4)` | Store value to memory address |
| 1643 | `0x78b654` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x78b654` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x78b654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x78b658` | **BRANCH** | `` | `(ram, 0x78b34c, 1)` | Unconditional jump to target address |
| 1647 | `0x78b65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1648 | `0x78b65c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x78b65c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x78b65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x78b660` | **BRANCH** | `` | `(ram, 0x78b34c, 1)` | Unconditional jump to target address |
| 1652 | `0x78b668` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1653 | `0x78b668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x78b670` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbecccccd, 4)` | Floating-point addition |
| 1655 | `0x78b678` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1656 | `0x78b678` | **CBRANCH** | `` | `(ram, 0x78b67c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1657 | `0x78b678` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1658 | `0x78b67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1659 | `0x78b67c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x78b67c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x78b67c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x78b67c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa1c, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x78b680` | **BRANCH** | `` | `(ram, 0x78b34c, 1)` | Unconditional jump to target address |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WheelSpeed | (unique, 0x23700, 8) | ? | — | 1326 | 11453 | 10127 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 11257 | 12413 | 1156 |
| CVar3 | (unique, 0x4a100, 1) | ? | — | 60 | 12414 | 12354 |
| ppCVar2 | (unique, 0x23700, 8) | ? | — | 149 | 12081 | 11932 |
| CVar5 | (unique, 0x4a100, 1) | ? | — | 836 | 12419 | 11583 |
| CVar5 | (unique, 0x4a100, 1) | ? | — | 860 | 12422 | 11562 |
| CVar5 | (unique, 0x4a100, 1) | ? | — | 1083 | 12442 | 11359 |
| CVar5 | (unique, 0x4a100, 1) | ? | — | 1388 | 12458 | 11070 |
| CVar5 | (unique, 0x4a100, 1) | ? | — | 2350 | 12482 | 10132 |
| UVar4 | (unique, 0x4a100, 1) | ? | — | 1256 | 1286 | 30 |
| vecOffset | (unique, 0x100002cd, 12) | ? | — | 2106 | 12403 | 10297 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 289 | 10338 | 10049 |
| uVar27 | (register, 0x5044, 4) | ? | — | 12398 | 12477 | 79 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1647 | 9874 | 8227 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1618 | 9874 | 8256 |
| fVar26 | (register, 0x5020, 4) | ? | — | 2625 | 9874 | 7249 |
| fVar26 | (register, 0x5040, 4) | ? | — | 10023 | 12377 | 2354 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1744 | 10023 | 8279 |
| fVar26 | (register, 0x5040, 4) | ? | — | 2819 | 10023 | 7204 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1693 | 1744 | 51 |
| fVar26 | (register, 0x5040, 4) | ? | — | 2804 | 2819 | 15 |
| fVar26 | (register, 0x5040, 4) | ? | — | 710 | 10262 | 9552 |
| fVar26 | (register, 0x5040, 4) | ? | — | 646 | 10262 | 9616 |
| fVar26 | (register, 0x5040, 4) | ? | — | 526 | 10262 | 9736 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 2694 | 2712 | 18 |
| fVar26 | (register, 0x50a0, 4) | ? | — | 1587 | 1617 | 30 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 2574 | 2624 | 50 |
| fVar28 | (register, 0x5040, 4) | ? | — | 1647 | 9878 | 8231 |
| fVar28 | (register, 0x5040, 4) | ? | — | 1640 | 9878 | 8238 |
| fVar28 | (register, 0x5040, 4) | ? | — | 2626 | 9878 | 7252 |
| fVar28 | (register, 0x5060, 4) | ? | — | 6374 | 12382 | 6008 |
| fVar28 | (register, 0x5060, 4) | ? | — | 1749 | 6374 | 4625 |
| fVar28 | (register, 0x5060, 4) | ? | — | 2764 | 6374 | 3610 |
| fVar28 | (register, 0x5060, 4) | ? | — | 715 | 6377 | 5662 |
| fVar28 | (register, 0x5060, 4) | ? | — | 652 | 6377 | 5725 |
| fVar28 | (register, 0x5060, 4) | ? | — | 532 | 6377 | 5845 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 1620 | 1640 | 20 |
| fVar28 | (register, 0x50c0, 4) | ? | — | 2700 | 2738 | 38 |
| fVar28 | (register, 0x50c0, 4) | ? | — | 1593 | 1612 | 19 |
| fVar28 | (register, 0x5200, 4) | ? | — | 2597 | 2626 | 29 |
| vecOffset_00 | (VARIABLE, 0x10, 12) | ? | — | 1766 | 2944 | 1178 |
| fVar29 | (register, 0x50a0, 4) | ? | — | 6989 | 12380 | 5391 |
| fVar29 | (register, 0x50a0, 4) | ? | — | 1759 | 6989 | 5230 |
| fVar29 | (register, 0x50a0, 4) | ? | — | 2824 | 6989 | 4165 |
| fVar29 | (register, 0x50e0, 4) | ? | — | 2580 | 2614 | 34 |
| fVar20 | (unique, 0x10002551, 4) | ? | — | 5053 | 12407 | 7354 |
| fVar20 | (unique, 0x10002555, 4) | ? | — | 5053 | 12408 | 7355 |
| fVar20 | (unique, 0x10002559, 4) | ? | — | 5053 | 12409 | 7356 |
| fVar20 | (unique, 0x1000255d, 4) | ? | — | 10252 | 12410 | 2158 |
| fVar20 | (unique, 0x10002561, 4) | ? | — | 10252 | 12411 | 2159 |
| fVar20 | (register, 0x5000, 4) | ? | — | 756 | 785 | 29 |
| fVar20 | (register, 0x5000, 4) | ? | — | 900 | 929 | 29 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1168 | 9999 | 8831 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1105 | 1168 | 63 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1244 | 1266 | 22 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1326 | 1338 | 12 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1365 | 1373 | 8 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1476 | 9852 | 8376 |
| fVar20 | (register, 0x5000, 4) | ? | — | 5054 | 12379 | 7325 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1734 | 5054 | 3320 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2809 | 5054 | 2245 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1687 | 5055 | 3368 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1635 | 5055 | 3420 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2619 | 5055 | 2436 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2210 | 2231 | 21 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2302 | 2318 | 16 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2409 | 5045 | 2636 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2393 | 5045 | 2652 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2401 | 5045 | 2644 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2413 | 2428 | 15 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2559 | 5041 | 2482 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2535 | 5041 | 2506 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2553 | 5041 | 2488 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2431 | 10305 | 7874 |
| fVar20 | (register, 0x5000, 4) | ? | — | 5063 | 10182 | 5119 |
| fVar20 | (register, 0x5000, 4) | ? | — | 166 | 10177 | 10011 |
| fVar20 | (register, 0x5000, 4) | ? | — | 200 | 5063 | 4863 |
| fVar20 | (register, 0x5000, 4) | ? | — | 685 | 5053 | 4368 |
| fVar20 | (register, 0x5040, 4) | ? | — | 2078 | 2099 | 21 |
| fVar20 | (register, 0x5080, 4) | ? | — | 700 | 715 | 15 |
| fVar20 | (register, 0x5100, 4) | ? | — | 634 | 12408 | 11774 |
| fVar20 | (register, 0x5100, 4) | ? | — | 10252 | 10253 | 1 |
| fVar20 | (register, 0x5120, 4) | ? | — | 1921 | 10064 | 8143 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 2106 | 2932 | 826 |
| vecForce_01 | (VARIABLE, 0x0, 12) | ? | — | 722 | 2938 | 2216 |
| fVar21 | (register, 0x5000, 4) | ? | — | 572 | 12411 | 11839 |
| fVar21 | (register, 0x5000, 4) | ? | — | 631 | 634 | 3 |
| fVar21 | (register, 0x5020, 4) | ? | — | 762 | 780 | 18 |
| fVar21 | (register, 0x5020, 4) | ? | — | 906 | 924 | 18 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2644 | 2769 | 125 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1485 | 2644 | 1159 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1163 | 9972 | 8809 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1151 | 9972 | 8821 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1219 | 9972 | 8753 |
| fVar21 | (register, 0x5080, 4) | ? | — | 6684 | 12381 | 5697 |
| fVar21 | (register, 0x5080, 4) | ? | — | 1754 | 6684 | 4930 |
| fVar21 | (register, 0x5080, 4) | ? | — | 2769 | 6684 | 3915 |
| fVar21 | (register, 0x5080, 4) | ? | — | 1520 | 1754 | 234 |
| fVar23 | (register, 0x5020, 4) | ? | — | 10019 | 12378 | 2359 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1739 | 10019 | 8280 |
| fVar23 | (register, 0x5020, 4) | ? | — | 2814 | 10019 | 7205 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1555 | 2602 | 1047 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1687 | 12468 | 10781 |
| fVar23 | (register, 0x5020, 4) | ? | — | 705 | 10258 | 9553 |
| fVar23 | (register, 0x5020, 4) | ? | — | 640 | 10258 | 9618 |
| fVar23 | (register, 0x5020, 4) | ? | — | 520 | 10258 | 9738 |
| fVar23 | (register, 0x5040, 4) | ? | — | 768 | 787 | 19 |
| fVar23 | (register, 0x5040, 4) | ? | — | 912 | 931 | 19 |
| fVar23 | (register, 0x5060, 4) | ? | — | 2638 | 10006 | 7368 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1514 | 9858 | 8344 |
| fVar23 | (register, 0x5080, 4) | ? | — | 2688 | 2717 | 29 |
| fVar23 | (register, 0x50e0, 4) | ? | — | 2786 | 12466 | 9680 |
| uVar22 | (register, 0x5020, 4) | ? | — | 12392 | 12474 | 82 |
| uVar25 | (register, 0x5040, 4) | ? | — | 12397 | 12475 | 78 |
| uVar24 | (register, 0x5024, 4) | ? | — | 12393 | 12476 | 83 |
| pCVar15 | (unique, 0x100023d1, 8) | ? | — | 1421 | 12311 | 10890 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1441 | 1450 | 9 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1420 | 12311 | 10891 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1194 | 12311 | 11117 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1403 | 12311 | 10908 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 895 | 12311 | 11416 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1038 | 12311 | 11273 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 847 | 12311 | 11464 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 105 | 12311 | 12206 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 963 | 972 | 9 |
| CVar14 | (register, 0x4040, 8) | ? | — | 813 | 4744 | 3931 |
| CVar14 | (register, 0x4040, 8) | ? | — | 4744 | 12418 | 7674 |
| CVar14 | (register, 0x4040, 8) | ? | — | 4744 | 12416 | 7672 |
| CVar14 | (register, 0x4040, 8) | ? | — | 804 | 12417 | 11613 |
| CVar14 | (register, 0x4040, 8) | ? | — | 852 | 12415 | 11563 |
| CVar14 | (register, 0x4040, 8) | ? | — | 858 | 12421 | 11563 |
| CVar14 | (register, 0x4040, 8) | ? | — | 4638 | 12433 | 7795 |
| CVar14 | (register, 0x4040, 8) | ? | — | 965 | 4743 | 3778 |
| CVar14 | (register, 0x4040, 8) | ? | — | 1002 | 4742 | 3740 |
| CVar14 | (register, 0x4040, 8) | ? | — | 4743 | 12429 | 7686 |
| CVar14 | (register, 0x4040, 8) | ? | — | 4743 | 12427 | 7684 |
| CVar14 | (register, 0x4040, 8) | ? | — | 4749 | 12444 | 7695 |
| CVar14 | (register, 0x4040, 8) | ? | — | 1086 | 12440 | 11354 |
| CVar14 | (register, 0x4040, 8) | ? | — | 1230 | 12441 | 11211 |
| CVar14 | (register, 0x4040, 8) | ? | — | 1386 | 12457 | 11071 |
| pCVar17 | (register, 0x4048, 8) | ? | — | 1015 | 11741 | 10726 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1334 | 11472 | 10138 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 2726 | 11859 | 9133 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1685 | 11933 | 10248 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1879 | 12395 | 10516 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 495 | 12190 | 11695 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 633 | 12221 | 11588 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 2013 | 12401 | 10388 |
| this_01 | (register, 0x40a0, 8) | ? | — | 2169 | 12465 | 10296 |
| ptVar18 | (register, 0x4050, 8) | ? | — | 1242 | 11421 | 10179 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 1766 | 2926 | 1160 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 53 | 12276 | 12223 |
| bVar8 | (unique, 0x10000320, 1) | ? | — | 2348 | 11073 | 8725 |
| bVar8 | (unique, 0x10000322, 1) | ? | — | 11073 | 11075 | 2 |
| bVar8 | (unique, 0x10000323, 1) | ? | — | 11073 | 11076 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1450 | 1455 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 2509 | 2514 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 2290 | 2295 | 5 |
| nProcContFlags | (register, 0x4008, 8) | ? | — | 824 | 1792 | 968 |
| pCVar7 | (unique, 0x100019f6, 8) | ? | — | 11974 | 12387 | 413 |
| this | (register, 0x4000, 8) | ? | — | 1468 | 12495 | 11027 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1472 | 2509 | 1037 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2288 | 2290 | 2 |
| iVar9 | (register, 0x4000, 2) | ? | — | 1942 | 1948 | 6 |
| iVar9 | (register, 0x4000, 2) | ? | — | 1975 | 1989 | 14 |
| iVar9 | (register, 0x4000, 2) | ? | — | 1993 | 1995 | 2 |
| iVar9 | (register, 0x4000, 2) | ? | — | 2171 | 2174 | 3 |
| iVar9 | (register, 0x4000, 2) | ? | — | 2365 | 2374 | 9 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2205 | 12051 | 9846 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 119 | 12082 | 11963 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 154 | 4968 | 4814 |
| pCVar11 | (register, 0x40a0, 8) | ? | — | 231 | 12105 | 11874 |
| this_00 | (register, 0x4000, 8) | ? | — | 2169 | 2171 | 2 |
| ptVar13 | (register, 0x4040, 8) | ? | — | 1491 | 11886 | 10395 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 260 | 12106 | 11846 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 4418 | 4421 | 3 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 230 | 4418 | 4188 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 162 | 12093 | 11931 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 196 | 12099 | 11903 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nProcContFlags | uint32 * | 1 |
| this | CBmx * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar26 | (register, 0x5020, 4) | 0x78b0cc | FLOAT_ADD@0x78b0d0 |
| fVar26 | (register, 0x5040, 4) | 0x78b128 | COPY@0x78b12c |
| fVar26 | (register, 0x5040, 4) | 0x78b55c | FLOAT_MULT@0x78b58c |
| fVar28 | (register, 0x5040, 4) | 0x78b0cc | FLOAT_ADD@0x78b0d0 |
| fVar28 | (register, 0x5060, 4) | 0x78b128 | COPY@0x78b12c |
| fVar28 | (register, 0x5060, 4) | 0x78b55c | FLOAT_MULT@0x78b590 |
| fVar29 | (register, 0x50a0, 4) | 0x78b128 | COPY@0x78b12c |
| fVar20 | (register, 0x5000, 4) | 0x78b128 | COPY@0x78b12c |
| fVar20 | (register, 0x5000, 4) | 0x78b0cc | FLOAT_MULT@0x78b0f8 |
| fVar20 | (register, 0x5000, 4) | 0x78b5e4 | CALL@0x78b5e8 |
| fVar20 | (register, 0x5000, 4) | 0x78b67c | STORE@0x78b67c |
| fVar20 | (register, 0x5000, 4) | 0x78b40c | FLOAT_LESS@0x78b410 |
| fVar20 | (register, 0x5000, 4) | 0x78b55c | FLOAT_MULT@0x78b578 |
| fVar20 | (register, 0x5100, 4) | 0x78b520 | FLOAT_MULT@0x78b550, COPY@0x78b558, FLOAT_MULT@0x78b538 |
| fVar21 | (register, 0x5040, 4) | 0x78afd8 | FLOAT_MULT@0x78afd8 |
| fVar21 | (register, 0x5080, 4) | 0x78b128 | COPY@0x78b12c |
| fVar23 | (register, 0x5020, 4) | 0x78b128 | COPY@0x78b12c |
| fVar23 | (register, 0x5020, 4) | 0x78b55c | FLOAT_MULT@0x78b588 |
| pCVar15 | (unique, 0x100023d1, 8) | 0x78acc0 | INT_EQUAL@0x78acc0, PTRSUB@0x78b394 |
| CVar14 | (register, 0x4040, 8) | 0x78af38 | STORE@0x78af38 |
| CVar14 | (register, 0x4040, 8) | 0x78af80 | SUBPIECE@0x78af98, CAST@0x78afa0 |
| CVar14 | (register, 0x4040, 8) | 0x78aeb8 | STORE@0x78aebc, SUBPIECE@0x78af78, MULTIEQUAL@0x78af80, MULTIEQUAL@0x78af80 |
| CVar14 | (register, 0x4040, 8) | 0x78aefc | CAST@0x78afc0 |
| bVar8 | (unique, 0x10000320, 1) | 0x78b2bc | CBRANCH@0x78b330 |
| pCVar11 | (register, 0x40a0, 8) | 0x78b3d0 | INT_NOTEQUAL@0x78b428, PTRSUB@0x78b42c |
| pCVar12 | (register, 0x4000, 8) | 0x78b428 | INT_NOTEQUAL@0x78b43c, PTRSUB@0x78b440 |
| pCVar12 | (register, 0x4000, 8) | 0x78b40c | MULTIEQUAL@0x78b428 |

### SSA Def-Use Graph

Nodes: 179 | Edges: 669

## Decompiler AST

Nodes: 3448 | Edges: 3447

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78ab64 | — |
| block_1 | BlockNode | B1 | 0x78ae78 | — |
| block_2 | BlockNode | B2 | 0x78af2c | — |
| block_3 | BlockNode | B3 | 0x78ae9c | — |
| block_4 | BlockNode | B4 | 0x78af38 | — |
| block_5 | BlockNode | B5 | 0x78ae34 | — |
| block_6 | BlockNode | B6 | 0x78adf8 | — |
| block_7 | BlockNode | B7 | 0x78ae20 | — |
| block_8 | BlockNode | B8 | 0x78aeb0 | — |
| block_9 | BlockNode | B9 | 0x78ae28 | — |
| block_10 | BlockNode | B10 | 0x78aeb8 | — |
| block_11 | BlockNode | B11 | 0x78af70 | — |
| block_12 | BlockNode | B12 | 0x78af78 | — |
| block_13 | BlockNode | B13 | 0x78aecc | — |
| block_14 | BlockNode | B14 | 0x78aed8 | — |
| block_15 | BlockNode | B15 | 0x78af80 | — |
| block_16 | BlockNode | B16 | 0x78af9c | — |
| block_17 | BlockNode | B17 | 0x78adb0 | — |
| block_18 | BlockNode | B18 | 0x78aeec | — |
| block_19 | BlockNode | B19 | 0x78ade8 | — |
| block_20 | BlockNode | B20 | 0x78aefc | — |
| block_21 | BlockNode | B21 | 0x78af08 | — |
| block_22 | BlockNode | B22 | 0x78afb8 | — |
| block_23 | BlockNode | B23 | 0x78af14 | — |
| block_24 | BlockNode | B24 | 0x78afd8 | — |
| block_25 | BlockNode | B25 | 0x78afec | — |
| block_26 | BlockNode | B26 | 0x78acc8 | — |
| block_27 | BlockNode | B27 | 0x78acb0 | — |
| block_28 | BlockNode | B28 | 0x78abcc | — |
| block_29 | BlockNode | B29 | 0x78abf0 | — |
| block_30 | BlockNode | B30 | 0x78abf8 | — |
| block_31 | BlockNode | B31 | 0x78affc | — |
| block_32 | BlockNode | B32 | 0x78b014 | — |
| block_33 | BlockNode | B33 | 0x78b01c | — |
| block_34 | BlockNode | B34 | 0x78ac38 | — |
| block_35 | BlockNode | B35 | 0x78ac50 | — |
| block_36 | BlockNode | B36 | 0x78ac58 | — |
| block_37 | BlockNode | B37 | 0x78ac60 | — |
| block_38 | BlockNode | B38 | 0x78b09c | — |
| block_39 | BlockNode | B39 | 0x78ac70 | — |
| block_40 | BlockNode | B40 | 0x78b0cc | — |
| block_41 | BlockNode | B41 | 0x78b128 | — |
| block_42 | BlockNode | B42 | 0x78b130 | — |
| block_43 | BlockNode | B43 | 0x78b144 | — |
| block_44 | BlockNode | B44 | 0x78b14c | — |
| block_45 | BlockNode | B45 | 0x78b168 | — |
| block_46 | BlockNode | B46 | 0x78b174 | — |
| block_47 | BlockNode | B47 | 0x78b180 | — |
| block_48 | BlockNode | B48 | 0x78b18c | — |
| block_49 | BlockNode | B49 | 0x78b1c0 | — |
| block_50 | BlockNode | B50 | 0x78b1d0 | — |
| block_51 | BlockNode | B51 | 0x78b1e0 | — |
| block_52 | BlockNode | B52 | 0x78b1f4 | — |
| block_53 | BlockNode | B53 | 0x78b25c | — |
| block_54 | BlockNode | B54 | 0x78b26c | — |
| block_55 | BlockNode | B55 | 0x78b274 | — |
| block_56 | BlockNode | B56 | 0x78b28c | — |
| block_57 | BlockNode | B57 | 0x78b290 | — |
| block_58 | BlockNode | B58 | 0x78b2a4 | — |
| block_59 | BlockNode | B59 | 0x78b2b8 | — |
| block_60 | BlockNode | B60 | 0x78b2b0 | — |
| block_61 | BlockNode | B61 | 0x78b2bc | — |
| block_62 | BlockNode | B62 | 0x78b308 | — |
| block_63 | BlockNode | B63 | 0x78b318 | — |
| block_64 | BlockNode | B64 | 0x78b320 | — |
| block_65 | BlockNode | B65 | 0x78b2ec | — |
| block_66 | BlockNode | B66 | 0x78b330 | — |
| block_67 | BlockNode | B67 | 0x78b5b8 | — |
| block_68 | BlockNode | B68 | 0x78b5e0 | — |
| block_69 | BlockNode | B69 | 0x78b5e4 | — |
| block_70 | BlockNode | B70 | 0x78b630 | — |
| block_71 | BlockNode | B71 | 0x78b65c | — |
| block_72 | BlockNode | B72 | 0x78b640 | — |
| block_73 | BlockNode | B73 | 0x78b664 | — |
| block_74 | BlockNode | B74 | 0x78b678 | — |
| block_75 | BlockNode | B75 | 0x78b67c | — |
| block_76 | BlockNode | B76 | 0x78b64c | — |
| block_77 | BlockNode | B77 | 0x78b600 | — |
| block_78 | BlockNode | B78 | 0x78b618 | — |
| block_79 | BlockNode | B79 | 0x78b624 | — |
| block_80 | BlockNode | B80 | 0x78b334 | — |
| block_81 | BlockNode | B81 | 0x78b34c | — |
| block_82 | BlockNode | B82 | 0x78b374 | — |
| block_83 | BlockNode | B83 | 0x78b384 | — |
| block_84 | BlockNode | B84 | 0x78b38c | — |
| block_85 | BlockNode | B85 | 0x78acc0 | — |
| block_86 | BlockNode | B86 | 0x78b394 | — |
| block_87 | BlockNode | B87 | 0x78b3ac | — |
| block_88 | BlockNode | B88 | 0x78b3bc | — |
| block_89 | BlockNode | B89 | 0x78b3d0 | — |
| block_90 | BlockNode | B90 | 0x78b3e4 | — |
| block_91 | BlockNode | B91 | 0x78b3f4 | — |
| block_92 | BlockNode | B92 | 0x78b408 | — |
| block_93 | BlockNode | B93 | 0x78b40c | — |
| block_94 | BlockNode | B94 | 0x78b418 | — |
| block_95 | BlockNode | B95 | 0x78b428 | — |
| block_96 | BlockNode | B96 | 0x78b42c | — |
| block_97 | BlockNode | B97 | 0x78b43c | — |
| block_98 | BlockNode | B98 | 0x78b440 | — |
| block_99 | BlockNode | B99 | 0x78b450 | — |
| block_100 | BlockNode | B100 | 0x78b45c | — |
| block_101 | BlockNode | B101 | 0x78b46c | — |
| block_102 | BlockNode | B102 | 0x78b478 | — |
| block_103 | BlockNode | B103 | 0x78b484 | — |
| block_104 | BlockNode | B104 | 0x78b490 | — |
| block_105 | BlockNode | B105 | 0x78b59c | — |
| block_106 | BlockNode | B106 | 0x78b59c | — |
| block_107 | BlockNode | B107 | 0x78b49c | — |
| block_108 | BlockNode | B108 | 0x78b4ac | — |
| block_109 | BlockNode | B109 | 0x78b4bc | — |
| block_110 | BlockNode | B110 | 0x78b4c8 | — |
| block_111 | BlockNode | B111 | 0x78b510 | — |
| block_112 | BlockNode | B112 | 0x78b51c | — |
| block_113 | BlockNode | B113 | 0x78b520 | — |
| block_114 | BlockNode | B114 | 0x78b548 | — |
| block_115 | BlockNode | B115 | 0x78b558 | — |
| block_116 | BlockNode | B116 | 0x78b52c | — |
| block_117 | BlockNode | B117 | 0x78b55c | — |
| block_118 | BlockNode | B118 | 0x78b59c | — |
| stmt_0 | StmtNode | assignment | 0x78ab80 | 0 |
| expr_1 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78ab80 | 1 |
| expr_3 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78ab80 | 2 |
| expr_5 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x1000036e, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78ab80 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037e, 8), (const, 0x4b, 8) | — | — |
| stmt_8 | StmtNode | load | 0x78ab88 | 4 |
| expr_9 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78ab88 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x78ab88 | 6 |
| expr_13 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78ab88 | 7 |
| expr_15 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78ab88 | 8 |
| expr_17 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78ab88 | 9 |
| expr_19 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003b6, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78ab88 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003c6, 8), (const, 0x32, 8) | — | — |
| stmt_22 | StmtNode | load | 0x78ab8c | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10002565, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x78ab8c | 12 |
| expr_25 | ExprNode | (unique, 0x10002565, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | load | 0x78ab98 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x78ab98 | 14 |
| expr_29 | ExprNode | (unique, 0x10000356, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78ab98 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000356, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x78ab9c | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffc, 2) | — | — |
| stmt_34 | StmtNode | store | 0x78aba0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000256d, 8), (unique, 0x24300, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x78aba0 | 18 |
| expr_37 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x78aba0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x78aba0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000256d, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | load | 0x78aba4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x78aba4 | 22 |
| expr_45 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78aba4 | 23 |
| expr_47 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100003e6, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78aba4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000406, 8) (unique, 0x100003f6, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x78aba4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000416, 8) (unique, 0x10000406, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x78aba4 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000416, 8), (const, 0x5a, 8) | — | — |
| stmt_54 | StmtNode | store | 0x78aba8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x78aba8 | 28 |
| expr_57 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x78aba8 | 29 |
| expr_59 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x78aba8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa38, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78abac | 31 |
| expr_63 | ExprNode | (unique, 0x100002c2, 1) (unique, 0x10002575, 1), (const, 0x3, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x78abac | 32 |
| expr_65 | ExprNode | (unique, 0x10002575, 1) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x78abc8 | 33 |
| expr_67 | ExprNode | None (unique, 0x100002c2, 1) | — | — |
| stmt_68 | StmtNode | load | 0x78abcc | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x78abd4 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | store | 0x78abd8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x78abd8 | 37 |
| expr_75 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x59c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x78abd8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59c, 4) | — | — |
| stmt_78 | StmtNode | load | 0x78abdc | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x78abdc | 40 |
| expr_81 | ExprNode | (unique, 0x10000436, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x78abdc | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000436, 8), (const, 0x800, 8) | — | — |
| stmt_84 | StmtNode | load | 0x78abe0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x78abe0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000044e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x78abe0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x1000044e, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x78abe0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045e, 8), (const, 0x5a0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x78abe4 | 46 |
| expr_93 | ExprNode | (unique, 0x24900, 1) (unique, 0x10002684, 1), (const, 0xf7, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x78abe4 | 47 |
| expr_95 | ExprNode | (unique, 0x10002684, 1) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | store | 0x78abe8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10002685, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x78abe8 | 49 |
| expr_99 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x5a6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x78abe8 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5a6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x78abe8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000476, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x78abe8 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000476, 8), (const, 0x800, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x78abe8 | 53 |
| expr_107 | ExprNode | (unique, 0x10002685, 1) (unique, 0x24900, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x78abec | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x78abec | 55 |
| expr_111 | ExprNode | None (ram, 0x78b38c, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | call | 0x78abf0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x78abf0 | 57 |
| expr_115 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x5aa, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x78abf0 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5aa, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x78abf4 | 59 |
| expr_119 | ExprNode | None (ram, 0x78b38c, 1), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | load | 0x78abf8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100023e2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x78abf8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000048e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x78abf8 | 62 |
| expr_125 | ExprNode | (unique, 0x10002319, 8) (unique, 0x1000048e, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x78abf8 | 63 |
| expr_127 | ExprNode | (unique, 0x100023a7, 8) (unique, 0x10002319, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x78abf8 | 64 |
| expr_129 | ExprNode | (unique, 0x100023c0, 8) (unique, 0x100023a7, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x78abf8 | 65 |
| expr_131 | ExprNode | (unique, 0x100023c9, 8) (unique, 0x100023c0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x78abf8 | 66 |
| expr_133 | ExprNode | (unique, 0x100023e2, 8) (unique, 0x100023c9, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x78abfc | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78abfc | 68 |
| expr_137 | ExprNode | (unique, 0x10000496, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x78abfc | 69 |
| expr_139 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x10000496, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x78abfc | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a6, 8), (const, 0x5a0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x78ac04 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x78ac04 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x19, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x78ac08 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78ac08 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (unique, 0x10002686, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x78ac08 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x720, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x78ac08 | 76 |
| expr_153 | ExprNode | (unique, 0x10002686, 4) (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | call | 0x78ac0c | 77 |
| expr_155 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x78ac0c | 78 |
| expr_157 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x5bc, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x78ac0c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5bc, 4) | — | — |
| stmt_160 | StmtNode | load | 0x78ac10 | 80 |
| expr_161 | ExprNode | (unique, 0x1000268a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x78ac10 | 81 |
| expr_163 | ExprNode | (unique, 0x100004c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78ac10 | 82 |
| expr_165 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x100004c6, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78ac10 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d6, 8), (const, 0x5a0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78ac10 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (unique, 0x1000268a, 8) | — | — |
| stmt_170 | StmtNode | call | 0x78ac14 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x78ac14 | 86 |
| expr_173 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x5c0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x78ac14 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5c0, 4) | — | — |
| stmt_176 | StmtNode | load | 0x78ac18 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x78ac18 | 89 |
| expr_179 | ExprNode | (unique, 0x100004ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x78ac18 | 90 |
| expr_181 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100004ee, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x78ac18 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004fe, 8), (const, 0x4a8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x78ac1c | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x78ac1c | 93 |
| expr_187 | ExprNode | (unique, 0x10000516, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x78ac1c | 94 |
| expr_189 | ExprNode | (unique, 0x10000526, 8) (unique, 0x10000516, 8), (const, 0x830, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x78ac1c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000526, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | load | 0x78ac20 | 96 |
| expr_193 | ExprNode | (unique, 0x10002692, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x78ac20 | 97 |
| expr_195 | ExprNode | (unique, 0x1000053e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x78ac20 | 98 |
| expr_197 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x1000053e, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x78ac20 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000054e, 8), (const, 0x5a0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x78ac20 | 100 |
| expr_201 | ExprNode | (register, 0x40a0, 8) (unique, 0x10002692, 8) | — | — |
| stmt_202 | StmtNode | load | 0x78ac28 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x78ac28 | 102 |
| expr_205 | ExprNode | (unique, 0x10000566, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x78ac28 | 103 |
| expr_207 | ExprNode | (unique, 0x10000576, 8) (unique, 0x10000566, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x78ac28 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000576, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x78ac2c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x78ac2c | 106 |
| expr_213 | ExprNode | (unique, 0x1000058e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78ac2c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000058e, 8), (const, 0x828, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x78ac30 | 108 |
| expr_217 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x78ac34 | 109 |
| expr_219 | ExprNode | None (ram, 0x78affc, 1), (register, 0x100, 1) | — | — |
| stmt_220 | StmtNode | load | 0x78ac38 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x78ac38 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | load | 0x78ac3c | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x78ac3c | 113 |
| expr_227 | ExprNode | (unique, 0x100005ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x78ac3c | 114 |
| expr_229 | ExprNode | (unique, 0x100005be, 8) (unique, 0x100005ae, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x78ac3c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005be, 8), (const, 0x60c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x78ac40 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x78ac40 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x78ac44 | 118 |
| expr_237 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | store | 0x78ac48 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x78ac48 | 120 |
| expr_241 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x5ff, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x78ac48 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5ff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x78ac48 | 122 |
| expr_245 | ExprNode | (unique, 0x100005d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x78ac48 | 123 |
| expr_247 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x100005d6, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x78ac48 | 124 |
| expr_249 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100005e6, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x78ac48 | 125 |
| expr_251 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100005f6, 8), (const, 0xc8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x78ac48 | 126 |
| expr_253 | ExprNode | (unique, 0x10000616, 8) (unique, 0x10000606, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x78ac48 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000616, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x78ac4c | 128 |
| expr_257 | ExprNode | None (ram, 0x78ac58, 1), (register, 0x101, 1) | — | — |
| stmt_258 | StmtNode | load | 0x78ac50 | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000269e, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x78ac50 | 130 |
| expr_261 | ExprNode | (unique, 0x1000062e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x78ac50 | 131 |
| expr_263 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x1000062e, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x78ac50 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000063e, 8), (const, 0x568, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x78ac50 | 133 |
| expr_267 | ExprNode | (unique, 0x1000269e, 8) (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x78ac54 | 134 |
| expr_269 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002c4, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x78ac54 | 135 |
| expr_271 | ExprNode | None (ram, 0x78ac60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x78ac54 | 136 |
| expr_273 | ExprNode | (unique, 0x100002c3, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x78ac54 | 137 |
| expr_275 | ExprNode | (unique, 0x100002c4, 1) (unique, 0x100002c3, 1), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | load | 0x78ac58 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x78ac58 | 139 |
| expr_279 | ExprNode | (unique, 0x10000656, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x78ac58 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000656, 8), (const, 0xa08, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x78ac5c | 141 |
| expr_283 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x78ac5c | 142 |
| expr_285 | ExprNode | None (ram, 0x78b130, 1), (unique, 0x31300, 1) | — | — |
| stmt_286 | StmtNode | load | 0x78ac60 | 143 |
| expr_287 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x78ac60 | 144 |
| expr_289 | ExprNode | (unique, 0x1000066e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x78ac60 | 145 |
| expr_291 | ExprNode | (unique, 0x1000067e, 8) (unique, 0x1000066e, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x78ac60 | 146 |
| expr_293 | ExprNode | (unique, 0x1000068e, 8) (unique, 0x1000067e, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x78ac60 | 147 |
| expr_295 | ExprNode | (unique, 0x1000069e, 8) (unique, 0x1000068e, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x78ac60 | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000069e, 8), (const, 0x32, 8) | — | — |
| stmt_298 | StmtNode | load | 0x78ac64 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x78ac64 | 150 |
| expr_301 | ExprNode | (unique, 0x100006b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x78ac64 | 151 |
| expr_303 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x100006b6, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x78ac64 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c6, 8), (const, 0x608, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x78ac68 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1d4, 2) | — | — |
| stmt_308 | StmtNode | branch | 0x78ac6c | 154 |
| expr_309 | ExprNode | None (ram, 0x78b09c, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | load | 0x78ac80 | 155 |
| expr_311 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10002321, 8) | — | — |
| stmt_312 | StmtNode | load | 0x78ac80 | 156 |
| expr_313 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x78ac80 | 157 |
| expr_315 | ExprNode | (unique, 0x100006de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x78ac80 | 158 |
| expr_317 | ExprNode | (unique, 0x100006ee, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x78ac80 | 159 |
| expr_319 | ExprNode | (unique, 0x100006f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x78ac80 | 160 |
| expr_321 | ExprNode | (unique, 0x10000706, 8) (unique, 0x100006de, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x78ac80 | 161 |
| expr_323 | ExprNode | (unique, 0x10000716, 8) (unique, 0x100006f6, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x78ac80 | 162 |
| expr_325 | ExprNode | (unique, 0x10000726, 8) (unique, 0x10000706, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x78ac80 | 163 |
| expr_327 | ExprNode | (unique, 0x10000736, 8) (unique, 0x10000716, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x78ac80 | 164 |
| expr_329 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000726, 8), (const, 0x68, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x78ac80 | 165 |
| expr_331 | ExprNode | (unique, 0x1000074e, 8) (unique, 0x10000736, 8), (const, 0x68, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x78ac80 | 166 |
| expr_333 | ExprNode | (unique, 0x1000075e, 8) (unique, 0x1000074e, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x78ac80 | 167 |
| expr_335 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000075e, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x78ac80 | 168 |
| expr_337 | ExprNode | (unique, 0x10002321, 8) (unique, 0x100006ee, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | load | 0x78ac84 | 169 |
| expr_339 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x78ac84 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x78ac88 | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f333333, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x78ac88 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_346 | StmtNode | load | 0x78ac8c | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x78ac8c | 174 |
| expr_349 | ExprNode | (unique, 0x1000077e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x78ac8c | 175 |
| expr_351 | ExprNode | (unique, 0x1000078e, 8) (unique, 0x1000077e, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x78ac8c | 176 |
| expr_353 | ExprNode | (unique, 0x1000079e, 8) (unique, 0x1000078e, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x78ac8c | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000079e, 8), (const, 0xb4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x78ac90 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x78ac94 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x78ac94 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | load | 0x78ac98 | 181 |
| expr_363 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x78ac98 | 182 |
| expr_365 | ExprNode | (unique, 0x100007b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x78ac98 | 183 |
| expr_367 | ExprNode | (unique, 0x100007c6, 8) (unique, 0x100007b6, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x78ac98 | 184 |
| expr_369 | ExprNode | (unique, 0x100007d6, 8) (unique, 0x100007c6, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x78ac98 | 185 |
| expr_371 | ExprNode | (unique, 0x100007e6, 8) (unique, 0x100007d6, 8), (const, 0x68, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x78ac98 | 186 |
| expr_373 | ExprNode | (unique, 0x100007f6, 8) (unique, 0x100007e6, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x78ac98 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007f6, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x78ac9c | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x78aca0 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78ab80 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x78ab80 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 2 | 0x78ab80 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x4c0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000036e, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x78ab80 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037e, 8), (const, 0x4b, 8) | inferred |
| 4 | 0x78ab88 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x78ab88 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 6 | 0x78ab88 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78ab88 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78ab88 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 9 | 0x78ab88 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003b6, 8), (const, 0x0, 8) | inferred |
| 10 | 0x78ab88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c6, 8), (const, 0x32, 8) | inferred |
| 11 | 0x78ab8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10002565, 8) | exact |
| 12 | 0x78ab8c | (unique, 0x10002565, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002565, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x78ab98 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x78ab98 | (unique, 0x10000356, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000356, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 15 | 0x78ab98 | (unique, 0xe300, 8) = ptradd((unique, 0x10000356, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000356, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x78ab9c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffc, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffc, 2) | inferred |
| 17 | 0x78aba0 | *((unique, 0x1000256d, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0x1000256d, 8), (unique, 0x24300, 2) | exact |
| 18 | 0x78aba0 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x3a, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x3a, 4) | inferred |
| 19 | 0x78aba0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 20 | 0x78aba0 | (unique, 0x1000256d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000256d, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x78aba4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x78aba4 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x78aba4 | (unique, 0x100003f6, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x100003e6, 8), (const, 0x0, 8) | inferred |
| 24 | 0x78aba4 | (unique, 0x10000406, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x100003f6, 8), (const, 0x0, 8) | inferred |
| 25 | 0x78aba4 | (unique, 0x10000416, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x10000406, 8), (const, 0x0, 8) | inferred |
| 26 | 0x78aba4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000416, 8), (const, 0x5a, 8) | inferred |
| 27 | 0x78aba8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 28 | 0x78aba8 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x41, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x41, 4) | inferred |
| 29 | 0x78aba8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x41, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x41, 4) | inferred |
| 30 | 0x78aba8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa38, 8) | inferred |
| 31 | 0x78abac | (unique, 0x100002c2, 1) = int_right((unique, 0x10002575, 1), (const, 0x3, 4)) | (unique, 0x100002c2, 1) | (unique, 0x10002575, 1), (const, 0x3, 4) | inferred |
| 32 | 0x78abac | (unique, 0x10002575, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10002575, 1) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x78abc8 | goto *((unique, 0x100002c2, 1)) |  | (unique, 0x100002c2, 1) | inferred |
| 34 | 0x78abcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 35 | 0x78abd4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 36 | 0x78abd8 | *((register, 0x4008, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | exact |
| 37 | 0x78abd8 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x59c, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x59c, 4) | inferred |
| 38 | 0x78abd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59c, 4) | inferred |
| 39 | 0x78abdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x78abdc | (unique, 0x10000436, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x78abdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000436, 8), (const, 0x800, 8) | inferred |
| 42 | 0x78abe0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x78abe0 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x78abe0 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 45 | 0x78abe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045e, 8), (const, 0x5a0, 8) | inferred |
| 46 | 0x78abe4 | (unique, 0x24900, 1) = int_and((unique, 0x10002684, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x10002684, 1), (const, 0xf7, 1) | inferred |
| 47 | 0x78abe4 | (unique, 0x10002684, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10002684, 1) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x78abe8 | *((unique, 0xbc00, 8)) = (unique, 0x10002685, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10002685, 1) | exact |
| 49 | 0x78abe8 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x5a6, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x5a6, 4) | inferred |
| 50 | 0x78abe8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a6, 4) | inferred |
| 51 | 0x78abe8 | (unique, 0x10000476, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x78abe8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000476, 8), (const, 0x800, 8) | inferred |
| 53 | 0x78abe8 | (unique, 0x10002685, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10002685, 1) | (unique, 0x24900, 1) | inferred |
| 54 | 0x78abec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x78abec | if ((unique, 0x31600, 1)) goto (ram, 0x78b38c, 1) |  | (ram, 0x78b38c, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x78abf0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x78abf0 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x5aa, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x5aa, 4) | inferred |
| 58 | 0x78abf0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5aa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5aa, 4) | inferred |
| 59 | 0x78abf4 | if ((register, 0x4000, 1)) goto (ram, 0x78b38c, 1) |  | (ram, 0x78b38c, 1), (register, 0x4000, 1) | inferred |
| 60 | 0x78abf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100023e2, 8) | exact |
| 61 | 0x78abf8 | (unique, 0x1000048e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x78abf8 | (unique, 0x10002319, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x0, 8)) | (unique, 0x10002319, 8) | (unique, 0x1000048e, 8), (const, 0x0, 8) | inferred |
| 63 | 0x78abf8 | (unique, 0x100023a7, 8) = ptrsub((unique, 0x10002319, 8), (const, 0x0, 8)) | (unique, 0x100023a7, 8) | (unique, 0x10002319, 8), (const, 0x0, 8) | inferred |
| 64 | 0x78abf8 | (unique, 0x100023c0, 8) = ptrsub((unique, 0x100023a7, 8), (const, 0x0, 8)) | (unique, 0x100023c0, 8) | (unique, 0x100023a7, 8), (const, 0x0, 8) | inferred |
| 65 | 0x78abf8 | (unique, 0x100023c9, 8) = ptrsub((unique, 0x100023c0, 8), (const, 0x0, 8)) | (unique, 0x100023c9, 8) | (unique, 0x100023c0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x78abf8 | (unique, 0x100023e2, 8) = ptrsub((unique, 0x100023c9, 8), (const, 0x0, 8)) | (unique, 0x100023e2, 8) | (unique, 0x100023c9, 8), (const, 0x0, 8) | inferred |
| 67 | 0x78abfc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x78abfc | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x78abfc | (unique, 0x100004a6, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000496, 8), (const, 0x0, 8) | inferred |
| 70 | 0x78abfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a6, 8), (const, 0x5a0, 8) | inferred |
| 71 | 0x78ac04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x78ac04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 73 | 0x78ac08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x78ac08 | (register, 0x4008, 8) = int_zext((unique, 0x10002686, 4)) | (register, 0x4008, 8) | (unique, 0x10002686, 4) | inferred |
| 75 | 0x78ac08 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x720, 8) | inferred |
| 76 | 0x78ac08 | (unique, 0x10002686, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10002686, 4) | (unique, 0x48f00, 4) | inferred |
| 77 | 0x78ac0c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x78ac0c | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x5bc, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x5bc, 4) | inferred |
| 79 | 0x78ac0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5bc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5bc, 4) | inferred |
| 80 | 0x78ac10 | (unique, 0x1000268a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000268a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x78ac10 | (unique, 0x100004c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x78ac10 | (unique, 0x100004d6, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100004c6, 8), (const, 0x0, 8) | inferred |
| 83 | 0x78ac10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d6, 8), (const, 0x5a0, 8) | inferred |
| 84 | 0x78ac10 | (register, 0x4000, 8) = cast((unique, 0x1000268a, 8)) | (register, 0x4000, 8) | (unique, 0x1000268a, 8) | inferred |
| 85 | 0x78ac14 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x78ac14 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x5c0, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x5c0, 4) | inferred |
| 87 | 0x78ac14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5c0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5c0, 4) | inferred |
| 88 | 0x78ac18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x78ac18 | (unique, 0x100004ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x78ac18 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100004ee, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100004ee, 8), (const, 0x0, 8) | inferred |
| 91 | 0x78ac18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004fe, 8), (const, 0x4a8, 8) | inferred |
| 92 | 0x78ac1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x78ac1c | (unique, 0x10000516, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x78ac1c | (unique, 0x10000526, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x830, 8)) | (unique, 0x10000526, 8) | (unique, 0x10000516, 8), (const, 0x830, 8) | inferred |
| 95 | 0x78ac1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000526, 8), (const, 0x10, 8) | inferred |
| 96 | 0x78ac20 | (unique, 0x10002692, 8) = *((const, 0x1b1, 4)) | (unique, 0x10002692, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x78ac20 | (unique, 0x1000053e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x78ac20 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 99 | 0x78ac20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054e, 8), (const, 0x5a0, 8) | inferred |
| 100 | 0x78ac20 | (register, 0x40a0, 8) = cast((unique, 0x10002692, 8)) | (register, 0x40a0, 8) | (unique, 0x10002692, 8) | inferred |
| 101 | 0x78ac28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x78ac28 | (unique, 0x10000566, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000566, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 103 | 0x78ac28 | (unique, 0x10000576, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x10000566, 8), (const, 0x0, 8) | inferred |
| 104 | 0x78ac28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000576, 8), (const, 0x4, 8) | inferred |
| 105 | 0x78ac2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x78ac2c | (unique, 0x1000058e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x78ac2c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x828, 8)) | (unique, 0xc200, 8) | (unique, 0x1000058e, 8), (const, 0x828, 8) | inferred |
| 108 | 0x78ac30 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x78ac34 | if ((register, 0x100, 1)) goto (ram, 0x78affc, 1) |  | (ram, 0x78affc, 1), (register, 0x100, 1) | inferred |
| 110 | 0x78ac38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x78ac38 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 112 | 0x78ac3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x78ac3c | (unique, 0x100005ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x78ac3c | (unique, 0x100005be, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0x100005ae, 8), (const, 0x0, 8) | inferred |
| 115 | 0x78ac3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x100005be, 8), (const, 0x60c, 8) | inferred |
| 116 | 0x78ac40 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x78ac40 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x78ac44 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 119 | 0x78ac48 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 120 | 0x78ac48 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x5ff, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x5ff, 4) | inferred |
| 121 | 0x78ac48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5ff, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5ff, 4) | inferred |
| 122 | 0x78ac48 | (unique, 0x100005d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x78ac48 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100005d6, 8), (const, 0x0, 8) | inferred |
| 124 | 0x78ac48 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100005e6, 8), (const, 0x0, 8) | inferred |
| 125 | 0x78ac48 | (unique, 0x10000606, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0xc8, 8)) | (unique, 0x10000606, 8) | (unique, 0x100005f6, 8), (const, 0xc8, 8) | inferred |
| 126 | 0x78ac48 | (unique, 0x10000616, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x10000606, 8), (const, 0x0, 8) | inferred |
| 127 | 0x78ac48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000616, 8), (const, 0x4, 8) | inferred |
| 128 | 0x78ac4c | if ((register, 0x101, 1)) goto (ram, 0x78ac58, 1) |  | (ram, 0x78ac58, 1), (register, 0x101, 1) | inferred |
| 129 | 0x78ac50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000269e, 8) | exact |
| 130 | 0x78ac50 | (unique, 0x1000062e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x78ac50 | (unique, 0x1000063e, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x0, 8)) | (unique, 0x1000063e, 8) | (unique, 0x1000062e, 8), (const, 0x0, 8) | inferred |
| 132 | 0x78ac50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000063e, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000063e, 8), (const, 0x568, 8) | inferred |
| 133 | 0x78ac50 | (unique, 0x1000269e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000269e, 8) | (unique, 0xbc00, 8) | inferred |
| 134 | 0x78ac54 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002c4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002c4, 1), (const, 0x0, 1) | inferred |
| 135 | 0x78ac54 | if ((unique, 0x30c00, 1)) goto (ram, 0x78ac60, 1) |  | (ram, 0x78ac60, 1), (unique, 0x30c00, 1) | inferred |
| 136 | 0x78ac54 | (unique, 0x100002c3, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100002c3, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 137 | 0x78ac54 | (unique, 0x100002c4, 1) = int_and((unique, 0x100002c3, 1), (const, 0x1, 1)) | (unique, 0x100002c4, 1) | (unique, 0x100002c3, 1), (const, 0x1, 1) | inferred |
| 138 | 0x78ac58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x78ac58 | (unique, 0x10000656, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x78ac58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000656, 8), (const, 0xa08, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000656, 8), (const, 0xa08, 8) | inferred |
| 141 | 0x78ac5c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 142 | 0x78ac5c | if ((unique, 0x31300, 1)) goto (ram, 0x78b130, 1) |  | (ram, 0x78b130, 1), (unique, 0x31300, 1) | inferred |
| 143 | 0x78ac60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 144 | 0x78ac60 | (unique, 0x1000066e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x78ac60 | (unique, 0x1000067e, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x0, 8)) | (unique, 0x1000067e, 8) | (unique, 0x1000066e, 8), (const, 0x0, 8) | inferred |
| 146 | 0x78ac60 | (unique, 0x1000068e, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (unique, 0x1000067e, 8), (const, 0x0, 8) | inferred |
| 147 | 0x78ac60 | (unique, 0x1000069e, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (unique, 0x1000068e, 8), (const, 0x0, 8) | inferred |
| 148 | 0x78ac60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000069e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000069e, 8), (const, 0x32, 8) | inferred |
| 149 | 0x78ac64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x78ac64 | (unique, 0x100006b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x78ac64 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x100006b6, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x100006b6, 8), (const, 0x0, 8) | inferred |
| 152 | 0x78ac64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c6, 8), (const, 0x608, 8) | inferred |
| 153 | 0x78ac68 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1d4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1d4, 2) | inferred |
| 154 | 0x78ac6c | if ((register, 0x108, 1)) goto (ram, 0x78b09c, 1) |  | (ram, 0x78b09c, 1), (register, 0x108, 1) | inferred |
| 155 | 0x78ac80 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10002321, 8) | exact |
| 156 | 0x78ac80 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 157 | 0x78ac80 | (unique, 0x100006de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x78ac80 | (unique, 0x100006ee, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 159 | 0x78ac80 | (unique, 0x100006f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x78ac80 | (unique, 0x10000706, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x0, 8)) | (unique, 0x10000706, 8) | (unique, 0x100006de, 8), (const, 0x0, 8) | inferred |
| 161 | 0x78ac80 | (unique, 0x10000716, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x0, 8)) | (unique, 0x10000716, 8) | (unique, 0x100006f6, 8), (const, 0x0, 8) | inferred |
| 162 | 0x78ac80 | (unique, 0x10000726, 8) = ptrsub((unique, 0x10000706, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (unique, 0x10000706, 8), (const, 0x0, 8) | inferred |
| 163 | 0x78ac80 | (unique, 0x10000736, 8) = ptrsub((unique, 0x10000716, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (unique, 0x10000716, 8), (const, 0x0, 8) | inferred |
| 164 | 0x78ac80 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000726, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000726, 8), (const, 0x68, 8) | inferred |
| 165 | 0x78ac80 | (unique, 0x1000074e, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x68, 8)) | (unique, 0x1000074e, 8) | (unique, 0x10000736, 8), (const, 0x68, 8) | inferred |
| 166 | 0x78ac80 | (unique, 0x1000075e, 8) = ptrsub((unique, 0x1000074e, 8), (const, 0x0, 8)) | (unique, 0x1000075e, 8) | (unique, 0x1000074e, 8), (const, 0x0, 8) | inferred |
| 167 | 0x78ac80 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000075e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000075e, 8), (const, 0x4, 8) | inferred |
| 168 | 0x78ac80 | (unique, 0x10002321, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x0, 8)) | (unique, 0x10002321, 8) | (unique, 0x100006ee, 8), (const, 0x0, 8) | inferred |
| 169 | 0x78ac84 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x78ac84 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 171 | 0x78ac88 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f333333, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f333333, 4) | inferred |
| 172 | 0x78ac88 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x3e99999a, 4) | inferred |
| 173 | 0x78ac8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x78ac8c | (unique, 0x1000077e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x78ac8c | (unique, 0x1000078e, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x0, 8)) | (unique, 0x1000078e, 8) | (unique, 0x1000077e, 8), (const, 0x0, 8) | inferred |
| 176 | 0x78ac8c | (unique, 0x1000079e, 8) = ptrsub((unique, 0x1000078e, 8), (const, 0x0, 8)) | (unique, 0x1000079e, 8) | (unique, 0x1000078e, 8), (const, 0x0, 8) | inferred |
| 177 | 0x78ac8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000079e, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000079e, 8), (const, 0xb4, 8) | inferred |
| 178 | 0x78ac90 | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 179 | 0x78ac94 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 180 | 0x78ac94 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x78ac98 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x78ac98 | (unique, 0x100007b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x78ac98 | (unique, 0x100007c6, 8) = ptrsub((unique, 0x100007b6, 8), (const, 0x0, 8)) | (unique, 0x100007c6, 8) | (unique, 0x100007b6, 8), (const, 0x0, 8) | inferred |
| 184 | 0x78ac98 | (unique, 0x100007d6, 8) = ptrsub((unique, 0x100007c6, 8), (const, 0x0, 8)) | (unique, 0x100007d6, 8) | (unique, 0x100007c6, 8), (const, 0x0, 8) | inferred |
| 185 | 0x78ac98 | (unique, 0x100007e6, 8) = ptrsub((unique, 0x100007d6, 8), (const, 0x68, 8)) | (unique, 0x100007e6, 8) | (unique, 0x100007d6, 8), (const, 0x68, 8) | inferred |
| 186 | 0x78ac98 | (unique, 0x100007f6, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x0, 8)) | (unique, 0x100007f6, 8) | (unique, 0x100007e6, 8), (const, 0x0, 8) | inferred |
| 187 | 0x78ac98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f6, 8), (const, 0x8, 8) | inferred |
| 188 | 0x78ac9c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 189 | 0x78aca0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 190 | 0x78aca4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 191 | 0x78aca8 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 192 | 0x78acac | branch((ram, 0x78b0cc, 1)) |  | (ram, 0x78b0cc, 1) | inferred |
| 193 | 0x78acb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 194 | 0x78acb4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 195 | 0x78acb8 | *((register, 0x4008, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | exact |
| 196 | 0x78acb8 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x58a, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x58a, 4) | inferred |
| 197 | 0x78acb8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x58a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x58a, 4) | inferred |
| 198 | 0x78acbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x78acbc | (unique, 0x1000080e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000080e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x78acbc | (unique, 0x1000081e, 8) = ptrsub((unique, 0x1000080e, 8), (const, 0x0, 8)) | (unique, 0x1000081e, 8) | (unique, 0x1000080e, 8), (const, 0x0, 8) | inferred |
| 201 | 0x78acbc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000081e, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000081e, 8), (const, 0x5a0, 8) | inferred |
| 202 | 0x78acc0 | (unique, 0x100023d9, 1) = int_equal((unique, 0x100023d1, 8), (const, 0x0, 8)) | (unique, 0x100023d9, 1) | (unique, 0x100023d1, 8), (const, 0x0, 8) | inferred |
| 203 | 0x78acc0 | if ((unique, 0x100023d9, 1)) goto (ram, 0x78b394, 1) |  | (ram, 0x78b394, 1), (unique, 0x100023d9, 1) | inferred |
| 204 | 0x78acc0 | (unique, 0x100023d1, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100023d1, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 205 | 0x78acc0 | (unique, 0x100023da, 4) = phi((ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4)) | (unique, 0x100023da, 4) | (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0... | inferred |
| 206 | 0x78acc0 | (unique, 0x100023de, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x100023de, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 207 | 0x78accc | (ram, 0x32f420, 8)((unique, 0x1000261a, 8)) |  | (ram, 0x32f420, 8), (unique, 0x1000261a, 8) | inferred |
| 208 | 0x78accc | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x4d1, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x4d1, 4) | inferred |
| 209 | 0x78accc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4d1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4d1, 4) | inferred |
| 210 | 0x78accc | (unique, 0x1000261a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000261a, 8) | (register, 0x4000, 8) | inferred |
| 211 | 0x78acd4 | (ram, 0x32e360, 8)((unique, 0x10002622, 8)) |  | (ram, 0x32e360, 8), (unique, 0x10002622, 8) | inferred |
| 212 | 0x78acd4 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x4d4, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x4d4, 4) | inferred |
| 213 | 0x78acd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4d4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4d4, 4) | inferred |
| 214 | 0x78acd4 | (unique, 0x10002622, 8) = cast((register, 0x4000, 8)) | (unique, 0x10002622, 8) | (register, 0x4000, 8) | inferred |
| 215 | 0x78acdc | (ram, 0x328680, 8)((unique, 0x1000262a, 8)) |  | (ram, 0x328680, 8), (unique, 0x1000262a, 8) | inferred |
| 216 | 0x78acdc | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x4d7, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x4d7, 4) | inferred |
| 217 | 0x78acdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4d7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4d7, 4) | inferred |
| 218 | 0x78acdc | (unique, 0x1000262a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000262a, 8) | (register, 0x4000, 8) | inferred |
| 219 | 0x78ace4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x78ace4 | (unique, 0x10000836, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x78ace4 | (unique, 0x10000846, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x10000836, 8), (const, 0x0, 8) | inferred |
| 222 | 0x78ace4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000846, 8), (const, 0x4a8, 8) | inferred |
| 223 | 0x78ace8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x78ace8 | (unique, 0x1000085e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x78ace8 | (unique, 0x1000086e, 8) = ptrsub((unique, 0x1000085e, 8), (const, 0x0, 8)) | (unique, 0x1000086e, 8) | (unique, 0x1000085e, 8), (const, 0x0, 8) | inferred |
| 226 | 0x78ace8 | (unique, 0x1000087e, 8) = ptrsub((unique, 0x1000086e, 8), (const, 0x4c0, 8)) | (unique, 0x1000087e, 8) | (unique, 0x1000086e, 8), (const, 0x4c0, 8) | inferred |
| 227 | 0x78ace8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000087e, 8), (const, 0x38, 8) | inferred |
| 228 | 0x78acf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x78acf0 | (unique, 0x10000896, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x78acf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000896, 8), (const, 0xa09, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000896, 8), (const, 0xa09, 8) | inferred |
| 231 | 0x78acf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 232 | 0x78acfc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 233 | 0x78ad00 | (unique, 0x100008b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x78ad00 | (unique, 0x100008c6, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (unique, 0x100008b6, 8), (const, 0x0, 8) | inferred |
| 235 | 0x78ad00 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008c6, 8), (const, 0x628, 8)) | (unique, 0x23700, 8) | (unique, 0x100008c6, 8), (const, 0x628, 8) | inferred |
| 236 | 0x78ad04 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 237 | 0x78ad04 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x500, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x500, 4) | inferred |
| 238 | 0x78ad04 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x500, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x500, 4) | inferred |
| 239 | 0x78ad04 | (unique, 0x100008de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x78ad04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008de, 8), (const, 0xa08, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008de, 8), (const, 0xa08, 8) | inferred |
| 241 | 0x78ad08 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 242 | 0x78ad08 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x503, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x503, 4) | inferred |
| 243 | 0x78ad08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x503, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x503, 4) | inferred |
| 244 | 0x78ad08 | (unique, 0x100008f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x78ad08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008f6, 8), (const, 0xa09, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008f6, 8), (const, 0xa09, 8) | inferred |
| 246 | 0x78ad0c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 247 | 0x78ad0c | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x506, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x506, 4) | inferred |
| 248 | 0x78ad0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x506, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x506, 4) | inferred |
| 249 | 0x78ad0c | (unique, 0x1000090e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000090e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x78ad0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000090e, 8), (const, 0xa0a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000090e, 8), (const, 0xa0a, 8) | inferred |
| 251 | 0x78ad10 | (ram, 0x32c090, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8)) |  | (ram, 0x32c090, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 252 | 0x78ad10 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x508, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x508, 4) | inferred |
| 253 | 0x78ad10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x508, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x508, 4) | inferred |
| 254 | 0x78ad14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x78ad14 | (unique, 0x10000926, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000926, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x78ad14 | (unique, 0x10000936, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x0, 8)) | (unique, 0x10000936, 8) | (unique, 0x10000926, 8), (const, 0x0, 8) | inferred |
| 257 | 0x78ad14 | (unique, 0x10000946, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x0, 8)) | (unique, 0x10000946, 8) | (unique, 0x10000936, 8), (const, 0x0, 8) | inferred |
| 258 | 0x78ad14 | (unique, 0x10000956, 8) = ptrsub((unique, 0x10000946, 8), (const, 0x0, 8)) | (unique, 0x10000956, 8) | (unique, 0x10000946, 8), (const, 0x0, 8) | inferred |
| 259 | 0x78ad14 | (unique, 0x10000966, 8) = ptrsub((unique, 0x10000956, 8), (const, 0x0, 8)) | (unique, 0x10000966, 8) | (unique, 0x10000956, 8), (const, 0x0, 8) | inferred |
| 260 | 0x78ad14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000966, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000966, 8), (const, 0x18, 8) | inferred |
| 261 | 0x78ad18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10002632, 8) | exact |
| 262 | 0x78ad18 | (unique, 0x10002329, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10002329, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 263 | 0x78ad18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10002329, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10002329, 8), (const, 0x28, 8) | inferred |
| 264 | 0x78ad18 | (unique, 0x10002632, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10002632, 8) | (unique, 0xc000, 8) | inferred |
| 265 | 0x78ad1c | (unique, 0x1000097e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000097e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x78ad1c | (unique, 0x1000098e, 8) = ptrsub((unique, 0x1000097e, 8), (const, 0x0, 8)) | (unique, 0x1000098e, 8) | (unique, 0x1000097e, 8), (const, 0x0, 8) | inferred |
| 267 | 0x78ad1c | (unique, 0x1000099e, 8) = ptrsub((unique, 0x1000098e, 8), (const, 0x0, 8)) | (unique, 0x1000099e, 8) | (unique, 0x1000098e, 8), (const, 0x0, 8) | inferred |
| 268 | 0x78ad1c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000099e, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x1000099e, 8), (const, 0x68, 8) | inferred |
| 269 | 0x78ad24 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 270 | 0x78ad28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 271 | 0x78ad38 | (register, 0x5000, 4) = (ram, 0x328730, 8)((unique, 0x1000263a, 8), (const, 0x0, 4), (unique, 0x10002642, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x328730, 8), (unique, 0x1000263a, 8), (const, 0x0, 4), (uniq... | inferred |
| 272 | 0x78ad38 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x52e, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x52e, 4) | inferred |
| 273 | 0x78ad38 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x52e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x52e, 4) | inferred |
| 274 | 0x78ad38 | (unique, 0x1000263a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000263a, 8) | (register, 0x4000, 8) | inferred |
| 275 | 0x78ad38 | (unique, 0x10002642, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10002642, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x78ad3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x78ad3c | (unique, 0x100009be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x78ad3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100009be, 8), (const, 0x940, 8)) | (unique, 0xc000, 8) | (unique, 0x100009be, 8), (const, 0x940, 8) | inferred |
| 279 | 0x78ad40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x78ad40 | (unique, 0x100009d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 281 | 0x78ad40 | (unique, 0x100009e6, 8) = ptrsub((unique, 0x100009d6, 8), (const, 0x0, 8)) | (unique, 0x100009e6, 8) | (unique, 0x100009d6, 8), (const, 0x0, 8) | inferred |
| 282 | 0x78ad40 | (unique, 0x100009f6, 8) = ptrsub((unique, 0x100009e6, 8), (const, 0x0, 8)) | (unique, 0x100009f6, 8) | (unique, 0x100009e6, 8), (const, 0x0, 8) | inferred |
| 283 | 0x78ad40 | (unique, 0x10000a06, 8) = ptrsub((unique, 0x100009f6, 8), (const, 0x0, 8)) | (unique, 0x10000a06, 8) | (unique, 0x100009f6, 8), (const, 0x0, 8) | inferred |
| 284 | 0x78ad40 | (unique, 0x10000a16, 8) = ptrsub((unique, 0x10000a06, 8), (const, 0x0, 8)) | (unique, 0x10000a16, 8) | (unique, 0x10000a06, 8), (const, 0x0, 8) | inferred |
| 285 | 0x78ad40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a16, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a16, 8), (const, 0x18, 8) | inferred |
| 286 | 0x78ad4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 287 | 0x78ad50 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 288 | 0x78ad50 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x540, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x540, 4) | inferred |
| 289 | 0x78ad50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x540, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x540, 4) | inferred |
| 290 | 0x78ad50 | (unique, 0x10000a2e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a2e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x78ad50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a2e, 8), (const, 0x940, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a2e, 8), (const, 0x940, 8) | inferred |
| 292 | 0x78ad54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000264a, 8) | exact |
| 293 | 0x78ad54 | (unique, 0x10002339, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10002339, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 294 | 0x78ad54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10002339, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10002339, 8), (const, 0x2c, 8) | inferred |
| 295 | 0x78ad54 | (unique, 0x1000264a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000264a, 8) | (unique, 0xc000, 8) | inferred |
| 296 | 0x78ad58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 297 | 0x78ad60 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 298 | 0x78ad64 | (register, 0x5000, 4) = (ram, 0x328730, 8)((unique, 0x10002652, 8), (const, 0x0, 4), (unique, 0x1000265a, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x328730, 8), (unique, 0x10002652, 8), (const, 0x0, 4), (uniq... | inferred |
| 299 | 0x78ad64 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x555, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x555, 4) | inferred |
| 300 | 0x78ad64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x555, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x555, 4) | inferred |
| 301 | 0x78ad64 | (unique, 0x10002652, 8) = cast((register, 0x4000, 8)) | (unique, 0x10002652, 8) | (register, 0x4000, 8) | inferred |
| 302 | 0x78ad64 | (unique, 0x1000265a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000265a, 8) | (unique, 0x23700, 8) | inferred |
| 303 | 0x78ad68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x78ad68 | (unique, 0x10000a4e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a4e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x78ad68 | (unique, 0x10000a5e, 8) = ptrsub((unique, 0x10000a4e, 8), (const, 0x940, 8)) | (unique, 0x10000a5e, 8) | (unique, 0x10000a4e, 8), (const, 0x940, 8) | inferred |
| 306 | 0x78ad68 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a5e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a5e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 307 | 0x78ad70 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 308 | 0x78ad74 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 309 | 0x78ad74 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x563, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x563, 4) | inferred |
| 310 | 0x78ad74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x563, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x563, 4) | inferred |
| 311 | 0x78ad74 | (unique, 0x10000a76, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a76, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x78ad74 | (unique, 0x10000a86, 8) = ptrsub((unique, 0x10000a76, 8), (const, 0x940, 8)) | (unique, 0x10000a86, 8) | (unique, 0x10000a76, 8), (const, 0x940, 8) | inferred |
| 313 | 0x78ad74 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a86, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a86, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 314 | 0x78ad78 | (ram, 0x32ce50, 8)((unique, 0x10002662, 8)) |  | (ram, 0x32ce50, 8), (unique, 0x10002662, 8) | inferred |
| 315 | 0x78ad78 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x565, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x565, 4) | inferred |
| 316 | 0x78ad78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x565, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x565, 4) | inferred |
| 317 | 0x78ad78 | (unique, 0x10002662, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10002662, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 318 | 0x78ad80 | (ram, 0x32f600, 8)((unique, 0x1000266a, 8)) |  | (ram, 0x32f600, 8), (unique, 0x1000266a, 8) | inferred |
| 319 | 0x78ad80 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x568, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x568, 4) | inferred |
| 320 | 0x78ad80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x568, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x568, 4) | inferred |
| 321 | 0x78ad80 | (unique, 0x1000266a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000266a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 322 | 0x78ad84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 323 | 0x78ad84 | (unique, 0x10000a9e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a9e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 324 | 0x78ad84 | (unique, 0x10000aae, 8) = ptrsub((unique, 0x10000a9e, 8), (const, 0x0, 8)) | (unique, 0x10000aae, 8) | (unique, 0x10000a9e, 8), (const, 0x0, 8) | inferred |
| 325 | 0x78ad84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aae, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aae, 8), (const, 0x568, 8) | inferred |
| 326 | 0x78ad88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 327 | 0x78ad88 | (unique, 0x10000ac6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ac6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 328 | 0x78ad88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ac6, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ac6, 8), (const, 0x800, 8) | inferred |
| 329 | 0x78ad90 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 330 | 0x78ad90 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x571, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x571, 4) | inferred |
| 331 | 0x78ad90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x571, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x571, 4) | inferred |
| 332 | 0x78ad90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa1c, 8) | inferred |
| 333 | 0x78ad94 | (register, 0x4040, 8) = int_and((unique, 0x10002672, 8), (const, 0xffffffffdeffffff, 8)) | (register, 0x4040, 8) | (unique, 0x10002672, 8), (const, 0xffffffffdeffffff, 8) | inferred |
| 334 | 0x78ad94 | (unique, 0x10002672, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002672, 8) | (register, 0x4040, 8) | inferred |
| 335 | 0x78ad98 | (unique, 0x24300, 1) = int_and((unique, 0x1000267a, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x1000267a, 1), (const, 0x7f, 1) | inferred |
| 336 | 0x78ad98 | (unique, 0x1000267a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000267a, 1) | (unique, 0x4a100, 1) | inferred |
| 337 | 0x78ad9c | *((unique, 0xc200, 8)) = (unique, 0x1000267b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000267b, 8) | exact |
| 338 | 0x78ad9c | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x576, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x576, 4) | inferred |
| 339 | 0x78ad9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x576, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x576, 4) | inferred |
| 340 | 0x78ad9c | (unique, 0x10000ae6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ae6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x78ad9c | (unique, 0x10000af6, 8) = ptrsub((unique, 0x10000ae6, 8), (const, 0x0, 8)) | (unique, 0x10000af6, 8) | (unique, 0x10000ae6, 8), (const, 0x0, 8) | inferred |
| 342 | 0x78ad9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000af6, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000af6, 8), (const, 0x568, 8) | inferred |
| 343 | 0x78ad9c | (unique, 0x1000267b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000267b, 8) | (register, 0x4040, 8) | inferred |
| 344 | 0x78ada0 | *((unique, 0xbc00, 8)) = (unique, 0x10002683, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10002683, 1) | exact |
| 345 | 0x78ada0 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x579, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x579, 4) | inferred |
| 346 | 0x78ada0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x579, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x579, 4) | inferred |
| 347 | 0x78ada0 | (unique, 0x10000b0e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b0e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 348 | 0x78ada0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b0e, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b0e, 8), (const, 0x800, 8) | inferred |
| 349 | 0x78ada0 | (unique, 0x10002683, 1) = cast((unique, 0x24300, 1)) | (unique, 0x10002683, 1) | (unique, 0x24300, 1) | inferred |
| 350 | 0x78ada4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x78ada4 | (unique, 0x10000b26, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b26, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x78ada4 | (unique, 0x10000b36, 8) = ptrsub((unique, 0x10000b26, 8), (const, 0x0, 8)) | (unique, 0x10000b36, 8) | (unique, 0x10000b26, 8), (const, 0x0, 8) | inferred |
| 353 | 0x78ada4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b36, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b36, 8), (const, 0x5a0, 8) | inferred |
| 354 | 0x78adb4 | (ram, 0x32f420, 8)((unique, 0x100025de, 8)) |  | (ram, 0x32f420, 8), (unique, 0x100025de, 8) | inferred |
| 355 | 0x78adb4 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x427, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x427, 4) | inferred |
| 356 | 0x78adb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x427, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x427, 4) | inferred |
| 357 | 0x78adb4 | (unique, 0x100025de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100025de, 8) | (register, 0x4000, 8) | inferred |
| 358 | 0x78adbc | (ram, 0x331120, 8)((unique, 0x100025e6, 8)) |  | (ram, 0x331120, 8), (unique, 0x100025e6, 8) | inferred |
| 359 | 0x78adbc | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x42a, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x42a, 4) | inferred |
| 360 | 0x78adbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x42a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x42a, 4) | inferred |
| 361 | 0x78adbc | (unique, 0x100025e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100025e6, 8) | (register, 0x4000, 8) | inferred |
| 362 | 0x78adc4 | (ram, 0x32ce50, 8)((unique, 0x100025ee, 8)) |  | (ram, 0x32ce50, 8), (unique, 0x100025ee, 8) | inferred |
| 363 | 0x78adc4 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x42d, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x42d, 4) | inferred |
| 364 | 0x78adc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x42d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x42d, 4) | inferred |
| 365 | 0x78adc4 | (unique, 0x100025ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100025ee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 366 | 0x78adc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 367 | 0x78adcc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 368 | 0x78add0 | *((register, 0x4008, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x22f00, 4) | exact |
| 369 | 0x78add0 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x439, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x439, 4) | inferred |
| 370 | 0x78add0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x439, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x439, 4) | inferred |
| 371 | 0x78add4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 372 | 0x78add4 | (unique, 0x10000b4e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b4e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 373 | 0x78add4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b4e, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b4e, 8), (const, 0x800, 8) | inferred |
| 374 | 0x78add8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x78add8 | (unique, 0x10000b66, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b66, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x78add8 | (unique, 0x10000b76, 8) = ptrsub((unique, 0x10000b66, 8), (const, 0x0, 8)) | (unique, 0x10000b76, 8) | (unique, 0x10000b66, 8), (const, 0x0, 8) | inferred |
| 377 | 0x78add8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b76, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b76, 8), (const, 0x568, 8) | inferred |
| 378 | 0x78addc | (unique, 0x24300, 1) = int_and((unique, 0x100025f6, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x100025f6, 1), (const, 0x7f, 1) | inferred |
| 379 | 0x78addc | (unique, 0x100025f6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100025f6, 1) | (unique, 0x4a100, 1) | inferred |
| 380 | 0x78ade0 | *((unique, 0xbc00, 8)) = (unique, 0x100025f7, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100025f7, 1) | exact |
| 381 | 0x78ade0 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x443, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x443, 4) | inferred |
| 382 | 0x78ade0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x443, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x443, 4) | inferred |
| 383 | 0x78ade0 | (unique, 0x10000b8e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b8e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x78ade0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000b8e, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b8e, 8), (const, 0x800, 8) | inferred |
| 385 | 0x78ade0 | (unique, 0x100025f7, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100025f7, 1) | (unique, 0x24300, 1) | inferred |
| 386 | 0x78ade4 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x13, 4) | inferred |
| 387 | 0x78ade4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 388 | 0x78ade4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 389 | 0x78ade4 | if ((unique, 0x30c00, 1)) goto (ram, 0x78aeec, 1) |  | (ram, 0x78aeec, 1), (unique, 0x30c00, 1) | inferred |
| 390 | 0x78ade4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 391 | 0x78adec | (unique, 0x24900, 1) = int_and((unique, 0x10002608, 1), (const, 0x77, 1)) | (unique, 0x24900, 1) | (unique, 0x10002608, 1), (const, 0x77, 1) | inferred |
| 392 | 0x78adec | (unique, 0x10002608, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10002608, 1) | (unique, 0x4a100, 1) | inferred |
| 393 | 0x78adf0 | *((unique, 0xbc00, 8)) = (unique, 0x10002609, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10002609, 1) | exact |
| 394 | 0x78adf0 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x44e, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x44e, 4) | inferred |
| 395 | 0x78adf0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x44e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x44e, 4) | inferred |
| 396 | 0x78adf0 | (unique, 0x10000ba6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ba6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x78adf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ba6, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ba6, 8), (const, 0x800, 8) | inferred |
| 398 | 0x78adf0 | (unique, 0x10002609, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10002609, 1) | (unique, 0x24900, 1) | inferred |
| 399 | 0x78adf4 | branch((ram, 0x78aefc, 1)) |  | (ram, 0x78aefc, 1) | inferred |
| 400 | 0x78adf8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10002349, 8) | exact |
| 401 | 0x78adf8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 402 | 0x78adf8 | (unique, 0x10000bbe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bbe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x78adf8 | (unique, 0x10000bce, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000bce, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 404 | 0x78adf8 | (unique, 0x10000bd6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000bd6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x78adf8 | (unique, 0x10000be6, 8) = ptrsub((unique, 0x10000bbe, 8), (const, 0x0, 8)) | (unique, 0x10000be6, 8) | (unique, 0x10000bbe, 8), (const, 0x0, 8) | inferred |
| 406 | 0x78adf8 | (unique, 0x10000bf6, 8) = ptrsub((unique, 0x10000bd6, 8), (const, 0x0, 8)) | (unique, 0x10000bf6, 8) | (unique, 0x10000bd6, 8), (const, 0x0, 8) | inferred |
| 407 | 0x78adf8 | (unique, 0x10000c06, 8) = ptrsub((unique, 0x10000be6, 8), (const, 0x0, 8)) | (unique, 0x10000c06, 8) | (unique, 0x10000be6, 8), (const, 0x0, 8) | inferred |
| 408 | 0x78adf8 | (unique, 0x10000c16, 8) = ptrsub((unique, 0x10000bf6, 8), (const, 0x0, 8)) | (unique, 0x10000c16, 8) | (unique, 0x10000bf6, 8), (const, 0x0, 8) | inferred |
| 409 | 0x78adf8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000c06, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000c06, 8), (const, 0x68, 8) | inferred |
| 410 | 0x78adf8 | (unique, 0x10000c2e, 8) = ptrsub((unique, 0x10000c16, 8), (const, 0x68, 8)) | (unique, 0x10000c2e, 8) | (unique, 0x10000c16, 8), (const, 0x68, 8) | inferred |
| 411 | 0x78adf8 | (unique, 0x10000c3e, 8) = ptrsub((unique, 0x10000c2e, 8), (const, 0x0, 8)) | (unique, 0x10000c3e, 8) | (unique, 0x10000c2e, 8), (const, 0x0, 8) | inferred |
| 412 | 0x78adf8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000c3e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000c3e, 8), (const, 0x4, 8) | inferred |
| 413 | 0x78adf8 | (unique, 0x10002349, 8) = ptrsub((unique, 0x10000bce, 8), (const, 0x0, 8)) | (unique, 0x10002349, 8) | (unique, 0x10000bce, 8), (const, 0x0, 8) | inferred |
| 414 | 0x78adfc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x78adfc | (unique, 0x10000c56, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c56, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x78adfc | (unique, 0x10000c66, 8) = ptrsub((unique, 0x10000c56, 8), (const, 0x0, 8)) | (unique, 0x10000c66, 8) | (unique, 0x10000c56, 8), (const, 0x0, 8) | inferred |
| 417 | 0x78adfc | (unique, 0x10000c76, 8) = ptrsub((unique, 0x10000c66, 8), (const, 0x0, 8)) | (unique, 0x10000c76, 8) | (unique, 0x10000c66, 8), (const, 0x0, 8) | inferred |
| 418 | 0x78adfc | (unique, 0x10000c86, 8) = ptrsub((unique, 0x10000c76, 8), (const, 0x68, 8)) | (unique, 0x10000c86, 8) | (unique, 0x10000c76, 8), (const, 0x68, 8) | inferred |
| 419 | 0x78adfc | (unique, 0x10000c96, 8) = ptrsub((unique, 0x10000c86, 8), (const, 0x0, 8)) | (unique, 0x10000c96, 8) | (unique, 0x10000c86, 8), (const, 0x0, 8) | inferred |
| 420 | 0x78adfc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c96, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c96, 8), (const, 0x8, 8) | inferred |
| 421 | 0x78ae08 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 422 | 0x78ae0c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 423 | 0x78ae0c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 424 | 0x78ae10 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 425 | 0x78ae10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 426 | 0x78ae14 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 427 | 0x78ae18 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 428 | 0x78ae18 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x3b3, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x3b3, 4) | inferred |
| 429 | 0x78ae18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b3, 4) | inferred |
| 430 | 0x78ae18 | (unique, 0x10000cae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x78ae18 | (unique, 0x10000cbe, 8) = ptrsub((unique, 0x10000cae, 8), (const, 0x0, 8)) | (unique, 0x10000cbe, 8) | (unique, 0x10000cae, 8), (const, 0x0, 8) | inferred |
| 432 | 0x78ae18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000cbe, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cbe, 8), (const, 0x60c, 8) | inferred |
| 433 | 0x78ae1c | if ((register, 0x100, 1)) goto (ram, 0x78aeb0, 1) |  | (ram, 0x78aeb0, 1), (register, 0x100, 1) | inferred |
| 434 | 0x78ae20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 435 | 0x78ae20 | (unique, 0x10000cd6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cd6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x78ae20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000cd6, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000cd6, 8), (const, 0x800, 8) | inferred |
| 437 | 0x78ae24 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002c6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002c6, 1), (const, 0x0, 1) | inferred |
| 438 | 0x78ae24 | if ((unique, 0x30c00, 1)) goto (ram, 0x78aeb0, 1) |  | (ram, 0x78aeb0, 1), (unique, 0x30c00, 1) | inferred |
| 439 | 0x78ae24 | (unique, 0x100002c5, 1) = int_right((unique, 0x100025aa, 1), (const, 0x4, 4)) | (unique, 0x100002c5, 1) | (unique, 0x100025aa, 1), (const, 0x4, 4) | inferred |
| 440 | 0x78ae24 | (unique, 0x100002c6, 1) = int_and((unique, 0x100002c5, 1), (const, 0x1, 1)) | (unique, 0x100002c6, 1) | (unique, 0x100002c5, 1), (const, 0x1, 1) | inferred |
| 441 | 0x78ae24 | (unique, 0x100025aa, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100025aa, 1) | (unique, 0x4a100, 1) | inferred |
| 442 | 0x78ae28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x78ae28 | (unique, 0x10000cee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000cee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x78ae28 | (unique, 0x10000cfe, 8) = ptrsub((unique, 0x10000cee, 8), (const, 0x0, 8)) | (unique, 0x10000cfe, 8) | (unique, 0x10000cee, 8), (const, 0x0, 8) | inferred |
| 445 | 0x78ae28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cfe, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cfe, 8), (const, 0x568, 8) | inferred |
| 446 | 0x78ae2c | (unique, 0x100025c3, 8) = int_and((unique, 0x100025bb, 8), (const, 0xffffffffffffffdf, 8)) | (unique, 0x100025c3, 8) | (unique, 0x100025bb, 8), (const, 0xffffffffffffffdf, 8) | inferred |
| 447 | 0x78ae2c | (unique, 0x100025bb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100025bb, 8) | (register, 0x4040, 8) | inferred |
| 448 | 0x78ae2c | (register, 0x4040, 8) = cast((unique, 0x100025c3, 8)) | (register, 0x4040, 8) | (unique, 0x100025c3, 8) | inferred |
| 449 | 0x78ae30 | branch((ram, 0x78aeb8, 1)) |  | (ram, 0x78aeb8, 1) | inferred |
| 450 | 0x78ae34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 451 | 0x78ae34 | (unique, 0x10000d16, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d16, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 452 | 0x78ae34 | (unique, 0x10000d26, 8) = ptrsub((unique, 0x10000d16, 8), (const, 0x0, 8)) | (unique, 0x10000d26, 8) | (unique, 0x10000d16, 8), (const, 0x0, 8) | inferred |
| 453 | 0x78ae34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d26, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d26, 8), (const, 0x568, 8) | inferred |
| 454 | 0x78ae38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 455 | 0x78ae38 | (unique, 0x10000d3e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d3e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 456 | 0x78ae38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d3e, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d3e, 8), (const, 0x800, 8) | inferred |
| 457 | 0x78ae48 | *((unique, 0x10002409, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10002409, 8), (const, 0x0, 4) | exact |
| 458 | 0x78ae48 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x369, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x369, 4) | inferred |
| 459 | 0x78ae48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x369, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x369, 4) | inferred |
| 460 | 0x78ae48 | (unique, 0x100023f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100023f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 461 | 0x78ae48 | (unique, 0x10002401, 8) = ptrsub((unique, 0x100023f9, 8), (const, 0x0, 8)) | (unique, 0x10002401, 8) | (unique, 0x100023f9, 8), (const, 0x0, 8) | inferred |
| 462 | 0x78ae48 | (unique, 0x10002409, 8) = ptrsub((unique, 0x10002401, 8), (const, 0x608, 8)) | (unique, 0x10002409, 8) | (unique, 0x10002401, 8), (const, 0x608, 8) | inferred |
| 463 | 0x78ae48 | (unique, 0x10002411, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10002411, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x78ae48 | (unique, 0x10002419, 8) = ptrsub((unique, 0x10002411, 8), (const, 0x0, 8)) | (unique, 0x10002419, 8) | (unique, 0x10002411, 8), (const, 0x0, 8) | inferred |
| 465 | 0x78ae48 | (unique, 0x10002421, 8) = ptrsub((unique, 0x10002419, 8), (const, 0x60c, 8)) | (unique, 0x10002421, 8) | (unique, 0x10002419, 8), (const, 0x60c, 8) | inferred |
| 466 | 0x78ae48 | *((unique, 0x10002421, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10002421, 8), (const, 0x3d4ccccd, 4) | exact |
| 467 | 0x78ae4c | (register, 0x4040, 8) = int_or((unique, 0x10002598, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x10002598, 8), (const, 0x20, 8) | inferred |
| 468 | 0x78ae4c | (unique, 0x10002598, 8) = cast((register, 0x4040, 8)) | (unique, 0x10002598, 8) | (register, 0x4040, 8) | inferred |
| 469 | 0x78ae50 | (unique, 0x24300, 1) = int_and((unique, 0x100025a0, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x100025a0, 1), (const, 0x7f, 1) | inferred |
| 470 | 0x78ae50 | (unique, 0x100025a0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100025a0, 1) | (unique, 0x4a100, 1) | inferred |
| 471 | 0x78ae54 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 472 | 0x78ae54 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x36f, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x36f, 4) | inferred |
| 473 | 0x78ae54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36f, 4) | inferred |
| 474 | 0x78ae54 | (unique, 0x10000da6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000da6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x78ae54 | (unique, 0x10000db6, 8) = ptrsub((unique, 0x10000da6, 8), (const, 0x0, 8)) | (unique, 0x10000db6, 8) | (unique, 0x10000da6, 8), (const, 0x0, 8) | inferred |
| 476 | 0x78ae54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000db6, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000db6, 8), (const, 0x600, 8) | inferred |
| 477 | 0x78ae58 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 478 | 0x78ae58 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x372, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x372, 4) | inferred |
| 479 | 0x78ae58 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x372, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x372, 4) | inferred |
| 480 | 0x78ae58 | (unique, 0x10000dce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 481 | 0x78ae58 | (unique, 0x10000dde, 8) = ptrsub((unique, 0x10000dce, 8), (const, 0x0, 8)) | (unique, 0x10000dde, 8) | (unique, 0x10000dce, 8), (const, 0x0, 8) | inferred |
| 482 | 0x78ae58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000dde, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dde, 8), (const, 0x6a4, 8) | inferred |
| 483 | 0x78ae5c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 484 | 0x78ae5c | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x375, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x375, 4) | inferred |
| 485 | 0x78ae5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x375, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x375, 4) | inferred |
| 486 | 0x78ae5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa1c, 8) | inferred |
| 487 | 0x78ae60 | *((unique, 0xc200, 8)) = (unique, 0x100025a1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100025a1, 8) | exact |
| 488 | 0x78ae60 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x377, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x377, 4) | inferred |
| 489 | 0x78ae60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x377, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x377, 4) | inferred |
| 490 | 0x78ae60 | (unique, 0x10000dfe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000dfe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 491 | 0x78ae60 | (unique, 0x10000e0e, 8) = ptrsub((unique, 0x10000dfe, 8), (const, 0x0, 8)) | (unique, 0x10000e0e, 8) | (unique, 0x10000dfe, 8), (const, 0x0, 8) | inferred |
| 492 | 0x78ae60 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e0e, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e0e, 8), (const, 0x568, 8) | inferred |
| 493 | 0x78ae60 | (unique, 0x100025a1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100025a1, 8) | (register, 0x4040, 8) | inferred |
| 494 | 0x78ae64 | *((unique, 0xbc00, 8)) = (unique, 0x100025a9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100025a9, 1) | exact |
| 495 | 0x78ae64 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x37a, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x37a, 4) | inferred |
| 496 | 0x78ae64 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37a, 4) | inferred |
| 497 | 0x78ae64 | (unique, 0x10000e26, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e26, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 498 | 0x78ae64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000e26, 8), (const, 0x800, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000e26, 8), (const, 0x800, 8) | inferred |
| 499 | 0x78ae64 | (unique, 0x100025a9, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100025a9, 1) | (unique, 0x24300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 119 | **Edges:** 193

```mermaid
flowchart TD
    BB0["Block 0\n0x78ab64\n0x78abc8"]
    BB1["Block 1\n0x78ae78\n0x78ae98"]
    BB2["Block 2\n0x78af2c\n0x78af34"]
    BB3["Block 3\n0x78ae9c\n0x78aeac"]
    BB4["Block 4\n0x78af38\n0x78af68"]
    BB5["Block 5\n0x78ae34\n0x78ae70"]
    BB6["Block 6\n0x78adf8\n0x78ae1c"]
    BB7["Block 7\n0x78ae20\n0x78ae24"]
    BB8["Block 8\n0x78aeb0\n0x78aeb4"]
    BB9["Block 9\n0x78ae28\n0x78ae30"]
    BB10["Block 10\n0x78aeb8\n0x78aec8"]
    BB11["Block 11\n0x78af70\n0x78af74"]
    BB12["Block 12\n0x78af78\n0x78af78"]
    BB13["Block 13\n0x78aecc\n0x78aed4"]
    BB14["Block 14\n0x78aed8\n0x78aee8"]
    BB15["Block 15\n0x78af80\n0x78af98"]
    BB16["Block 16\n0x78af9c\n0x78afb0"]
    BB17["Block 17\n0x78adb0\n0x78ade4"]
    BB18["Block 18\n0x78aeec\n0x78aef8"]
    BB19["Block 19\n0x78ade8\n0x78adf4"]
    BB20["Block 20\n0x78aefc\n0x78af04"]
    BB21["Block 21\n0x78af08\n0x78af10"]
    BB22["Block 22\n0x78afb8\n0x78afd4"]
    BB23["Block 23\n0x78af14\n0x78af28"]
    BB24["Block 24\n0x78afd8\n0x78afe8"]
    BB25["Block 25\n0x78afec\n0x78aff4"]
    BB26["Block 26\n0x78acc8\n0x78ada8"]
    BB27["Block 27\n0x78acb0\n0x78acc0"]
    BB28["Block 28\n0x78abcc\n0x78abec"]
    BB29["Block 29\n0x78abf0\n0x78abf4"]
    BB30["Block 30\n0x78abf8\n0x78ac34"]
    BB31["Block 31\n0x78affc\n0x78b010"]
    BB32["Block 32\n0x78b014\n0x78b018"]
    BB33["Block 33\n0x78b01c\n0x78b098"]
    BB34["Block 34\n0x78ac38\n0x78ac4c"]
    BB35["Block 35\n0x78ac50\n0x78ac54"]
    BB36["Block 36\n0x78ac58\n0x78ac5c"]
    BB37["Block 37\n0x78ac60\n0x78ac6c"]
    BB38["Block 38\n0x78b09c\n0x78b0c8"]
    BB39["Block 39\n0x78ac70\n0x78acac"]
    BB40["Block 40\n0x78b0cc\n0x78b124"]
    BB41["Block 41\n0x78b128\n0x78b12c"]
    BB42["Block 42\n0x78b130\n0x78b140"]
    BB43["Block 43\n0x78b144\n0x78b148"]
    BB44["Block 44\n0x78b14c\n0x78b164"]
    BB45["Block 45\n0x78b168\n0x78b170"]
    BB46["Block 46\n0x78b174\n0x78b17c"]
    BB47["Block 47\n0x78b180\n0x78b188"]
    BB48["Block 48\n0x78b18c\n0x78b1bc"]
    BB49["Block 49\n0x78b1c0\n0x78b1cc"]
    BB50["Block 50\n0x78b1d0\n0x78b1dc"]
    BB51["Block 51\n0x78b1e0\n0x78b1f0"]
    BB52["Block 52\n0x78b1f4\n0x78b258"]
    BB53["Block 53\n0x78b25c\n0x78b268"]
    BB54["Block 54\n0x78b26c\n0x78b270"]
    BB55["Block 55\n0x78b274\n0x78b288"]
    BB56["Block 56\n0x78b28c\n0x78b28c"]
    BB57["Block 57\n0x78b290\n0x78b2a0"]
    BB58["Block 58\n0x78b2a4\n0x78b2ac"]
    BB59["Block 59\n0x78b2b8\n0x78b2b8"]
    BB60["Block 60\n0x78b2b0\n0x78b2b4"]
    BB61["Block 61\n0x78b2bc\n0x78b2e8"]
    BB62["Block 62\n0x78b308\n0x78b314"]
    BB63["Block 63\n0x78b318\n0x78b31c"]
    BB64["Block 64\n0x78b320\n0x78b32c"]
    BB65["Block 65\n0x78b2ec\n0x78b304"]
    BB66["Block 66\n0x78b330\n0x78b330"]
    BB67["Block 67\n0x78b5b8\n0x78b5e0"]
    BB68["Block 68\n0x78b5e0\n0x78b5e0"]
    BB69["Block 69\n0x78b5e4\n0x78b5fc"]
    BB70["Block 70\n0x78b630\n0x78b63c"]
    BB71["Block 71\n0x78b65c\n0x78b660"]
    BB72["Block 72\n0x78b640\n0x78b648"]
    BB73["Block 73\n0x78b664\n0x78b678"]
    BB74["Block 74\n0x78b678\n0x78b678"]
    BB75["Block 75\n0x78b67c\n0x78b680"]
    BB76["Block 76\n0x78b64c\n0x78b658"]
    BB77["Block 77\n0x78b600\n0x78b614"]
    BB78["Block 78\n0x78b618\n0x78b620"]
    BB79["Block 79\n0x78b624\n0x78b62c"]
    BB80["Block 80\n0x78b334\n0x78b348"]
    BB81["Block 81\n0x78b34c\n0x78b370"]
    BB82["Block 82\n0x78b374\n0x78b380"]
    BB83["Block 83\n0x78b384\n0x78b388"]
    BB84["Block 84\n0x78b38c\n0x78b390"]
    BB85["Block 85\n0x78acc0\n0x78acc0"]
    BB86["Block 86\n0x78b394\n0x78b3a8"]
    BB87["Block 87\n0x78b3ac\n0x78b3b8"]
    BB88["Block 88\n0x78b3bc\n0x78b3cc"]
    BB89["Block 89\n0x78b3d0\n0x78b3e0"]
    BB90["Block 90\n0x78b3e4\n0x78b3f0"]
    BB91["Block 91\n0x78b3f4\n0x78b404"]
    BB92["Block 92\n0x78b408\n0x78b408"]
    BB93["Block 93\n0x78b40c\n0x78b414"]
    BB94["Block 94\n0x78b418\n0x78b424"]
    BB95["Block 95\n0x78b428\n0x78b428"]
    BB96["Block 96\n0x78b42c\n0x78b438"]
    BB97["Block 97\n0x78b43c\n0x78b43c"]
    BB98["Block 98\n0x78b440\n0x78b44c"]
    BB99["Block 99\n0x78b450\n0x78b458"]
    BB100["Block 100\n0x78b45c\n0x78b468"]
    BB101["Block 101\n0x78b46c\n0x78b474"]
    BB102["Block 102\n0x78b478\n0x78b480"]
    BB103["Block 103\n0x78b484\n0x78b48c"]
    BB104["Block 104\n0x78b490\n0x78b5b4"]
    BB105["Block 105\n0x78b59c\n0x78b5b4"]
    BB106["Block 106\n0x78b59c\n0x78b5b4"]
    BB107["Block 107\n0x78b49c\n0x78b4a8"]
    BB108["Block 108\n0x78b4ac\n0x78b4b8"]
    BB109["Block 109\n0x78b4bc\n0x78b4c4"]
    BB110["Block 110\n0x78b4c8\n0x78b50c"]
    BB111["Block 111\n0x78b510\n0x78b518"]
    BB112["Block 112\n0x78b51c\n0x78b51c"]
    BB113["Block 113\n0x78b520\n0x78b528"]
    BB114["Block 114\n0x78b548\n0x78b558"]
    BB115["Block 115\n0x78b558\n0x78b558"]
    BB116["Block 116\n0x78b52c\n0x78b544"]
    BB117["Block 117\n0x78b55c\n0x78b598"]
    BB118["Block 118\n0x78b59c\n0x78b5b4"]
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB84
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB85
    BB5 -->|"fallthrough"| BB85
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB84
    BB16 -->|"fallthrough"| BB85
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB84
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB84
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB85
    BB26 -->|"fallthrough"| BB85
    BB27 -->|"fallthrough"| BB85
    BB28 -->|"branch false"| BB84
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB84
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB42
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB41
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB53
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB53
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB53
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB53
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB52
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB65
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB81
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB80
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB77
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB81
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB76
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB81
    BB76 -->|"fallthrough"| BB81
    BB77 -->|"branch false"| BB81
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB81
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB84
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB107
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"branch false"| BB93
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB94
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB99
    BB97 -->|"branch false"| BB107
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB107
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB118
    BB100 -->|"branch false"| BB104
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB104
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB118
    BB107 -->|"branch false"| BB118
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB110
    BB109 -->|"branch false"| BB118
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB113
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB116
    BB114 -->|"branch false"| BB117
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB117
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"fallthrough"| BB118
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78ab64 | 0x78abc8 | 0 | 8 |
| 1 | 0x78ae78 | 0x78ae98 | 1 | 2 |
| 2 | 0x78af2c | 0x78af34 | 1 | 1 |
| 3 | 0x78ae9c | 0x78aeac | 1 | 1 |
| 4 | 0x78af38 | 0x78af68 | 2 | 1 |
| 5 | 0x78ae34 | 0x78ae70 | 1 | 1 |
| 6 | 0x78adf8 | 0x78ae1c | 1 | 2 |
| 7 | 0x78ae20 | 0x78ae24 | 1 | 2 |
| 8 | 0x78aeb0 | 0x78aeb4 | 2 | 1 |
| 9 | 0x78ae28 | 0x78ae30 | 1 | 1 |
| 10 | 0x78aeb8 | 0x78aec8 | 2 | 2 |
| 11 | 0x78af70 | 0x78af74 | 1 | 2 |
| 12 | 0x78af78 | 0x78af78 | 1 | 2 |
| 13 | 0x78aecc | 0x78aed4 | 3 | 2 |
| 14 | 0x78aed8 | 0x78aee8 | 1 | 1 |
| 15 | 0x78af80 | 0x78af98 | 3 | 2 |
| 16 | 0x78af9c | 0x78afb0 | 1 | 1 |
| 17 | 0x78adb0 | 0x78ade4 | 1 | 2 |
| 18 | 0x78aeec | 0x78aef8 | 1 | 1 |
| 19 | 0x78ade8 | 0x78adf4 | 1 | 1 |
| 20 | 0x78aefc | 0x78af04 | 2 | 2 |
| 21 | 0x78af08 | 0x78af10 | 1 | 2 |
| 22 | 0x78afb8 | 0x78afd4 | 1 | 1 |
| 23 | 0x78af14 | 0x78af28 | 1 | 1 |
| 24 | 0x78afd8 | 0x78afe8 | 2 | 2 |
| 25 | 0x78afec | 0x78aff4 | 1 | 1 |
| 26 | 0x78acc8 | 0x78ada8 | 1 | 1 |
| 27 | 0x78acb0 | 0x78acc0 | 1 | 1 |
| 28 | 0x78abcc | 0x78abec | 1 | 2 |
| 29 | 0x78abf0 | 0x78abf4 | 1 | 2 |
| 30 | 0x78abf8 | 0x78ac34 | 1 | 2 |
| 31 | 0x78affc | 0x78b010 | 1 | 2 |
| 32 | 0x78b014 | 0x78b018 | 1 | 2 |
| 33 | 0x78b01c | 0x78b098 | 2 | 1 |
| 34 | 0x78ac38 | 0x78ac4c | 1 | 2 |
| 35 | 0x78ac50 | 0x78ac54 | 1 | 2 |
| 36 | 0x78ac58 | 0x78ac5c | 2 | 2 |
| 37 | 0x78ac60 | 0x78ac6c | 2 | 2 |
| 38 | 0x78b09c | 0x78b0c8 | 1 | 1 |
| 39 | 0x78ac70 | 0x78acac | 1 | 1 |
| 40 | 0x78b0cc | 0x78b124 | 2 | 1 |
| 41 | 0x78b128 | 0x78b12c | 2 | 1 |
| 42 | 0x78b130 | 0x78b140 | 3 | 2 |
| 43 | 0x78b144 | 0x78b148 | 1 | 1 |
| 44 | 0x78b14c | 0x78b164 | 2 | 2 |
| 45 | 0x78b168 | 0x78b170 | 1 | 2 |
| 46 | 0x78b174 | 0x78b17c | 1 | 2 |
| 47 | 0x78b180 | 0x78b188 | 1 | 2 |
| 48 | 0x78b18c | 0x78b1bc | 1 | 2 |
| 49 | 0x78b1c0 | 0x78b1cc | 1 | 2 |
| 50 | 0x78b1d0 | 0x78b1dc | 2 | 2 |
| 51 | 0x78b1e0 | 0x78b1f0 | 1 | 2 |
| 52 | 0x78b1f4 | 0x78b258 | 2 | 1 |
| 53 | 0x78b25c | 0x78b268 | 7 | 2 |
| 54 | 0x78b26c | 0x78b270 | 1 | 1 |
| 55 | 0x78b274 | 0x78b288 | 2 | 2 |
| 56 | 0x78b28c | 0x78b28c | 1 | 1 |
| 57 | 0x78b290 | 0x78b2a0 | 2 | 2 |
| 58 | 0x78b2a4 | 0x78b2ac | 1 | 2 |
| 59 | 0x78b2b8 | 0x78b2b8 | 2 | 1 |
| 60 | 0x78b2b0 | 0x78b2b4 | 1 | 1 |
| 61 | 0x78b2bc | 0x78b2e8 | 2 | 2 |
| 62 | 0x78b308 | 0x78b314 | 1 | 2 |
| 63 | 0x78b318 | 0x78b31c | 1 | 2 |
| 64 | 0x78b320 | 0x78b32c | 1 | 2 |
| 65 | 0x78b2ec | 0x78b304 | 2 | 1 |
| 66 | 0x78b330 | 0x78b330 | 3 | 2 |
| 67 | 0x78b5b8 | 0x78b5e0 | 1 | 2 |
| 68 | 0x78b5e0 | 0x78b5e0 | 1 | 1 |
| 69 | 0x78b5e4 | 0x78b5fc | 2 | 2 |
| 70 | 0x78b630 | 0x78b63c | 1 | 2 |
| 71 | 0x78b65c | 0x78b660 | 1 | 1 |
| 72 | 0x78b640 | 0x78b648 | 1 | 2 |
| 73 | 0x78b664 | 0x78b678 | 1 | 2 |
| 74 | 0x78b678 | 0x78b678 | 1 | 1 |
| 75 | 0x78b67c | 0x78b680 | 2 | 1 |
| 76 | 0x78b64c | 0x78b658 | 1 | 1 |
| 77 | 0x78b600 | 0x78b614 | 1 | 2 |
| 78 | 0x78b618 | 0x78b620 | 1 | 2 |
| 79 | 0x78b624 | 0x78b62c | 1 | 1 |
| 80 | 0x78b334 | 0x78b348 | 1 | 1 |
| 81 | 0x78b34c | 0x78b370 | 8 | 2 |
| 82 | 0x78b374 | 0x78b380 | 1 | 2 |
| 83 | 0x78b384 | 0x78b388 | 1 | 1 |
| 84 | 0x78b38c | 0x78b390 | 9 | 1 |
| 85 | 0x78acc0 | 0x78acc0 | 7 | 2 |
| 86 | 0x78b394 | 0x78b3a8 | 1 | 2 |
| 87 | 0x78b3ac | 0x78b3b8 | 1 | 2 |
| 88 | 0x78b3bc | 0x78b3cc | 2 | 1 |
| 89 | 0x78b3d0 | 0x78b3e0 | 2 | 2 |
| 90 | 0x78b3e4 | 0x78b3f0 | 1 | 2 |
| 91 | 0x78b3f4 | 0x78b404 | 2 | 2 |
| 92 | 0x78b408 | 0x78b408 | 1 | 1 |
| 93 | 0x78b40c | 0x78b414 | 2 | 2 |
| 94 | 0x78b418 | 0x78b424 | 2 | 1 |
| 95 | 0x78b428 | 0x78b428 | 2 | 2 |
| 96 | 0x78b42c | 0x78b438 | 1 | 2 |
| 97 | 0x78b43c | 0x78b43c | 2 | 2 |
| 98 | 0x78b440 | 0x78b44c | 1 | 2 |
| 99 | 0x78b450 | 0x78b458 | 2 | 2 |
| 100 | 0x78b45c | 0x78b468 | 1 | 2 |
| 101 | 0x78b46c | 0x78b474 | 1 | 2 |
| 102 | 0x78b478 | 0x78b480 | 1 | 2 |
| 103 | 0x78b484 | 0x78b48c | 1 | 2 |
| 104 | 0x78b490 | 0x78b5b4 | 4 | 0 |
| 105 | 0x78b59c | 0x78b5b4 | 1 | 0 |
| 106 | 0x78b59c | 0x78b5b4 | 1 | 0 |
| 107 | 0x78b49c | 0x78b4a8 | 3 | 2 |
| 108 | 0x78b4ac | 0x78b4b8 | 1 | 2 |
| 109 | 0x78b4bc | 0x78b4c4 | 1 | 2 |
| 110 | 0x78b4c8 | 0x78b50c | 2 | 2 |
| 111 | 0x78b510 | 0x78b518 | 1 | 2 |
| 112 | 0x78b51c | 0x78b51c | 1 | 1 |
| 113 | 0x78b520 | 0x78b528 | 3 | 2 |
| 114 | 0x78b548 | 0x78b558 | 1 | 2 |
| 115 | 0x78b558 | 0x78b558 | 1 | 1 |
| 116 | 0x78b52c | 0x78b544 | 1 | 1 |
| 117 | 0x78b55c | 0x78b598 | 3 | 1 |
| 118 | 0x78b59c | 0x78b5b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 120 | **Edges:** 201

```mermaid
flowchart TD
    BB0["Block 0\n0x78ab64\n0x78abb7"]
    BB1["Block 1\n0x78abb8\n0x78abc7"]
    BB2["Block 2\n0x78abc8\n0x78abcb"]
    BB3["Block 3\n0x78abcc\n0x78abef"]
    BB4["Block 4\n0x78abf0\n0x78abf7"]
    BB5["Block 5\n0x78abf8\n0x78ac37"]
    BB6["Block 6\n0x78ac38\n0x78ac4f"]
    BB7["Block 7\n0x78ac50\n0x78ac57"]
    BB8["Block 8\n0x78ac58\n0x78ac5f"]
    BB9["Block 9\n0x78ac60\n0x78ac6f"]
    BB10["Block 10\n0x78ac70\n0x78acaf"]
    BB11["Block 11\n0x78acb0\n0x78acc3"]
    BB12["Block 12\n0x78acc4\n0x78acc7"]
    BB13["Block 13\n0x78acc8\n0x78adab"]
    BB14["Block 14\n0x78adac\n0x78adaf"]
    BB15["Block 15\n0x78adb0\n0x78ade7"]
    BB16["Block 16\n0x78ade8\n0x78adf7"]
    BB17["Block 17\n0x78adf8\n0x78ae1f"]
    BB18["Block 18\n0x78ae20\n0x78ae27"]
    BB19["Block 19\n0x78ae28\n0x78ae33"]
    BB20["Block 20\n0x78ae34\n0x78ae73"]
    BB21["Block 21\n0x78ae74\n0x78ae77"]
    BB22["Block 22\n0x78ae78\n0x78ae9b"]
    BB23["Block 23\n0x78ae9c\n0x78aeaf"]
    BB24["Block 24\n0x78aeb0\n0x78aeb7"]
    BB25["Block 25\n0x78aeb8\n0x78aecb"]
    BB26["Block 26\n0x78aecc\n0x78aed7"]
    BB27["Block 27\n0x78aed8\n0x78aeeb"]
    BB28["Block 28\n0x78aeec\n0x78aefb"]
    BB29["Block 29\n0x78aefc\n0x78af07"]
    BB30["Block 30\n0x78af08\n0x78af13"]
    BB31["Block 31\n0x78af14\n0x78af2b"]
    BB32["Block 32\n0x78af2c\n0x78af37"]
    BB33["Block 33\n0x78af38\n0x78af6b"]
    BB34["Block 34\n0x78af6c\n0x78af6f"]
    BB35["Block 35\n0x78af70\n0x78af77"]
    BB36["Block 36\n0x78af78\n0x78af7b"]
    BB37["Block 37\n0x78af7c\n0x78af7f"]
    BB38["Block 38\n0x78af80\n0x78af9b"]
    BB39["Block 39\n0x78af9c\n0x78afb3"]
    BB40["Block 40\n0x78afb4\n0x78afb7"]
    BB41["Block 41\n0x78afb8\n0x78afd7"]
    BB42["Block 42\n0x78afd8\n0x78afeb"]
    BB43["Block 43\n0x78afec\n0x78aff7"]
    BB44["Block 44\n0x78aff8\n0x78affb"]
    BB45["Block 45\n0x78affc\n0x78b013"]
    BB46["Block 46\n0x78b014\n0x78b01b"]
    BB47["Block 47\n0x78b01c\n0x78b09b"]
    BB48["Block 48\n0x78b09c\n0x78b0cb"]
    BB49["Block 49\n0x78b0cc\n0x78b127"]
    BB50["Block 50\n0x78b128\n0x78b12f"]
    BB51["Block 51\n0x78b130\n0x78b143"]
    BB52["Block 52\n0x78b144\n0x78b14b"]
    BB53["Block 53\n0x78b14c\n0x78b167"]
    BB54["Block 54\n0x78b168\n0x78b173"]
    BB55["Block 55\n0x78b174\n0x78b17f"]
    BB56["Block 56\n0x78b180\n0x78b18b"]
    BB57["Block 57\n0x78b18c\n0x78b1bf"]
    BB58["Block 58\n0x78b1c0\n0x78b1cf"]
    BB59["Block 59\n0x78b1d0\n0x78b1df"]
    BB60["Block 60\n0x78b1e0\n0x78b1f3"]
    BB61["Block 61\n0x78b1f4\n0x78b25b"]
    BB62["Block 62\n0x78b25c\n0x78b26b"]
    BB63["Block 63\n0x78b26c\n0x78b273"]
    BB64["Block 64\n0x78b274\n0x78b28b"]
    BB65["Block 65\n0x78b28c\n0x78b28f"]
    BB66["Block 66\n0x78b290\n0x78b2a3"]
    BB67["Block 67\n0x78b2a4\n0x78b2af"]
    BB68["Block 68\n0x78b2b0\n0x78b2b7"]
    BB69["Block 69\n0x78b2b8\n0x78b2bb"]
    BB70["Block 70\n0x78b2bc\n0x78b2eb"]
    BB71["Block 71\n0x78b2ec\n0x78b307"]
    BB72["Block 72\n0x78b308\n0x78b317"]
    BB73["Block 73\n0x78b318\n0x78b31f"]
    BB74["Block 74\n0x78b320\n0x78b32f"]
    BB75["Block 75\n0x78b330\n0x78b333"]
    BB76["Block 76\n0x78b334\n0x78b34b"]
    BB77["Block 77\n0x78b34c\n0x78b373"]
    BB78["Block 78\n0x78b374\n0x78b383"]
    BB79["Block 79\n0x78b384\n0x78b38b"]
    BB80["Block 80\n0x78b38c\n0x78b393"]
    BB81["Block 81\n0x78b394\n0x78b3ab"]
    BB82["Block 82\n0x78b3ac\n0x78b3bb"]
    BB83["Block 83\n0x78b3bc\n0x78b3cf"]
    BB84["Block 84\n0x78b3d0\n0x78b3e3"]
    BB85["Block 85\n0x78b3e4\n0x78b3f3"]
    BB86["Block 86\n0x78b3f4\n0x78b407"]
    BB87["Block 87\n0x78b408\n0x78b40b"]
    BB88["Block 88\n0x78b40c\n0x78b417"]
    BB89["Block 89\n0x78b418\n0x78b427"]
    BB90["Block 90\n0x78b428\n0x78b42b"]
    BB91["Block 91\n0x78b42c\n0x78b43b"]
    BB92["Block 92\n0x78b43c\n0x78b43f"]
    BB93["Block 93\n0x78b440\n0x78b44f"]
    BB94["Block 94\n0x78b450\n0x78b45b"]
    BB95["Block 95\n0x78b45c\n0x78b46b"]
    BB96["Block 96\n0x78b46c\n0x78b477"]
    BB97["Block 97\n0x78b478\n0x78b483"]
    BB98["Block 98\n0x78b484\n0x78b48f"]
    BB99["Block 99\n0x78b490\n0x78b49b"]
    BB100["Block 100\n0x78b49c\n0x78b4ab"]
    BB101["Block 101\n0x78b4ac\n0x78b4bb"]
    BB102["Block 102\n0x78b4bc\n0x78b4c7"]
    BB103["Block 103\n0x78b4c8\n0x78b50f"]
    BB104["Block 104\n0x78b510\n0x78b51b"]
    BB105["Block 105\n0x78b51c\n0x78b51f"]
    BB106["Block 106\n0x78b520\n0x78b52b"]
    BB107["Block 107\n0x78b52c\n0x78b547"]
    BB108["Block 108\n0x78b548\n0x78b55b"]
    BB109["Block 109\n0x78b55c\n0x78b59b"]
    BB110["Block 110\n0x78b59c\n0x78b5b7"]
    BB111["Block 111\n0x78b5b8\n0x78b5ff"]
    BB112["Block 112\n0x78b600\n0x78b617"]
    BB113["Block 113\n0x78b618\n0x78b623"]
    BB114["Block 114\n0x78b624\n0x78b62f"]
    BB115["Block 115\n0x78b630\n0x78b63f"]
    BB116["Block 116\n0x78b640\n0x78b64b"]
    BB117["Block 117\n0x78b64c\n0x78b65b"]
    BB118["Block 118\n0x78b65c\n0x78b663"]
    BB119["Block 119\n0x78b664\n0x78b683"]
    BB0 -->|"CONDITIONAL JUMP"| BB80
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB20
    BB2 -->|"COMPUTED JUMP"| BB80
    BB2 -->|"COMPUTED JUMP"| BB22
    BB3 -->|"CONDITIONAL JUMP"| BB80
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB80
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB45
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB51
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB48
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB49
    BB11 -->|"CONDITIONAL JUMP"| BB81
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB100
    BB13 -->|"CONDITIONAL JUMP"| BB81
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB100
    BB15 -->|"CONDITIONAL JUMP"| BB28
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB29
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB25
    BB20 -->|"CONDITIONAL JUMP"| BB81
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB100
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB38
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB38
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB80
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB41
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB42
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB81
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB100
    BB35 -->|"CONDITIONAL JUMP"| BB26
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB26
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB80
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB81
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB100
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB80
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB81
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB100
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB62
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB62
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB62
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB62
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB70
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB77
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB71
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB111
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB100
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB88
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB89
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB94
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB100
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB100
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB110
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB99
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB99
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB110
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB110
    BB100 -->|"CONDITIONAL JUMP"| BB110
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB110
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB106
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB109
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB111 -->|"CONDITIONAL JUMP"| BB115
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB77
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB77
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB77
    BB115 -->|"CONDITIONAL JUMP"| BB118
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB119
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB77
    BB118 -->|"UNCONDITIONAL JUMP"| BB77
    BB119 -->|"UNCONDITIONAL JUMP"| BB77
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78ab64 | 0x78abb7 | 21 |
| 1 | 0x78abb8 | 0x78abc7 | 4 |
| 2 | 0x78abc8 | 0x78abcb | 1 |
| 3 | 0x78abcc | 0x78abef | 9 |
| 4 | 0x78abf0 | 0x78abf7 | 2 |
| 5 | 0x78abf8 | 0x78ac37 | 16 |
| 6 | 0x78ac38 | 0x78ac4f | 6 |
| 7 | 0x78ac50 | 0x78ac57 | 2 |
| 8 | 0x78ac58 | 0x78ac5f | 2 |
| 9 | 0x78ac60 | 0x78ac6f | 4 |
| 10 | 0x78ac70 | 0x78acaf | 16 |
| 11 | 0x78acb0 | 0x78acc3 | 5 |
| 12 | 0x78acc4 | 0x78acc7 | 1 |
| 13 | 0x78acc8 | 0x78adab | 57 |
| 14 | 0x78adac | 0x78adaf | 1 |
| 15 | 0x78adb0 | 0x78ade7 | 14 |
| 16 | 0x78ade8 | 0x78adf7 | 4 |
| 17 | 0x78adf8 | 0x78ae1f | 10 |
| 18 | 0x78ae20 | 0x78ae27 | 2 |
| 19 | 0x78ae28 | 0x78ae33 | 3 |
| 20 | 0x78ae34 | 0x78ae73 | 16 |
| 21 | 0x78ae74 | 0x78ae77 | 1 |
| 22 | 0x78ae78 | 0x78ae9b | 9 |
| 23 | 0x78ae9c | 0x78aeaf | 5 |
| 24 | 0x78aeb0 | 0x78aeb7 | 2 |
| 25 | 0x78aeb8 | 0x78aecb | 5 |
| 26 | 0x78aecc | 0x78aed7 | 3 |
| 27 | 0x78aed8 | 0x78aeeb | 5 |
| 28 | 0x78aeec | 0x78aefb | 4 |
| 29 | 0x78aefc | 0x78af07 | 3 |
| 30 | 0x78af08 | 0x78af13 | 3 |
| 31 | 0x78af14 | 0x78af2b | 6 |
| 32 | 0x78af2c | 0x78af37 | 3 |
| 33 | 0x78af38 | 0x78af6b | 13 |
| 34 | 0x78af6c | 0x78af6f | 1 |
| 35 | 0x78af70 | 0x78af77 | 2 |
| 36 | 0x78af78 | 0x78af7b | 1 |
| 37 | 0x78af7c | 0x78af7f | 1 |
| 38 | 0x78af80 | 0x78af9b | 7 |
| 39 | 0x78af9c | 0x78afb3 | 6 |
| 40 | 0x78afb4 | 0x78afb7 | 1 |
| 41 | 0x78afb8 | 0x78afd7 | 8 |
| 42 | 0x78afd8 | 0x78afeb | 5 |
| 43 | 0x78afec | 0x78aff7 | 3 |
| 44 | 0x78aff8 | 0x78affb | 1 |
| 45 | 0x78affc | 0x78b013 | 6 |
| 46 | 0x78b014 | 0x78b01b | 2 |
| 47 | 0x78b01c | 0x78b09b | 32 |
| 48 | 0x78b09c | 0x78b0cb | 12 |
| 49 | 0x78b0cc | 0x78b127 | 23 |
| 50 | 0x78b128 | 0x78b12f | 2 |
| 51 | 0x78b130 | 0x78b143 | 5 |
| 52 | 0x78b144 | 0x78b14b | 2 |
| 53 | 0x78b14c | 0x78b167 | 7 |
| 54 | 0x78b168 | 0x78b173 | 3 |
| 55 | 0x78b174 | 0x78b17f | 3 |
| 56 | 0x78b180 | 0x78b18b | 3 |
| 57 | 0x78b18c | 0x78b1bf | 13 |
| 58 | 0x78b1c0 | 0x78b1cf | 4 |
| 59 | 0x78b1d0 | 0x78b1df | 4 |
| 60 | 0x78b1e0 | 0x78b1f3 | 5 |
| 61 | 0x78b1f4 | 0x78b25b | 26 |
| 62 | 0x78b25c | 0x78b26b | 4 |
| 63 | 0x78b26c | 0x78b273 | 2 |
| 64 | 0x78b274 | 0x78b28b | 6 |
| 65 | 0x78b28c | 0x78b28f | 1 |
| 66 | 0x78b290 | 0x78b2a3 | 5 |
| 67 | 0x78b2a4 | 0x78b2af | 3 |
| 68 | 0x78b2b0 | 0x78b2b7 | 2 |
| 69 | 0x78b2b8 | 0x78b2bb | 1 |
| 70 | 0x78b2bc | 0x78b2eb | 12 |
| 71 | 0x78b2ec | 0x78b307 | 7 |
| 72 | 0x78b308 | 0x78b317 | 4 |
| 73 | 0x78b318 | 0x78b31f | 2 |
| 74 | 0x78b320 | 0x78b32f | 4 |
| 75 | 0x78b330 | 0x78b333 | 1 |
| 76 | 0x78b334 | 0x78b34b | 6 |
| 77 | 0x78b34c | 0x78b373 | 10 |
| 78 | 0x78b374 | 0x78b383 | 4 |
| 79 | 0x78b384 | 0x78b38b | 2 |
| 80 | 0x78b38c | 0x78b393 | 2 |
| 81 | 0x78b394 | 0x78b3ab | 6 |
| 82 | 0x78b3ac | 0x78b3bb | 4 |
| 83 | 0x78b3bc | 0x78b3cf | 5 |
| 84 | 0x78b3d0 | 0x78b3e3 | 5 |
| 85 | 0x78b3e4 | 0x78b3f3 | 4 |
| 86 | 0x78b3f4 | 0x78b407 | 5 |
| 87 | 0x78b408 | 0x78b40b | 1 |
| 88 | 0x78b40c | 0x78b417 | 3 |
| 89 | 0x78b418 | 0x78b427 | 4 |
| 90 | 0x78b428 | 0x78b42b | 1 |
| 91 | 0x78b42c | 0x78b43b | 4 |
| 92 | 0x78b43c | 0x78b43f | 1 |
| 93 | 0x78b440 | 0x78b44f | 4 |
| 94 | 0x78b450 | 0x78b45b | 3 |
| 95 | 0x78b45c | 0x78b46b | 4 |
| 96 | 0x78b46c | 0x78b477 | 3 |
| 97 | 0x78b478 | 0x78b483 | 3 |
| 98 | 0x78b484 | 0x78b48f | 3 |
| 99 | 0x78b490 | 0x78b49b | 3 |
| 100 | 0x78b49c | 0x78b4ab | 4 |
| 101 | 0x78b4ac | 0x78b4bb | 4 |
| 102 | 0x78b4bc | 0x78b4c7 | 3 |
| 103 | 0x78b4c8 | 0x78b50f | 18 |
| 104 | 0x78b510 | 0x78b51b | 3 |
| 105 | 0x78b51c | 0x78b51f | 1 |
| 106 | 0x78b520 | 0x78b52b | 3 |
| 107 | 0x78b52c | 0x78b547 | 7 |
| 108 | 0x78b548 | 0x78b55b | 5 |
| 109 | 0x78b55c | 0x78b59b | 16 |
| 110 | 0x78b59c | 0x78b5b7 | 7 |
| 111 | 0x78b5b8 | 0x78b5ff | 18 |
| 112 | 0x78b600 | 0x78b617 | 6 |
| 113 | 0x78b618 | 0x78b623 | 3 |
| 114 | 0x78b624 | 0x78b62f | 3 |
| 115 | 0x78b630 | 0x78b63f | 4 |
| 116 | 0x78b640 | 0x78b64b | 3 |
| 117 | 0x78b64c | 0x78b65b | 4 |
| 118 | 0x78b65c | 0x78b663 | 2 |
| 119 | 0x78b664 | 0x78b683 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 0 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |
| 24 | 25 |
| 0 | 26 |
| 0 | 27 |
| 0 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 30 | 34 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 37 | 38 |
| 37 | 39 |
| 37 | 40 |
| 30 | 41 |
| 30 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 48 | 52 |
| 44 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 57 | 59 |
| 58 | 60 |
| 57 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 61 | 65 |
| 62 | 66 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 73 | 74 |
| 73 | 75 |
| 72 | 76 |
| 69 | 77 |
| 77 | 78 |
| 78 | 79 |
| 66 | 80 |
| 61 | 81 |
| 81 | 82 |
| 82 | 83 |
| 0 | 84 |
| 0 | 85 |
| 85 | 86 |
| 86 | 87 |
| 86 | 88 |
| 86 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 89 | 93 |
| 89 | 94 |
| 89 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 95 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 102 | 103 |
| 100 | 104 |
| 85 | 107 |
| 107 | 108 |
| 108 | 109 |
| 108 | 110 |
| 110 | 111 |
| 111 | 112 |
| 110 | 113 |
| 113 | 114 |
| 114 | 115 |
| 113 | 116 |
| 113 | 117 |
| 85 | 118 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 28, 27, 26, 17, 6, 5, 84, 1 | out_edges=8 |
| jump_table_candidate | 0 | 0x78abc8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nProcContFlags | uint32 * |
| parameter | this | CBmx * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000256d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| call_arg | callee: (ram, 0x32ce50, 8) |
| call_arg | callee: (ram, 0x32f600, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32f420, 8) |
| call_arg | callee: (ram, 0x331120, 8) |
| call_arg | callee: (ram, 0x32ce50, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessAI["ProcessAI"]
    IsPlayer_callee["IsPlayer"]
    ProcessAI -->|"call"| IsPlayer_callee
    None_callee[""]
    ProcessAI --->|"indirect"| None_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessAI -->|"call"| GetPadFromPlayer_callee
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
    PlayHornIfNecessary_callee["PlayHornIfNecessary"]
    ProcessAI -->|"call"| PlayHornIfNecessary_callee
    ReduceHornCounter_callee["ReduceHornCounter"]
    ProcessAI -->|"call"| ReduceHornCounter_callee
    UpdateCarAI_callee["UpdateCarAI"]
    ProcessAI -->|"call"| UpdateCarAI_callee
    SteerAICarWithPhysics_callee["SteerAICarWithPhysics"]
    ProcessAI -->|"call"| SteerAICarWithPhysics_callee
    PlayHornIfNecessary_callee["PlayHornIfNecessary"]
    ProcessAI -->|"call"| PlayHornIfNecessary_callee
    None_callee[""]
    ProcessAI -->|"call"| None_callee
    None_callee[""]
    ProcessAI -->|"call"| None_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessAI -->|"call"| ApplyTurnForce_callee
    PruneReferences_callee["PruneReferences"]
    ProcessAI -->|"call"| PruneReferences_callee
    DoDriveByShootings_callee["DoDriveByShootings"]
    ProcessAI -->|"call"| DoDriveByShootings_callee
    DoSoftGroundResistance_callee["DoSoftGroundResistance"]
    ProcessAI -->|"call"| DoSoftGroundResistance_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessAI -->|"call"| GetSteeringLeftRight_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessAI -->|"call"| GetSteeringLeftRight_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessAI -->|"call"| GetSteeringLeftRight_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessAI -->|"call"| ApplyTurnForce_callee
    ProcessBunnyHop_callee["ProcessBunnyHop"]
    ProcessAI -->|"call"| ProcessBunnyHop_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessAI -->|"call"| GetPadFromPlayer_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessAI -->|"call"| GetAccelerate_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessAI -->|"call"| RpAnimBlendClumpGetAssociation_callee
    ControlButtonSprint_callee["ControlButtonSprint"]
    ProcessAI -->|"call"| ControlButtonSprint_callee
    GetButtonSprintResults_callee["GetButtonSprintResults"]
    ProcessAI -->|"call"| GetButtonSprintResults_callee
    UpdateStatsWhenCycling_callee["UpdateStatsWhenCycling"]
    ProcessAI -->|"call"| UpdateStatsWhenCycling_callee
    GetPad_callee["GetPad"]
    ProcessAI -->|"call"| GetPad_callee
    UseBomb_callee["UseBomb"]
    ProcessAI -->|"call"| UseBomb_callee
    ActivateBomb_callee["ActivateBomb"]
    ProcessAI -->|"call"| ActivateBomb_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessAI -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessAI -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessAI -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessAI -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessAI -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    ProcessAI -->|"call"| GetFatAndMuscleModifier_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessAI -->|"call"| ApplyMoveForce_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessAI -->|"call"| GetAccelerate_callee
    HandleSprintEnergy_callee["HandleSprintEnergy"]
    ProcessAI -->|"call"| HandleSprintEnergy_callee
    GetButtonSprintResults_callee["GetButtonSprintResults"]
    ProcessAI -->|"call"| GetButtonSprintResults_callee
    GetAccelerateJustDown_callee["GetAccelerateJustDown"]
    ProcessAI -->|"call"| GetAccelerateJustDown_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x78abf0` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x78ac0c` | Yes | No |  |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x78ac14` | No | Yes | GetPadFromPlayer |
| `UpdateCarAI` | `CCarAI` | `0x32f420` | `0x78accc` | No | Yes | UpdateCarAI |
| `ProcessControl` | `CPhysical` | `0x32e360` | `0x78acd4` | No | Yes | ProcessControl |
| `UpdateCarOnRails` | `CCarCtrl` | `0x328680` | `0x78acdc` | No | Yes | UpdateCarOnRails |
| `CalculateGearForSimpleCar` | `cTransmission` | `0x32c090` | `0x78ad10` | No | Yes | CalculateGearForSimpleCar |
| `ProcessWheelRotation` | `CVehicle` | `0x328730` | `0x78ad38` | No | Yes | ProcessWheelRotation |
| `ProcessWheelRotation` | `CVehicle` | `0x328730` | `0x78ad64` | No | Yes | ProcessWheelRotation |
| `PlayHornIfNecessary` | `CBike` | `0x32ce50` | `0x78ad78` | No | Yes | PlayHornIfNecessary |
| `ReduceHornCounter` | `CBike` | `0x32f600` | `0x78ad80` | No | Yes | ReduceHornCounter |
| `UpdateCarAI` | `CCarAI` | `0x32f420` | `0x78adb4` | No | Yes | UpdateCarAI |
| `SteerAICarWithPhysics` | `CCarCtrl` | `0x331120` | `0x78adbc` | No | Yes | SteerAICarWithPhysics |
| `PlayHornIfNecessary` | `CBike` | `0x32ce50` | `0x78adc4` | No | Yes | PlayHornIfNecessary |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78b064` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78b0f4` | No | No |  |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x78b12c` | No | Yes | ApplyTurnForce |
| `PruneReferences` | `CEntity` | `0x321d10` | `0x78b134` | No | Yes | PruneReferences |
| `DoDriveByShootings` | `CVehicle` | `0x32db20` | `0x78b148` | No | Yes | DoDriveByShootings |
| `DoSoftGroundResistance` | `CBike` | `0x31d280` | `0x78b154` | No | Yes | DoSoftGroundResistance |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x78b1c4` | No | Yes | GetSteeringLeftRight |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x78b1e4` | No | Yes | GetSteeringLeftRight |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x78b1f8` | No | Yes | GetSteeringLeftRight |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x78b258` | No | Yes | ApplyTurnForce |
| `ProcessBunnyHop` | `CBmx` | `0x78b684` | `0x78b270` | No | No |  |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x78b294` | No | Yes | GetPadFromPlayer |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x78b298` | No | Yes | GetAccelerate |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78b2c8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `ControlButtonSprint` | `CPlayerPed` | `0x3247f0` | `0x78b2d8` | No | Yes | ControlButtonSprint |
| `GetButtonSprintResults` | `CPlayerPed` | `0x319830` | `0x78b310` | No | Yes | GetButtonSprintResults |
| `UpdateStatsWhenCycling` | `CStats` | `0x31bfb0` | `0x78b358` | No | Yes | UpdateStatsWhenCycling |
| `GetPad` | `CPad` | `0x32fa20` | `0x78b378` | No | Yes | GetPad |
| `UseBomb` | `CPad` | `0x32eed0` | `0x78b37c` | No | Yes | UseBomb |
| `ActivateBomb` | `CVehicle` | `0x324d30` | `0x78b388` | No | Yes | ActivateBomb |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78b3a0` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78b3c8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78b3dc` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78b400` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78b424` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x78b530` | No | Yes | GetFatAndMuscleModifier |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x78b598` | No | Yes | ApplyMoveForce |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x78b5bc` | No | Yes | GetAccelerate |
| `HandleSprintEnergy` | `CPlayerPed` | `0x32e8a0` | `0x78b5e8` | No | Yes | HandleSprintEnergy |
| `GetButtonSprintResults` | `CPlayerPed` | `0x319830` | `0x78b5f4` | No | Yes | GetButtonSprintResults |
| `GetAccelerateJustDown` | `CPad` | `0x32a040` | `0x78b644` | No | Yes | GetAccelerateJustDown |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884e40` | — | — | INDIRECTION | No | Yes |
| `0x9040c8` | — | — | DATA | No | Yes |
| `0x93c288` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CBmx::ProcessAI | CBmx | WRITE | Yes | Yes |

## Class Context: `CBmx`

```mermaid
classDiagram
    class CBmx {
        CBike super_CBike
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CBmx()
        CBmx()
        virtual ~CBmx()
        virtual ~CBmx()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c060`
