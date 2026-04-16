# Function: `ProcessAI`

> **Qualified Name:** `CQuadBike::ProcessAI`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79ddc4` |
| **Signature** | `bool ProcessAI(CQuadBike * this, uint32 * nProcContFlags)` |
| **Return Type** | `bool` |
| **Namespace** | `CQuadBike` |
| **Class** | `CQuadBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 319 |
| **Body Range** | `0x79ddc4` .. `0x79e2bf` |

## Function Metadata

**Comment:**

QuadBike.cpp:183
DWARF DIE: 117c1f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessAI(CQuadBike * this, uint32 * nProcContFlags)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79ddc4
 * Qualified namespace: CQuadBike
 * Class / struct (namespace): CQuadBike
 * Signature: bool ProcessAI(CQuadBike * this, uint32 * nProcContFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: PruneReferences @ 0x321d10 | CEntity
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: ProcessAI @ 0x326a30 | CAutomobile
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: GetSteeringLeftRight @ 0x32ae90 | CPad
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: DoDriveByShootings @ 0x32db20 | CVehicle
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined1 * | undefined1
 * TYPE: tBikeHandlingData * | tBikeHandlingData
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: HIDInputType | HIDInputType
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: long | long
 * TYPE: CPad * | CPad
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: uint32 * | uint32
 * TYPE: undefined4 | undefined4
 * TYPE: CQuadBike * | CQuadBike
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* QuadBike.cpp:183
   DWARF DIE: 117c1f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessAI(CQuadBike * this, uint32 * nProcContFlags) */

bool __thiscall CQuadBike::ProcessAI(CQuadBike *this,uint32 *nProcContFlags)

{
  undefined1 *puVar1;
  CVehicle *pCVar2;
  RwReal RVar3;
  bool bVar4;
  int16 iVar5;
  HIDInputType HVar6;
  CPed *pCVar7;
  CTask *pCVar8;
  CPad *this_00;
  long lVar9;
  tHandlingData *ptVar10;
  CVehicleFlags CVar11;
  CMatrix *pCVar12;
  tBikeHandlingData *ptVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  CVector vecForce;
  CVector vecForce_00;
  CVector vecOffset;
  CVector vecOffset_00;
  
                    /* Unresolved local var: CColModel * pColModel@[???] */
  if (7 < (byte)(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_info) {
    bVar4 = CAutomobile::ProcessAI(&this->super_CAutomobile,nProcContFlags);
    return bVar4;
  }
  CEntity::GetColModel((CEntity *)this);
  puVar1 = &(this->super_CAutomobile).super_CVehicle.AutoPilot.field_0x4b;
  *(ushort *)puVar1 = *(ushort *)puVar1 & 0xfffc;
  lVar9 = (long)(this->super_CAutomobile).super_CVehicle.AutoPilot.RecordingNumber;
  if ((-1 < lVar9) && (CVehicleRecording::bUseCarAI[lVar9] == false)) {
    return false;
  }
  ptVar10 = (this->super_CAutomobile).super_CVehicle.pHandling;
  pCVar7 = (this->super_CAutomobile).super_CVehicle.pDriver;
  (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.z =
       (ptVar10->CentreOfMass).super_RwV3d.z;
  RVar3 = (ptVar10->CentreOfMass).super_RwV3d.y;
  pCVar2 = &(this->super_CAutomobile).super_CVehicle;
  (pCVar2->super_CPhysical).m_vecCOM.super_RwV3d.x = (ptVar10->CentreOfMass).super_RwV3d.x;
  (pCVar2->super_CPhysical).m_vecCOM.super_RwV3d.y = RVar3;
  if (pCVar7 == (CPed *)0x0) {
    return false;
  }
  bVar4 = CPed::IsPlayer(pCVar7);
  if (!bVar4) {
    return false;
  }
  CEntity::PruneReferences((CEntity *)this);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar8 = CTaskManager::FindActiveTaskByType
                     (&((this->super_CAutomobile).super_CVehicle.pDriver)->m_pPedIntelligence->
                       m_taskManager,0x329);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if ((((pCVar8 != (CTask *)0x0) ||
       (pCVar8 = CTaskManager::FindActiveTaskByType
                           (&((this->super_CAutomobile).super_CVehicle.pDriver)->m_pPedIntelligence
                             ->m_taskManager,0x337), pCVar8 != (CTask *)0x0)) ||
      (pCVar8 = CTaskManager::FindActiveTaskByType
                          (&((this->super_CAutomobile).super_CVehicle.pDriver)->m_pPedIntelligence->
                            m_taskManager,0x339), pCVar8 != (CTask *)0x0)) ||
     (pCVar7 = (this->super_CAutomobile).super_CVehicle.pDriver, pCVar7->m_nPedState == PED_ARRESTED
     )) {
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    CVar11 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
    (this->super_CAutomobile).super_CVehicle.m_fGasPedal = 0.0;
    (this->super_CAutomobile).super_CVehicle.m_fBrakePedal = 1.0;
    (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags = (CVehicleFlags)((ulong)CVar11 | 0x20)
    ;
    return false;
  }
                    /* Begin: lexical_block_10
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float fLeanForce@[???]
                       Unresolved local var: float fRotSpeed@[???]
                       Unresolved local var: float fLeanRateOfChange@[???] */
  if ((pCVar7 == (CPed *)0x0) || (bVar4 = CPed::IsPlayer(pCVar7), !bVar4)) {
    this_00 = (CPad *)0x0;
  }
  else {
    (*(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      _vptr_CPlaceable[0x19])
              (this,(ulong)(uint)((this->super_CAutomobile).super_CVehicle.pDriver)->m_nPedType);
    this_00 = CPlayerPed::GetPadFromPlayer
                        ((CPlayerPed *)(this->super_CAutomobile).super_CVehicle.pDriver);
  }
  pCVar12 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
            m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar14 = (this->RideAnimData).m_fLeanFwd;
  fVar15 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.y *
           pCVar12->yx +
           pCVar12->xx *
           (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.x +
           pCVar12->zx *
           (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
  if ((0.0 <= fVar14) || (this->pBikeHandling->fLeanBakCOMMult <= fVar15)) {
    if ((0.0 < fVar14) && (-this->pBikeHandling->fLeanFwdCOMMult < fVar15)) {
      if ((this->super_CAutomobile).nNoOfContactWheels == '\0') goto LAB_0079dfe4;
      fVar15 = 0.0;
      if (0.0 < (this->super_CAutomobile).super_CVehicle.m_fBrakePedal) {
        fVar16 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fTurnMass;
        fVar21 = this->pBikeHandling->fLeanFwdForceMult;
        goto LAB_0079dfb0;
      }
      goto LAB_0079dff8;
    }
  }
  else {
    if ((this->super_CAutomobile).nNoOfContactWheels == '\0') {
LAB_0079dfe4:
      fVar15 = fVar14 * (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fTurnMass *
               0.0015;
    }
    else {
      fVar15 = 0.0;
      if (((this->super_CAutomobile).super_CVehicle.m_fBrakePedal == 0.0) &&
         (fVar15 = 0.0,
         (*(byte *)&(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags >> 5 & 1) == 0)) {
        fVar16 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fTurnMass;
        fVar21 = this->pBikeHandling->fLeanBakForceMult;
LAB_0079dfb0:
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar15 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d
                 .x;
        fVar26 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d
                 .y;
        fVar27 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d
                 .z;
                    /* Begin: inline float Sqrt(float f) */
        fVar15 = (float)NEON_fminnm(SQRT(fVar26 * fVar26 + fVar15 * fVar15 + fVar27 * fVar27),
                                    0x3dcccccd);
        fVar15 = fVar14 * fVar16 * fVar21 * fVar15;
      }
    }
LAB_0079dff8:
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    vecOffset.super_RwV3d.x =
         (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.x +
         pCVar12->xy;
    vecOffset.super_RwV3d.y =
         (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.y +
         pCVar12->yy;
    fVar14 = -(fVar15 * CTimer::ms_fTimeStep);
    vecForce.super_RwV3d.x = pCVar12->xz * fVar14;
    vecForce.super_RwV3d.y = pCVar12->yz * fVar14;
    vecForce.super_RwV3d.z = pCVar12->zz * fVar14;
    vecOffset.super_RwV3d.z =
         (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.z +
         pCVar12->zy;
    CPhysical::ApplyTurnForce((CPhysical *)this,vecForce,vecOffset);
  }
  if (((((this->super_CAutomobile).m_aWheelRatios[0] != 1.0) ||
       ((this->super_CAutomobile).m_aWheelRatios[1] != 1.0)) ||
      ((this->super_CAutomobile).m_aWheelRatios[2] != 1.0)) ||
     ((this_00 == (CPad *)0x0 || ((this->super_CAutomobile).m_aWheelRatios[3] != 1.0))))
  goto LAB_0079e23c;
                    /* Begin: lexical_block_10_9
                       Unresolved local var: float fStickX@[???] */
  iVar5 = CPad::GetSteeringLeftRight(this_00);
  fVar14 = (float)(int)iVar5 * 0.0078125;
  HVar6 = CHID::GetInputType();
                    /* Begin: inline float Abs(float f) */
  if ((HVar6 == HID_INPUT_TYPE_KEYBOARD) && (ABS(fVar14) < 0.05)) {
                    /* Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
                    /* Begin: inline float Max(float v1, float v2) */
    fVar14 = CPad::NewMouseControllerState.m_AmountMoved.x * 0.01;
    if (fVar14 <= -1.5) {
      fVar14 = -1.5;
    }
                    /* Begin: inline float Min(float v1, float v2) */
    fVar14 = (float)NEON_fminnm(fVar14,0x3fc00000);
  }
  if ((*(byte *)&(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags >> 5 & 1) == 0) {
    iVar5 = CPad::GetAccelerate(this_00);
    if (iVar5 != 0) goto LAB_0079e23c;
    pCVar12 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar2 = &(this->super_CAutomobile).super_CVehicle;
    uVar17 = (pCVar2->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
    uVar19 = (pCVar2->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
    uVar22 = pCVar12->yy;
    uVar24 = pCVar12->zy;
    fVar15 = (float)uVar17 * (float)uVar22 +
             pCVar12->xy *
             (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.x +
             (float)uVar19 * (float)uVar24;
    if (((0.0 <= fVar14) || (0.03 <= fVar15)) && ((fVar14 <= 0.0 || (fVar15 <= -0.03))))
    goto LAB_0079e23c;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar27 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fTurnMass;
    fVar21 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.x +
             pCVar12->xz;
    fVar26 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.y +
             pCVar12->yz;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar15 = pCVar12->xx;
    fVar16 = pCVar12->yx;
    fVar29 = pCVar12->zx;
    fVar28 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.z;
    fVar30 = pCVar12->zz;
  }
  else {
    pCVar12 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
              super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar2 = &(this->super_CAutomobile).super_CVehicle;
    uVar18 = (pCVar2->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
    uVar20 = (pCVar2->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
    uVar23 = pCVar12->yz;
    uVar25 = pCVar12->zz;
    fVar15 = (float)uVar18 * (float)uVar23 +
             pCVar12->xz *
             (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecTurnSpeed.super_RwV3d.x +
             (float)uVar20 * (float)uVar25;
    if (((0.0 <= fVar14) || (0.03 <= fVar15)) && ((fVar14 <= 0.0 || (fVar15 <= -0.03))))
    goto LAB_0079e23c;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar27 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fTurnMass;
    fVar21 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.x +
             pCVar12->xy;
    fVar26 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.y +
             pCVar12->yy;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar15 = pCVar12->xx;
    fVar16 = pCVar12->yx;
    fVar29 = pCVar12->zx;
    fVar28 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecCOM.super_RwV3d.z;
    fVar30 = pCVar12->zy;
  }
  fVar27 = fVar27 * fVar14 * CTimer::ms_fTimeStep * 0.0015;
  vecForce_00.super_RwV3d.x = fVar15 * fVar27;
  vecForce_00.super_RwV3d.y = fVar27 * fVar16;
  vecForce_00.super_RwV3d.z = fVar27 * fVar29;
  vecOffset_00.super_RwV3d.z = fVar28 + fVar30;
  vecOffset_00.super_RwV3d.y = fVar26;
  vecOffset_00.super_RwV3d.x = fVar21;
  CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_00,vecOffset_00);
LAB_0079e23c:
                    /* Begin: inline float GetTimeStep(void) */
  ptVar13 = this->pBikeHandling;
  fVar14 = powf(ptVar13->fDesLeanReturnFrac,CTimer::ms_fTimeStep);
  fVar15 = (ptVar13->fFullAnimAngle * (this->super_CAutomobile).super_CVehicle.m_fSteerAngle) /
           ((((this->super_CAutomobile).super_CVehicle.pHandling)->fSteeringLock * -3.1415927) /
           180.0);
  (this->RideAnimData).m_fLeanAngle =
       (fVar15 - fVar15 * fVar14) + (this->RideAnimData).m_fLeanAngle * fVar14;
  CVehicle::DoDriveByShootings((CVehicle *)this);
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (CCheat::m_aCheatsActive[0x29] != '\0') {
    (*(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
      _vptr_CPlaceable[0x46])(this);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79ddd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x79ddd8` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79ddd8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79ddd8` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79ddd8` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x79ddd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x79dddc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x1000124b, 1)` | Unsigned integer less-than (<) |
| 7 | `0x79dddc` | **CAST** | `(unique, 0x1000124b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 8 | `0x79dde0` | **CBRANCH** | `` | `(ram, 0x79dec0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x79dde8` | **CALL** | `` | `(ram, 0x324040, 8), (unique, 0x10001254, 8)` | Direct function call |
| 10 | `0x79dde8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x79dde8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x79dde8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x79dde8` | **CAST** | `(unique, 0x10001254, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x79ddec` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79ddec` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x79ddec` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000208, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x79ddec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000218, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x79ddf0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000125c, 8)` | Load value from memory address |
| 19 | `0x79ddf0` | **CAST** | `(unique, 0x1000125c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x79ddf4` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffc, 2)` | Bitwise AND |
| 21 | `0x79ddf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001264, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 22 | `0x79ddf8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x79ddf8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x79ddf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x79ddf8` | **CAST** | `(unique, 0x10001264, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x79ddfc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x79ddfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 28 | `0x79ddfc` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x79ddfc` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x79ddfc` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000240, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x79ddfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000250, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x79de00` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 33 | `0x79de00` | **CBRANCH** | `` | `(ram, 0x79de14, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x79de0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x79de0c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x79de0c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(const, 0x0, 8), (const, 0xa97710, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x79de10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x79de10` | **CBRANCH** | `` | `(ram, 0x79deac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x79de14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x79de14` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x79de14` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x79de14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000278, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x79de18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x79de18` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x79de18` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x79de18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a0, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x79de1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x79de1c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x79de1c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x79de1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x79de20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 52 | `0x79de20` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x79de20` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x79de20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x79de20` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x79de20` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x79de20` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x79de20` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000300, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x79de20` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x79de20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000320, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x79de24` | **PTRSUB** | `(unique, 0x100010fb, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x79de24` | **PTRSUB** | `(unique, 0x10001103, 8)` | `(unique, 0x100010fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x79de24` | **PTRSUB** | `(unique, 0x1000110b, 8)` | `(unique, 0x10001103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x79de24` | **PTRSUB** | `(unique, 0x10001113, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x79de24` | **PTRSUB** | `(unique, 0x1000111b, 8)` | `(unique, 0x10001113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x79de24` | **PTRSUB** | `(unique, 0x10001123, 8)` | `(unique, 0x1000111b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x79de24` | **LOAD** | `(unique, 0x1000112b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000110b, 8)` | Load value from memory address |
| 68 | `0x79de24` | **LOAD** | `(unique, 0x1000112f, 4)` | `(const, 0x1b1, 4), (unique, 0x10001123, 8)` | Load value from memory address |
| 69 | `0x79de28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000114b, 8), (unique, 0x1000112b, 4)` | Store value to memory address |
| 70 | `0x79de28` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x79de28` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x79de28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x79de28` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x79de28` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x79de28` | **PTRSUB** | `(unique, 0x10001133, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x79de28` | **PTRSUB** | `(unique, 0x1000113b, 8)` | `(unique, 0x10001133, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x79de28` | **PTRSUB** | `(unique, 0x10001143, 8)` | `(unique, 0x1000113b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x79de28` | **PTRSUB** | `(unique, 0x1000114b, 8)` | `(unique, 0x10001143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x79de28` | **PTRSUB** | `(unique, 0x10001153, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x79de28` | **PTRSUB** | `(unique, 0x1000115b, 8)` | `(unique, 0x10001153, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x79de28` | **PTRSUB** | `(unique, 0x10001163, 8)` | `(unique, 0x1000115b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x79de28` | **PTRSUB** | `(unique, 0x1000116b, 8)` | `(unique, 0x10001163, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x79de28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000116b, 8), (unique, 0x1000112f, 4)` | Store value to memory address |
| 84 | `0x79de2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x79de2c` | **CBRANCH** | `` | `(ram, 0x79deac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x79de30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x79de30` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x79de30` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x79de30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x79de34` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 91 | `0x79de34` | **CBRANCH** | `` | `(ram, 0x79deac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x79de3c` | **CALL** | `` | `(ram, 0x321d10, 8), (unique, 0x1000126c, 8)` | Direct function call |
| 93 | `0x79de3c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x79de3c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x79de3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x79de3c` | **CAST** | `(unique, 0x1000126c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 97 | `0x79de40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x79de40` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x79de40` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x79de40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000398, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x79de48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x79de48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x79de4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x79de50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x329, 4)` | Direct function call |
| 105 | `0x79de50` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x79de50` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x79de50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x79de54` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x79de54` | **CBRANCH** | `` | `(ram, 0x79de98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x79de58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x79de58` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x79de58` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x79de58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d0, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x79de60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x79de60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x79de64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x79de68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x337, 4)` | Direct function call |
| 118 | `0x79de68` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x79de68` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x79de68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x79de6c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x79de6c` | **CBRANCH** | `` | `(ram, 0x79de98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 123 | `0x79de70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x79de70` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x79de70` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x79de70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000408, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x79de78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x79de78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x79de7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x79de80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x339, 4)` | Direct function call |
| 131 | `0x79de80` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x79de80` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x79de80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x79de84` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x79de84` | **CBRANCH** | `` | `(ram, 0x79de98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x79de88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x79de88` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x79de88` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x79de88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000440, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x79de8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x79de8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x79de90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 143 | `0x79de94` | **CBRANCH** | `` | `(ram, 0x79ded4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x79de98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x79de98` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x79de98` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x79de98` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x79de98` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x79de98` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x79de98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000470, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x79dea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001183, 8), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x79dea0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x79dea0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x79dea0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x79dea0` | **PTRSUB** | `(unique, 0x10001173, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x79dea0` | **PTRSUB** | `(unique, 0x1000117b, 8)` | `(unique, 0x10001173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x79dea0` | **PTRSUB** | `(unique, 0x10001183, 8)` | `(unique, 0x1000117b, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x79dea0` | **PTRSUB** | `(unique, 0x1000118b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x79dea0` | **PTRSUB** | `(unique, 0x10001193, 8)` | `(unique, 0x1000118b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x79dea0` | **PTRSUB** | `(unique, 0x1000119b, 8)` | `(unique, 0x10001193, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x79dea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000119b, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 162 | `0x79dea4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10001274, 8), (const, 0x20, 8)` | Bitwise OR |
| 163 | `0x79dea4` | **CAST** | `(unique, 0x10001274, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 164 | `0x79dea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000127c, 8)` | Store value to memory address |
| 165 | `0x79dea8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x79dea8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x79dea8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x79dea8` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x79dea8` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x79dea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x79dea8` | **CAST** | `(unique, 0x1000127c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 172 | `0x79deac` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x79deac` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x79deac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x79debc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 176 | `0x79debc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 177 | `0x79debc` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 178 | `0x79debc` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 179 | `0x79debc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 180 | `0x79debc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 181 | `0x79debc` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 182 | `0x79debc` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 183 | `0x79debc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 184 | `0x79debc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 185 | `0x79debc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 186 | `0x79debc` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 187 | `0x79debc` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 188 | `0x79debc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 189 | `0x79debc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 190 | `0x79debc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 191 | `0x79debc` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 192 | `0x79debc` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 193 | `0x79debc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 194 | `0x79debc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 195 | `0x79debc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x79debc` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 197 | `0x79debc` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 198 | `0x79debc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 199 | `0x79debc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 200 | `0x79ded0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a30, 8), (unique, 0x1000124c, 8), (register, 0x4008, 8)` | Direct function call |
| 201 | `0x79ded0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 202 | `0x79ded0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 203 | `0x79ded0` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x79ded0` | **COPY** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1)` | Direct copy/assignment of a value |
| 205 | `0x79ded0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x79ded0` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 207 | `0x79ded0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x79ded0` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 209 | `0x79ded0` | **PTRSUB** | `(unique, 0x1000124c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x79ded4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 211 | `0x79ded4` | **CBRANCH** | `` | `(ram, 0x79df08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x79ded8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 213 | `0x79ded8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x79ded8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x79ded8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x79dedc` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 217 | `0x79dedc` | **CBRANCH** | `` | `(ram, 0x79df08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x79dee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010cd, 8)` | Load value from memory address |
| 219 | `0x79dee0` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x79dee0` | **PTRSUB** | `(unique, 0x10001050, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x79dee0` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(unique, 0x10001050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x79dee0` | **PTRSUB** | `(unique, 0x100010ad, 8)` | `(unique, 0x1000109d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x79dee0` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(unique, 0x100010ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x79dee0` | **PTRSUB** | `(unique, 0x100010cd, 8)` | `(unique, 0x100010bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x79dee4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x79dee4` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x79dee4` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x79dee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f0, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x79deec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x79deec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x79def0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x79def0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10001284, 4)` | Zero-extend integer to a larger bit-width |
| 233 | `0x79def0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x79def0` | **CAST** | `(unique, 0x10001284, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 235 | `0x79def4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 236 | `0x79def4` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x79def4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x79def4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x79def8` | **LOAD** | `(unique, 0x10001288, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x79def8` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x79def8` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x79def8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000520, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x79def8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001288, 8)` | Type cast without changing bit representation |
| 244 | `0x79defc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 245 | `0x79defc` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x79defc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x79defc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x79df04` | **BRANCH** | `` | `(ram, 0x79df0c, 1)` | Unconditional jump to target address |
| 249 | `0x79df08` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 250 | `0x79df08` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x79df08` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x79df08` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x79df0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x79df0c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x79df0c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x79df0c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x79df0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x79df0c` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x79df0c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x79df0c` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x79df0c` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0x10000558, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x79df0c` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x79df0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000578, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x79df10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001058, 8)` | Load value from memory address |
| 265 | `0x79df10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 266 | `0x79df10` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x79df10` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x79df10` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x79df10` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x79df10` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x79df10` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x79df10` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x79df10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005d8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x79df10` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x100005e8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x79df10` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000600, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x79df10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000610, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x79df10` | **PTRSUB** | `(unique, 0x10001058, 8)` | `(unique, 0x100005a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x79df14` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x79df14` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x79df14` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000628, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x79df14` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000638, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x79df14` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x10000648, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x79df14` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000658, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x79df14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000668, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x79df18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 286 | `0x79df18` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x79df18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000680, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x79df1c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000698, 8)` | Load value from memory address |
| 289 | `0x79df1c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 290 | `0x79df1c` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x79df1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x79df20` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x79df20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x79df24` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 295 | `0x79df28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 296 | `0x79df2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 297 | `0x79df2c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 298 | `0x79df30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 299 | `0x79df30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 300 | `0x79df34` | **CBRANCH** | `` | `(ram, 0x79df74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 301 | `0x79df38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x79df38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x79df3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x79df3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x79df40` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 306 | `0x79df44` | **CBRANCH** | `` | `(ram, 0x79df74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 307 | `0x79df48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 308 | `0x79df48` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x79df48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c0, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x79df4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 311 | `0x79df4c` | **CBRANCH** | `` | `(ram, 0x79dfe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 312 | `0x79df50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 313 | `0x79df50` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x79df50` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x79df50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e8, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x79df54` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 317 | `0x79df58` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 318 | `0x79df58` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 319 | `0x79df5c` | **CBRANCH** | `` | `(ram, 0x79dff8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 320 | `0x79df5c` | **COPY** | `(unique, 0x10001243, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 321 | `0x79df60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001290, 8)` | Load value from memory address |
| 322 | `0x79df60` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x79df60` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x79df60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000710, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x79df60` | **CAST** | `(unique, 0x10001290, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 326 | `0x79df64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 327 | `0x79df64` | **CBRANCH** | `` | `(ram, 0x79dff8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 328 | `0x79df64` | **INT_RIGHT** | `(unique, 0x1000015c, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 329 | `0x79df64` | **INT_AND** | `(unique, 0x1000015d, 1)` | `(unique, 0x1000015c, 1), (const, 0x1, 1)` | Bitwise AND |
| 330 | `0x79df64` | **COPY** | `(unique, 0x10001247, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 331 | `0x79df68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x79df68` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x79df68` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000728, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x79df68` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x10000738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x79df68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000748, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x79df6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x79df6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x79df70` | **BRANCH** | `` | `(ram, 0x79dfb0, 1)` | Unconditional jump to target address |
| 339 | `0x79df78` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 340 | `0x79df78` | **CBRANCH** | `` | `(ram, 0x79e040, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 341 | `0x79df7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x79df7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x79df80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 344 | `0x79df80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x79df84` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 346 | `0x79df8c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 347 | `0x79df8c` | **CBRANCH** | `` | `(ram, 0x79e040, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 348 | `0x79df90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x79df90` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x79df90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000778, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x79df94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 352 | `0x79df94` | **CBRANCH** | `` | `(ram, 0x79dfe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 353 | `0x79df98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 354 | `0x79df98` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x79df98` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x79df98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a0, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x79dfa0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 358 | `0x79dfa4` | **CBRANCH** | `` | `(ram, 0x79dff8, 1), (unique, 0x10000170, 1)` | Conditional branch based on boolean condition |
| 359 | `0x79dfa4` | **FLOAT_LESS** | `(unique, 0x10000170, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 360 | `0x79dfa8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x79dfa8` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x79dfa8` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x100007b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x79dfa8` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x79dfa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d8, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x79dfac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 366 | `0x79dfac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x79dfb0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001060, 8)` | Load value from memory address |
| 368 | `0x79dfb0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 369 | `0x79dfb0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x79dfb0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x79dfb0` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x79dfb0` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x79dfb0` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x79dfb0` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(unique, 0x100007f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x79dfb0` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x10000810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x79dfb0` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x10000820, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x79dfb0` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000830, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x79dfb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000840, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x79dfb0` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0x10000850, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x79dfb0` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(unique, 0x10000868, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x79dfb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000878, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x79dfb0` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(unique, 0x10000808, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x79dfb4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x79dfb4` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x79dfb4` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000890, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x79dfb4` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x100008a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x79dfb4` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x100008b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x79dfb4` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0x100008c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x79dfb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x79dfc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 391 | `0x79dfc4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 392 | `0x79dfc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 393 | `0x79dfc8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 394 | `0x79dfcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 395 | `0x79dfcc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 396 | `0x79dfd0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 397 | `0x79dfd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 398 | `0x79dfd8` | **CALLOTHER** | `(unique, 0x10001298, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 399 | `0x79dfd8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001298, 4)` | Type cast without changing bit representation |
| 400 | `0x79dfdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 401 | `0x79dfe0` | **BRANCH** | `` | `(ram, 0x79dff8, 1)` | Unconditional jump to target address |
| 402 | `0x79dfe4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x79dfe4` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x79dfe4` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x100008e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x79dfe4` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x100008f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x79dfe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000908, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x79dff0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 408 | `0x79dff4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| 409 | `0x79dff8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001243, 4), (unique, 0x10001247, 4), (register, 0x5020, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x79e000` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 411 | `0x79e000` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 412 | `0x79e000` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x79e000` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x79e004` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001068, 8)` | Load value from memory address |
| 415 | `0x79e004` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 416 | `0x79e004` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x79e004` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x79e004` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x79e004` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(unique, 0x10000930, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x79e004` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(unique, 0x10000948, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x79e004` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(unique, 0x10000958, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x79e004` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x10000968, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x79e004` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000978, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x79e004` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(unique, 0x10000988, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x79e004` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(unique, 0x100009a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x79e004` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x79e004` | **PTRSUB** | `(unique, 0x10001068, 8)` | `(unique, 0x10000940, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x79e008` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 429 | `0x79e008` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 430 | `0x79e008` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x79e008` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x79e010` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x79e010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x79e014` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 435 | `0x79e018` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 436 | `0x79e01c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x79e01c` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x79e01c` | **PTRSUB** | `(unique, 0x100009f0, 8)` | `(unique, 0x100009e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x79e01c` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x100009f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x79e01c` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(unique, 0x10000a00, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x79e01c` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(unique, 0x10000a10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x79e01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a20, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x79e020` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 444 | `0x79e020` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 445 | `0x79e024` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 446 | `0x79e024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x79e028` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 448 | `0x79e02c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 449 | `0x79e030` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 450 | `0x79e034` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 451 | `0x79e03c` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x1000129c, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 452 | `0x79e03c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 453 | `0x79e03c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 454 | `0x79e03c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 455 | `0x79e03c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 456 | `0x79e03c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x79e03c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x79e03c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x79e03c` | **CAST** | `(unique, 0x1000129c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 460 | `0x79e040` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 461 | `0x79e040` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x79e040` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x79e040` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x79e040` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x79e040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a40, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x79e048` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 467 | `0x79e04c` | **CBRANCH** | `` | `(ram, 0x79e23c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 468 | `0x79e050` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 469 | `0x79e050` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x79e050` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000a58, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x79e050` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a68, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x79e054` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 473 | `0x79e058` | **CBRANCH** | `` | `(ram, 0x79e23c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 474 | `0x79e05c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 475 | `0x79e05c` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x79e05c` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(unique, 0x10000a80, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x79e05c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a90, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x79e060` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 479 | `0x79e064` | **CBRANCH** | `` | `(ram, 0x79e23c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 480 | `0x79e068` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 481 | `0x79e068` | **CBRANCH** | `` | `(ram, 0x79e23c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 482 | `0x79e06c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 483 | `0x79e06c` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x79e06c` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(unique, 0x10000aa8, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x79e06c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x79e070` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 487 | `0x79e074` | **CBRANCH** | `` | `(ram, 0x79e23c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 488 | `0x79e07c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x40a0, 8)` | Direct function call |
| 489 | `0x79e07c` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x79e07c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x79e07c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x79e088` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 493 | `0x79e08c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 494 | `0x79e090` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 495 | `0x79e094` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 496 | `0x79e094` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x79e094` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x79e094` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x79e098` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 500 | `0x79e09c` | **CBRANCH** | `` | `(ram, 0x79e0dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 501 | `0x79e0a8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 502 | `0x79e0ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 503 | `0x79e0b0` | **CBRANCH** | `` | `(ram, 0x79e0dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 504 | `0x79e0cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 505 | `0x79e0d0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point less-than-or-equal |
| 506 | `0x79e0d0` | **CBRANCH** | `` | `(ram, 0x79e0d4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 507 | `0x79e0d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| 508 | `0x79e0d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x79e0d8` | **CALLOTHER** | `(unique, 0x100012a4, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3fc00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 510 | `0x79e0d8` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x100012a4, 4)` | Type cast without changing bit representation |
| 511 | `0x79e0dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100012a8, 8)` | Load value from memory address |
| 512 | `0x79e0dc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x79e0dc` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x79e0dc` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(unique, 0x10000ad0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x79e0dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x79e0dc` | **CAST** | `(unique, 0x100012a8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 517 | `0x79e0e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000016f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 518 | `0x79e0e0` | **CBRANCH** | `` | `(ram, 0x79e18c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 519 | `0x79e0e0` | **INT_RIGHT** | `(unique, 0x1000016e, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 520 | `0x79e0e0` | **INT_AND** | `(unique, 0x1000016f, 1)` | `(unique, 0x1000016e, 1), (const, 0x1, 1)` | Bitwise AND |
| 521 | `0x79e0e8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x40a0, 8)` | Direct function call |
| 522 | `0x79e0e8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x79e0e8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x79e0e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x79e0f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 526 | `0x79e0f0` | **CBRANCH** | `` | `(ram, 0x79e23c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 527 | `0x79e0f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x79e0f4` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x79e0f4` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(unique, 0x10000af8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x79e0f4` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(unique, 0x10000b08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x79e0f4` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000b18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x79e0f4` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(unique, 0x10000b28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x79e0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b38, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x79e0f8` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x79e0f8` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000b50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x79e0f8` | **PTRSUB** | `(unique, 0x100011a3, 8)` | `(unique, 0x10000b60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x79e0f8` | **PTRSUB** | `(unique, 0x100011ab, 8)` | `(unique, 0x100011a3, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x79e0f8` | **PTRSUB** | `(unique, 0x100011b3, 8)` | `(unique, 0x100011ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x79e0f8` | **PTRSUB** | `(unique, 0x100011bb, 8)` | `(unique, 0x100011b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x79e0f8` | **PTRSUB** | `(unique, 0x100011c3, 8)` | `(unique, 0x10000b60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x79e0f8` | **PTRSUB** | `(unique, 0x100011cb, 8)` | `(unique, 0x100011c3, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x79e0f8` | **PTRSUB** | `(unique, 0x100011d3, 8)` | `(unique, 0x100011cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x79e0f8` | **PTRSUB** | `(unique, 0x100011db, 8)` | `(unique, 0x100011d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x79e0f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100011bb, 8)` | Load value from memory address |
| 545 | `0x79e0f8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100011db, 8)` | Load value from memory address |
| 546 | `0x79e0fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001070, 8)` | Load value from memory address |
| 547 | `0x79e0fc` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x79e0fc` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x79e0fc` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(unique, 0x10000ba8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x79e0fc` | **PTRSUB** | `(unique, 0x10000bd0, 8)` | `(unique, 0x10000bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x79e0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x79e0fc` | **PTRSUB** | `(unique, 0x10001070, 8)` | `(unique, 0x10000bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x79e100` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 554 | `0x79e104` | **PTRSUB** | `(unique, 0x100011e3, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x79e104` | **PTRSUB** | `(unique, 0x100011eb, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x79e104` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100011e3, 8)` | Load value from memory address |
| 557 | `0x79e104` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100011eb, 8)` | Load value from memory address |
| 558 | `0x79e108` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x79e108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x79e10c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100012c0, 4), (unique, 0x100012c4, 4)` | Floating-point multiplication |
| 561 | `0x79e10c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100012c8, 4), (unique, 0x100012cc, 4)` | Floating-point multiplication |
| 562 | `0x79e10c` | **CAST** | `(unique, 0x100012c0, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 563 | `0x79e10c` | **CAST** | `(unique, 0x100012c4, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 564 | `0x79e10c` | **CAST** | `(unique, 0x100012c8, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 565 | `0x79e10c` | **CAST** | `(unique, 0x100012cc, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 566 | `0x79e110` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 567 | `0x79e110` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 568 | `0x79e118` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 569 | `0x79e11c` | **CBRANCH** | `` | `(ram, 0x79e130, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 570 | `0x79e128` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3cf5c28f, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 571 | `0x79e12c` | **CBRANCH** | `` | `(ram, 0x79e148, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 572 | `0x79e134` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 573 | `0x79e134` | **CBRANCH** | `` | `(ram, 0x79e23c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 574 | `0x79e144` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbcf5c28f, 4)` | Floating-point less-than-or-equal |
| 575 | `0x79e144` | **CBRANCH** | `` | `(ram, 0x79e23c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 576 | `0x79e150` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001078, 8)` | Load value from memory address |
| 577 | `0x79e150` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 578 | `0x79e150` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x79e150` | **PTRSUB** | `(unique, 0x10000c08, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x79e150` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x79e150` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000bf8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x79e150` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x79e150` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x10000c20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x79e150` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(unique, 0x10000c30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x79e150` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c40, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x79e150` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(unique, 0x10000c50, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x79e150` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000c68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x79e150` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c78, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x79e150` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(unique, 0x10000c08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x79e154` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 591 | `0x79e154` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 592 | `0x79e154` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x79e154` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x79e158` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 595 | `0x79e158` | **PTRSUB** | `(unique, 0x10000ca0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x79e158` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(unique, 0x10000ca0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x79e158` | **PTRSUB** | `(unique, 0x10000cc0, 8)` | `(unique, 0x10000cb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x79e158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc0, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x79e168` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 600 | `0x79e16c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 601 | `0x79e170` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 602 | `0x79e174` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd8, 8)` | Load value from memory address |
| 603 | `0x79e174` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 604 | `0x79e174` | **PTRSUB** | `(unique, 0x10000cd8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x79e174` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x79e178` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 607 | `0x79e178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x79e17c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3ac49ba6, 4)` | Floating-point multiplication |
| 609 | `0x79e180` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 610 | `0x79e180` | **PTRSUB** | `(unique, 0x10000cf0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x79e180` | **PTRSUB** | `(unique, 0x10000d00, 8)` | `(unique, 0x10000cf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x79e180` | **PTRSUB** | `(unique, 0x10000d10, 8)` | `(unique, 0x10000d00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x79e180` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(unique, 0x10000d10, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x79e180` | **PTRSUB** | `(unique, 0x10000d30, 8)` | `(unique, 0x10000d20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x79e180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d30, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x79e184` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 617 | `0x79e184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x79e188` | **BRANCH** | `` | `(ram, 0x79e220, 1)` | Unconditional jump to target address |
| 619 | `0x79e18c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x79e18c` | **PTRSUB** | `(unique, 0x10000d50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x79e18c` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(unique, 0x10000d50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x79e18c` | **PTRSUB** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000d60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x79e18c` | **PTRSUB** | `(unique, 0x10000d80, 8)` | `(unique, 0x10000d70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x79e18c` | **PTRSUB** | `(unique, 0x10000d90, 8)` | `(unique, 0x10000d80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x79e18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d90, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x79e190` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x79e190` | **PTRSUB** | `(unique, 0x10000db8, 8)` | `(unique, 0x10000da8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x79e190` | **PTRSUB** | `(unique, 0x100011f3, 8)` | `(unique, 0x10000db8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x79e190` | **PTRSUB** | `(unique, 0x100011fb, 8)` | `(unique, 0x100011f3, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x79e190` | **PTRSUB** | `(unique, 0x10001203, 8)` | `(unique, 0x100011fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x79e190` | **PTRSUB** | `(unique, 0x1000120b, 8)` | `(unique, 0x10001203, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x79e190` | **PTRSUB** | `(unique, 0x10001213, 8)` | `(unique, 0x10000db8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x79e190` | **PTRSUB** | `(unique, 0x1000121b, 8)` | `(unique, 0x10001213, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x79e190` | **PTRSUB** | `(unique, 0x10001223, 8)` | `(unique, 0x1000121b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x79e190` | **PTRSUB** | `(unique, 0x1000122b, 8)` | `(unique, 0x10001223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x79e190` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000120b, 8)` | Load value from memory address |
| 637 | `0x79e190` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000122b, 8)` | Load value from memory address |
| 638 | `0x79e194` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001080, 8)` | Load value from memory address |
| 639 | `0x79e194` | **PTRSUB** | `(unique, 0x10000e00, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x79e194` | **PTRSUB** | `(unique, 0x10000e10, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x79e194` | **PTRSUB** | `(unique, 0x10000e18, 8)` | `(unique, 0x10000e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x79e194` | **PTRSUB** | `(unique, 0x10000e28, 8)` | `(unique, 0x10000e18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x79e194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e28, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x79e194` | **PTRSUB** | `(unique, 0x10001080, 8)` | `(unique, 0x10000e10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x79e198` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 646 | `0x79e19c` | **PTRSUB** | `(unique, 0x10001233, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x79e19c` | **PTRSUB** | `(unique, 0x1000123b, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x79e19c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001233, 8)` | Load value from memory address |
| 649 | `0x79e19c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000123b, 8)` | Load value from memory address |
| 650 | `0x79e1a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 651 | `0x79e1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x79e1a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100012b0, 4), (unique, 0x100012b4, 4)` | Floating-point multiplication |
| 653 | `0x79e1a4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100012b8, 4), (unique, 0x100012bc, 4)` | Floating-point multiplication |
| 654 | `0x79e1a4` | **CAST** | `(unique, 0x100012b0, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 655 | `0x79e1a4` | **CAST** | `(unique, 0x100012b4, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 656 | `0x79e1a4` | **CAST** | `(unique, 0x100012b8, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 657 | `0x79e1a4` | **CAST** | `(unique, 0x100012bc, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 658 | `0x79e1a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 659 | `0x79e1a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 660 | `0x79e1b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 661 | `0x79e1b4` | **CBRANCH** | `` | `(ram, 0x79e1c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 662 | `0x79e1c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3cf5c28f, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 663 | `0x79e1c4` | **CBRANCH** | `` | `(ram, 0x79e1e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 664 | `0x79e1cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 665 | `0x79e1cc` | **CBRANCH** | `` | `(ram, 0x79e23c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 666 | `0x79e1dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbcf5c28f, 4)` | Floating-point less-than-or-equal |
| 667 | `0x79e1dc` | **CBRANCH** | `` | `(ram, 0x79e23c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 668 | `0x79e1e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001088, 8)` | Load value from memory address |
| 669 | `0x79e1e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 670 | `0x79e1e8` | **PTRSUB** | `(unique, 0x10000e50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x79e1e8` | **PTRSUB** | `(unique, 0x10000e60, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x79e1e8` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x79e1e8` | **PTRSUB** | `(unique, 0x10000e78, 8)` | `(unique, 0x10000e50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x79e1e8` | **PTRSUB** | `(unique, 0x10000e88, 8)` | `(unique, 0x10000e68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x79e1e8` | **PTRSUB** | `(unique, 0x10000e98, 8)` | `(unique, 0x10000e78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x79e1e8` | **PTRSUB** | `(unique, 0x10000ea8, 8)` | `(unique, 0x10000e88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x79e1e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e98, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x79e1e8` | **PTRSUB** | `(unique, 0x10000ec0, 8)` | `(unique, 0x10000ea8, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x79e1e8` | **PTRSUB** | `(unique, 0x10000ed0, 8)` | `(unique, 0x10000ec0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x79e1e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ed0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x79e1e8` | **PTRSUB** | `(unique, 0x10001088, 8)` | `(unique, 0x10000e60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x79e1ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 683 | `0x79e1ec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 684 | `0x79e1ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x79e1ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x79e1f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 687 | `0x79e1f0` | **PTRSUB** | `(unique, 0x10000ef8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x79e1f0` | **PTRSUB** | `(unique, 0x10000f08, 8)` | `(unique, 0x10000ef8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x79e1f0` | **PTRSUB** | `(unique, 0x10000f18, 8)` | `(unique, 0x10000f08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x79e1f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f18, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x79e200` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 692 | `0x79e208` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 693 | `0x79e20c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f30, 8)` | Load value from memory address |
| 694 | `0x79e20c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 695 | `0x79e20c` | **PTRSUB** | `(unique, 0x10000f30, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x79e20c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x79e210` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 698 | `0x79e210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x79e218` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 700 | `0x79e218` | **PTRSUB** | `(unique, 0x10000f48, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x79e218` | **PTRSUB** | `(unique, 0x10000f58, 8)` | `(unique, 0x10000f48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x79e218` | **PTRSUB** | `(unique, 0x10000f68, 8)` | `(unique, 0x10000f58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x79e218` | **PTRSUB** | `(unique, 0x10000f78, 8)` | `(unique, 0x10000f68, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x79e218` | **PTRSUB** | `(unique, 0x10000f88, 8)` | `(unique, 0x10000f78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x79e218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f88, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x79e21c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 707 | `0x79e21c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x79e220` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 709 | `0x79e220` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x79e220` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x79e220` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x79e220` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x79e220` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x79e220` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x79e220` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x79e220` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x79e220` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x79e220` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x79e220` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x79e224` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 721 | `0x79e228` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 722 | `0x79e22c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 723 | `0x79e230` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 724 | `0x79e238` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x100012d0, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 725 | `0x79e238` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 726 | `0x79e238` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 727 | `0x79e238` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 728 | `0x79e238` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 729 | `0x79e238` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x79e238` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x79e238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x79e238` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 733 | `0x79e238` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 734 | `0x79e238` | **CAST** | `(unique, 0x100012d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 735 | `0x79e23c` | **MULTIEQUAL** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x79e23c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x79e23c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x79e240` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 739 | `0x79e240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x79e248` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 741 | `0x79e248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x79e250` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 743 | `0x79e250` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x79e250` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x79e250` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x79e254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 747 | `0x79e254` | **PTRSUB** | `(unique, 0x10000fb8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x79e254` | **PTRSUB** | `(unique, 0x10000fc8, 8)` | `(unique, 0x10000fb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x79e254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fc8, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x79e25c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 751 | `0x79e25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x79e264` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 753 | `0x79e264` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x79e264` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(unique, 0x10000fe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x79e264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ff8, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x79e268` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 757 | `0x79e268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x79e274` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 759 | `0x79e278` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0xc0490fdb, 4)` | Floating-point multiplication |
| 760 | `0x79e27c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 761 | `0x79e27c` | **PTRSUB** | `(unique, 0x10001018, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x79e27c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x79e280` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43340000, 4)` | Floating-point division |
| 764 | `0x79e284` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 765 | `0x79e288` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 766 | `0x79e288` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 767 | `0x79e28c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 768 | `0x79e28c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 769 | `0x79e294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 770 | `0x79e294` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x79e294` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x79e294` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x79e294` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x79e294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x79e298` | **CALL** | `` | `(ram, 0x32db20, 8), (unique, 0x100012d8, 8)` | Direct function call |
| 776 | `0x79e298` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x79e298` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x79e298` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x79e298` | **CAST** | `(unique, 0x100012d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 780 | `0x79e2a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76909, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 781 | `0x79e2a8` | **CBRANCH** | `` | `(ram, 0x79deac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 782 | `0x79e2ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010d5, 8)` | Load value from memory address |
| 783 | `0x79e2ac` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x79e2ac` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(unique, 0x10001048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x79e2ac` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(unique, 0x10001090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x79e2ac` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(unique, 0x100010a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x79e2ac` | **PTRSUB** | `(unique, 0x100010c5, 8)` | `(unique, 0x100010b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x79e2ac` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x100010c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x79e2b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 790 | `0x79e2b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x46, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x79e2b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 792 | `0x79e2b8` | **INDIRECT** | `(ram, 0xa76909, 1)` | `(ram, 0xa76909, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x79e2b8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x79e2b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x79e2bc` | **BRANCH** | `` | `(ram, 0x79deac, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT2FLOAT | P-code operation |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x10000360, 8) | ? | — | 4495 | 4991 | 496 |
| pCVar2 | (unique, 0x10000b60, 8) | ? | — | 4751 | 5007 | 256 |
| pCVar2 | (unique, 0x10000db8, 8) | ? | — | 4826 | 5023 | 197 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 4456 | 5043 | 587 |
| ptVar13 | (register, 0x40a0, 8) | ? | — | 974 | 4895 | 3921 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 223 | 4714 | 4491 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1078 | 5031 | 3953 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 733 | 5015 | 4282 |
| CVar11 | (register, 0x4040, 8) | ? | — | 164 | 5045 | 4881 |
| ptVar10 | (register, 0x4040, 8) | ? | — | 74 | 4982 | 4908 |
| fVar15 | (unique, 0x10001243, 4) | ? | — | 3919 | 5037 | 1118 |
| fVar15 | (unique, 0x10001247, 4) | ? | — | 3919 | 5038 | 1119 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1126 | 4091 | 2965 |
| fVar15 | (register, 0x5000, 4) | ? | — | 781 | 4049 | 3268 |
| fVar15 | (register, 0x5020, 4) | ? | — | 287 | 3909 | 3622 |
| fVar15 | (register, 0x5020, 4) | ? | — | 488 | 3919 | 3431 |
| fVar15 | (register, 0x5020, 4) | ? | — | 415 | 3919 | 3504 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1306 | 3919 | 2613 |
| fVar15 | (register, 0x5020, 4) | ? | — | 3919 | 3920 | 1 |
| fVar15 | (register, 0x5020, 4) | ? | — | 415 | 5050 | 4635 |
| fVar15 | (register, 0x5020, 4) | ? | — | 949 | 4076 | 3127 |
| fVar15 | (register, 0x5020, 4) | ? | — | 909 | 4076 | 3167 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1254 | 4076 | 2822 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1046 | 1052 | 6 |
| fVar15 | (register, 0x5060, 4) | ? | — | 366 | 400 | 34 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 971 | 1472 | 501 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 522 | 1466 | 944 |
| fVar14 | (register, 0x5000, 4) | ? | — | 243 | 3898 | 3655 |
| fVar14 | (register, 0x5000, 4) | ? | — | 716 | 2279 | 1563 |
| fVar14 | (register, 0x5000, 4) | ? | — | 694 | 2279 | 1585 |
| fVar14 | (register, 0x5000, 4) | ? | — | 706 | 2279 | 1573 |
| fVar14 | (register, 0x5000, 4) | ? | — | 990 | 1053 | 63 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 489 | 510 | 21 |
| fVar14 | (register, 0x5100, 4) | ? | — | 823 | 4083 | 3260 |
| fVar14 | (register, 0x5100, 4) | ? | — | 628 | 4025 | 3397 |
| fVar14 | (register, 0x5100, 4) | ? | — | 4025 | 5052 | 1027 |
| HVar6 | (register, 0x4000, 4) | ? | — | 634 | 640 | 6 |
| iVar5 | (register, 0x4000, 2) | ? | — | 612 | 621 | 9 |
| iVar5 | (register, 0x4000, 2) | ? | — | 727 | 730 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1420 | 2064 | 644 |
| bVar4 | (register, 0x4000, 1) | ? | — | 89 | 92 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 197 | 200 | 3 |
| RVar3 | (unique, 0x1000112f, 4) | ? | — | 4986 | 4995 | 9 |
| lVar9 | (register, 0x4040, 8) | ? | — | 56 | 68 | 12 |
| this_00 | (register, 0x4000, 8) | ? | — | 219 | 2252 | 2033 |
| this_00 | (register, 0x40a0, 8) | ? | — | 588 | 2252 | 1664 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1400 | 2252 | 852 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 111 | 112 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 127 | 128 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 143 | 144 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 76 | 89 | 13 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 147 | 4526 | 4379 |
| nProcContFlags | (register, 0x4008, 8) | ? | — | 1420 | 1420 | 0 |
| vecOffset_00 | (VARIABLE, 0x10, 12) | ? | — | 971 | 1484 | 513 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 522 | 1478 | 956 |
| uVar25 | (register, 0x5044, 4) | ? | — | 5034 | 5057 | 23 |
| uVar24 | (register, 0x5044, 4) | ? | — | 5018 | 5061 | 43 |
| fVar29 | (register, 0x50e0, 4) | ? | — | 959 | 3547 | 2588 |
| fVar29 | (register, 0x50e0, 4) | ? | — | 921 | 3547 | 2626 |
| fVar29 | (register, 0x50e0, 4) | ? | — | 1266 | 3547 | 2281 |
| fVar28 | (register, 0x50c0, 4) | ? | — | 964 | 3417 | 2453 |
| fVar28 | (register, 0x50c0, 4) | ? | — | 932 | 3417 | 2485 |
| fVar28 | (register, 0x50c0, 4) | ? | — | 1277 | 3417 | 2140 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 378 | 402 | 24 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 944 | 959 | 15 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 944 | 3287 | 2343 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 875 | 3287 | 2412 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 1220 | 3287 | 2067 |
| fVar26 | (register, 0x5080, 4) | ? | — | 372 | 395 | 23 |
| fVar26 | (register, 0x5080, 4) | ? | — | 3157 | 5035 | 1878 |
| fVar26 | (register, 0x5080, 4) | ? | — | 903 | 3157 | 2254 |
| fVar26 | (register, 0x5080, 4) | ? | — | 1248 | 3157 | 1909 |
| uVar19 | (register, 0x5024, 4) | ? | — | 5013 | 5060 | 47 |
| uVar18 | (register, 0x5020, 4) | ? | — | 5028 | 5054 | 26 |
| uVar17 | (register, 0x5020, 4) | ? | — | 5012 | 5058 | 46 |
| fVar16 | (register, 0x5020, 4) | ? | — | 390 | 3931 | 3541 |
| fVar16 | (register, 0x5020, 4) | ? | — | 353 | 3931 | 3578 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1389 | 3931 | 2542 |
| fVar16 | (register, 0x5040, 4) | ? | — | 954 | 4080 | 3126 |
| fVar16 | (register, 0x5040, 4) | ? | — | 915 | 4080 | 3165 |
| fVar16 | (register, 0x5040, 4) | ? | — | 1260 | 4080 | 2820 |
| this | (register, 0x4000, 8) | ? | — | 215 | 5063 | 4848 |
| uVar23 | (register, 0x5040, 4) | ? | — | 5033 | 5055 | 22 |
| uVar22 | (register, 0x5040, 4) | ? | — | 5017 | 5059 | 42 |
| fVar21 | (register, 0x5040, 4) | ? | — | 409 | 3935 | 3526 |
| fVar21 | (register, 0x5040, 4) | ? | — | 359 | 3935 | 3576 |
| fVar21 | (register, 0x5040, 4) | ? | — | 1395 | 3935 | 2540 |
| fVar21 | (register, 0x5060, 4) | ? | — | 3027 | 5036 | 2009 |
| fVar21 | (register, 0x5060, 4) | ? | — | 893 | 3027 | 2134 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1238 | 3027 | 1789 |
| uVar20 | (register, 0x5024, 4) | ? | — | 5029 | 5056 | 27 |
| fVar30 | (register, 0x5200, 4) | ? | — | 964 | 3775 | 2811 |
| fVar30 | (register, 0x5200, 4) | ? | — | 938 | 3775 | 2837 |
| fVar30 | (register, 0x5200, 4) | ? | — | 1283 | 3775 | 2492 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nProcContFlags | uint32 * | 1 |
| this | CQuadBike * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x5020, 4) | 0x79dff8 | FLOAT_MULT@0x79e020 |
| fVar15 | (register, 0x5020, 4) | 0x79e220 | FLOAT_MULT@0x79e224 |
| fVar14 | (register, 0x5000, 4) | 0x79e0d4 | CALLOTHER@0x79e0d8 |
| fVar14 | (register, 0x5100, 4) | 0x79e0dc | FLOAT_LESSEQUAL@0x79e198, FLOAT_LESSEQUAL@0x79e1cc, FLOAT_LESSEQUAL@0x79e100, FLOAT_LES... |
| this_00 | (register, 0x40a0, 8) | 0x79df0c | INT_EQUAL@0x79e068, CALL@0x79e07c, CALL@0x79e0e8 |
| fVar29 | (register, 0x50e0, 4) | 0x79e220 | FLOAT_MULT@0x79e22c |
| fVar28 | (register, 0x50c0, 4) | 0x79e220 | FLOAT_ADD@0x79e230 |
| fVar27 | (register, 0x50a0, 4) | 0x79e220 | FLOAT_MULT@0x79e220 |
| fVar26 | (register, 0x5080, 4) | 0x79e220 | COPY@0x79e238 |
| fVar16 | (register, 0x5020, 4) | 0x79dfb0 | FLOAT_MULT@0x79dfc0 |
| fVar16 | (register, 0x5040, 4) | 0x79e220 | FLOAT_MULT@0x79e228 |
| fVar21 | (register, 0x5040, 4) | 0x79dfb0 | FLOAT_MULT@0x79dfd4 |
| fVar21 | (register, 0x5060, 4) | 0x79e220 | COPY@0x79e238 |
| fVar30 | (register, 0x5200, 4) | 0x79e220 | FLOAT_ADD@0x79e230 |

### SSA Def-Use Graph

Nodes: 94 | Edges: 316

## Decompiler AST

Nodes: 1651 | Edges: 1650

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79ddc4 | — |
| block_1 | BlockNode | B1 | 0x79dec0 | — |
| block_2 | BlockNode | B2 | 0x79dde4 | — |
| block_3 | BlockNode | B3 | 0x79de04 | — |
| block_4 | BlockNode | B4 | 0x79deac | — |
| block_5 | BlockNode | B5 | 0x79de14 | — |
| block_6 | BlockNode | B6 | 0x79deac | — |
| block_7 | BlockNode | B7 | 0x79de30 | — |
| block_8 | BlockNode | B8 | 0x79deac | — |
| block_9 | BlockNode | B9 | 0x79de38 | — |
| block_10 | BlockNode | B10 | 0x79de58 | — |
| block_11 | BlockNode | B11 | 0x79de70 | — |
| block_12 | BlockNode | B12 | 0x79de88 | — |
| block_13 | BlockNode | B13 | 0x79de98 | — |
| block_14 | BlockNode | B14 | 0x79ded4 | — |
| block_15 | BlockNode | B15 | 0x79ded8 | — |
| block_16 | BlockNode | B16 | 0x79df08 | — |
| block_17 | BlockNode | B17 | 0x79dee0 | — |
| block_18 | BlockNode | B18 | 0x79df0c | — |
| block_19 | BlockNode | B19 | 0x79df38 | — |
| block_20 | BlockNode | B20 | 0x79df74 | — |
| block_21 | BlockNode | B21 | 0x79df7c | — |
| block_22 | BlockNode | B22 | 0x79df90 | — |
| block_23 | BlockNode | B23 | 0x79df98 | — |
| block_24 | BlockNode | B24 | 0x79dfa8 | — |
| block_25 | BlockNode | B25 | 0x79df48 | — |
| block_26 | BlockNode | B26 | 0x79dfe4 | — |
| block_27 | BlockNode | B27 | 0x79df50 | — |
| block_28 | BlockNode | B28 | 0x79df60 | — |
| block_29 | BlockNode | B29 | 0x79df68 | — |
| block_30 | BlockNode | B30 | 0x79dfb0 | — |
| block_31 | BlockNode | B31 | 0x79dff8 | — |
| block_32 | BlockNode | B32 | 0x79e040 | — |
| block_33 | BlockNode | B33 | 0x79e050 | — |
| block_34 | BlockNode | B34 | 0x79e05c | — |
| block_35 | BlockNode | B35 | 0x79e068 | — |
| block_36 | BlockNode | B36 | 0x79e06c | — |
| block_37 | BlockNode | B37 | 0x79e078 | — |
| block_38 | BlockNode | B38 | 0x79e0a0 | — |
| block_39 | BlockNode | B39 | 0x79e0b4 | — |
| block_40 | BlockNode | B40 | 0x79e0d0 | — |
| block_41 | BlockNode | B41 | 0x79e0d4 | — |
| block_42 | BlockNode | B42 | 0x79e0dc | — |
| block_43 | BlockNode | B43 | 0x79e18c | — |
| block_44 | BlockNode | B44 | 0x79e1b8 | — |
| block_45 | BlockNode | B45 | 0x79e1c8 | — |
| block_46 | BlockNode | B46 | 0x79e1d0 | — |
| block_47 | BlockNode | B47 | 0x79e1e0 | — |
| block_48 | BlockNode | B48 | 0x79e0e4 | — |
| block_49 | BlockNode | B49 | 0x79e0f4 | — |
| block_50 | BlockNode | B50 | 0x79e120 | — |
| block_51 | BlockNode | B51 | 0x79e130 | — |
| block_52 | BlockNode | B52 | 0x79e138 | — |
| block_53 | BlockNode | B53 | 0x79e148 | — |
| block_54 | BlockNode | B54 | 0x79e220 | — |
| block_55 | BlockNode | B55 | 0x79e23c | — |
| block_56 | BlockNode | B56 | 0x79e2ac | — |
| block_57 | BlockNode | B57 | 0x79deac | — |
| stmt_0 | StmtNode | load | 0x79ddd8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79ddd8 | 1 |
| expr_3 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79ddd8 | 2 |
| expr_5 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79ddd8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79ddd8 | 4 |
| expr_9 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79ddd8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e0, 8), (const, 0x5a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x79dddc | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (unique, 0x1000124b, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x79dddc | 7 |
| expr_15 | ExprNode | (unique, 0x1000124b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x79dde0 | 8 |
| expr_17 | ExprNode | None (ram, 0x79dec0, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | call | 0x79dde8 | 9 |
| expr_19 | ExprNode | None (ram, 0x324040, 8), (unique, 0x10001254, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79dde8 | 10 |
| expr_21 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x79dde8 | 11 |
| expr_23 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x79dde8 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x26, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x79dde8 | 13 |
| expr_27 | ExprNode | (unique, 0x10001254, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x79ddec | 14 |
| expr_29 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x79ddec | 15 |
| expr_31 | ExprNode | (unique, 0x10000208, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x79ddec | 16 |
| expr_33 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000208, 8), (const, 0x4c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x79ddec | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000218, 8), (const, 0x4b, 8) | — | — |
| stmt_36 | StmtNode | load | 0x79ddf0 | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000125c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x79ddf0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000125c, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x79ddf4 | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xfffc, 2) | — | — |
| stmt_42 | StmtNode | store | 0x79ddf8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001264, 8), (unique, 0x24300, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x79ddf8 | 22 |
| expr_45 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x79ddf8 | 23 |
| expr_47 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x35, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x79ddf8 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x35, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x79ddf8 | 25 |
| expr_51 | ExprNode | (unique, 0x10001264, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x79ddfc | 26 |
| expr_53 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x79ddfc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x79ddfc | 28 |
| expr_57 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x79ddfc | 29 |
| expr_59 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x79ddfc | 30 |
| expr_61 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000240, 8), (const, 0x4c0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x79ddfc | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000250, 8), (const, 0xa0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x79de00 | 32 |
| expr_65 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x79de00 | 33 |
| expr_67 | ExprNode | None (ram, 0x79de14, 1), (unique, 0x30800, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x79de0c | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | load | 0x79de0c | 35 |
| expr_71 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x79de0c | 36 |
| expr_73 | ExprNode | (unique, 0x100001a8, 8) (const, 0x0, 8), (const, 0xa97710, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x79de10 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x79de10 | 38 |
| expr_77 | ExprNode | None (ram, 0x79deac, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | load | 0x79de14 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x79de14 | 40 |
| expr_81 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x79de14 | 41 |
| expr_83 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x79de14 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000278, 8), (const, 0x4a8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x79de18 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x79de18 | 44 |
| expr_89 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x79de18 | 45 |
| expr_91 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x79de18 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a0, 8), (const, 0x5a0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x79de1c | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x79de1c | 48 |
| expr_97 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x79de1c | 49 |
| expr_99 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x79de1c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c8, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x79de20 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x79de20 | 52 |
| expr_105 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x51, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x79de20 | 53 |
| expr_107 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x51, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x79de20 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x51, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x79de20 | 55 |
| expr_111 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x79de20 | 56 |
| expr_113 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x79de20 | 57 |
| expr_115 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x79de20 | 58 |
| expr_117 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000300, 8), (const, 0xc8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x79de20 | 59 |
| expr_119 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x79de20 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000320, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x79de24 | 61 |
| expr_123 | ExprNode | (unique, 0x100010fb, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x79de24 | 62 |
| expr_125 | ExprNode | (unique, 0x10001103, 8) (unique, 0x100010fb, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x79de24 | 63 |
| expr_127 | ExprNode | (unique, 0x1000110b, 8) (unique, 0x10001103, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x79de24 | 64 |
| expr_129 | ExprNode | (unique, 0x10001113, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x79de24 | 65 |
| expr_131 | ExprNode | (unique, 0x1000111b, 8) (unique, 0x10001113, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x79de24 | 66 |
| expr_133 | ExprNode | (unique, 0x10001123, 8) (unique, 0x1000111b, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x79de24 | 67 |
| expr_135 | ExprNode | (unique, 0x1000112b, 4) (const, 0x1b1, 4), (unique, 0x1000110b, 8) | — | — |
| stmt_136 | StmtNode | load | 0x79de24 | 68 |
| expr_137 | ExprNode | (unique, 0x1000112f, 4) (const, 0x1b1, 4), (unique, 0x10001123, 8) | — | — |
| stmt_138 | StmtNode | store | 0x79de28 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000114b, 8), (unique, 0x1000112b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x79de28 | 70 |
| expr_141 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x55, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x79de28 | 71 |
| expr_143 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x55, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x79de28 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x55, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x79de28 | 73 |
| expr_147 | ExprNode | (unique, 0x10000348, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x79de28 | 74 |
| expr_149 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x79de28 | 75 |
| expr_151 | ExprNode | (unique, 0x10001133, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x79de28 | 76 |
| expr_153 | ExprNode | (unique, 0x1000113b, 8) (unique, 0x10001133, 8), (const, 0xc8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x79de28 | 77 |
| expr_155 | ExprNode | (unique, 0x10001143, 8) (unique, 0x1000113b, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x79de28 | 78 |
| expr_157 | ExprNode | (unique, 0x1000114b, 8) (unique, 0x10001143, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x79de28 | 79 |
| expr_159 | ExprNode | (unique, 0x10001153, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x79de28 | 80 |
| expr_161 | ExprNode | (unique, 0x1000115b, 8) (unique, 0x10001153, 8), (const, 0xc8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79de28 | 81 |
| expr_163 | ExprNode | (unique, 0x10001163, 8) (unique, 0x1000115b, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x79de28 | 82 |
| expr_165 | ExprNode | (unique, 0x1000116b, 8) (unique, 0x10001163, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x79de28 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000116b, 8), (unique, 0x1000112f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x79de2c | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x79de2c | 85 |
| expr_171 | ExprNode | None (ram, 0x79deac, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | call | 0x79de30 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x79de30 | 87 |
| expr_175 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x59, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x79de30 | 88 |
| expr_177 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x59, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x79de30 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x79de34 | 90 |
| expr_181 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x79de34 | 91 |
| expr_183 | ExprNode | None (ram, 0x79deac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_184 | StmtNode | call | 0x79de3c | 92 |
| expr_185 | ExprNode | None (ram, 0x321d10, 8), (unique, 0x1000126c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x79de3c | 93 |
| expr_187 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x61, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x79de3c | 94 |
| expr_189 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x61, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x79de3c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x61, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x79de3c | 96 |
| expr_193 | ExprNode | (unique, 0x1000126c, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | load | 0x79de40 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x79de40 | 98 |
| expr_197 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x79de40 | 99 |
| expr_199 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x79de40 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000398, 8), (const, 0x5a0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x79de48 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x79de48 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x79de4c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x79de50 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x329... | — | — |
| stmt_210 | StmtNode | assignment | 0x79de50 | 105 |
| expr_211 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x6f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x79de50 | 106 |
| expr_213 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x6f, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x79de50 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x79de54 | 108 |
| expr_217 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x79de54 | 109 |
| expr_219 | ExprNode | None (ram, 0x79de98, 1), (unique, 0x31400, 1) | — | — |
| stmt_220 | StmtNode | load | 0x79de58 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x79de58 | 111 |
| expr_223 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x79de58 | 112 |
| expr_225 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100003c0, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x79de58 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d0, 8), (const, 0x5a0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x79de60 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x79de60 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x79de64 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x79de68 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x337... | — | — |
| stmt_236 | StmtNode | assignment | 0x79de68 | 118 |
| expr_237 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x7f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x79de68 | 119 |
| expr_239 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x7f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x79de68 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x79de6c | 121 |
| expr_243 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x79de6c | 122 |
| expr_245 | ExprNode | None (ram, 0x79de98, 1), (unique, 0x31400, 1) | — | — |
| stmt_246 | StmtNode | load | 0x79de70 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x79de70 | 124 |
| expr_249 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x79de70 | 125 |
| expr_251 | ExprNode | (unique, 0x10000408, 8) (unique, 0x100003f8, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x79de70 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000408, 8), (const, 0x5a0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x79de78 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x79de78 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x79de7c | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | call | 0x79de80 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x339... | — | — |
| stmt_262 | StmtNode | assignment | 0x79de80 | 131 |
| expr_263 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x8f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x79de80 | 132 |
| expr_265 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x8f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x79de80 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x79de84 | 134 |
| expr_269 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x79de84 | 135 |
| expr_271 | ExprNode | None (ram, 0x79de98, 1), (unique, 0x31400, 1) | — | — |
| stmt_272 | StmtNode | load | 0x79de88 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x79de88 | 137 |
| expr_275 | ExprNode | (unique, 0x10000430, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x79de88 | 138 |
| expr_277 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000430, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x79de88 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000440, 8), (const, 0x5a0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x79de8c | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x79de8c | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x79de90 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x79de94 | 143 |
| expr_287 | ExprNode | None (ram, 0x79ded4, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | load | 0x79de98 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x79de98 | 145 |
| expr_291 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)... | — | — |
| stmt_292 | StmtNode | assignment | 0x79de98 | 146 |
| expr_293 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)... | — | — |
| stmt_294 | StmtNode | assignment | 0x79de98 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_296 | StmtNode | assignment | 0x79de98 | 148 |
| expr_297 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x79de98 | 149 |
| expr_299 | ExprNode | (unique, 0x10000470, 8) (unique, 0x10000460, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x79de98 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000470, 8), (const, 0x568, 8) | — | — |
| stmt_302 | StmtNode | store | 0x79dea0 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001183, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x79dea0 | 152 |
| expr_305 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xa8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x79dea0 | 153 |
| expr_307 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xa8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x79dea0 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x79dea0 | 155 |
| expr_311 | ExprNode | (unique, 0x10001173, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x79dea0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000117b, 8) (unique, 0x10001173, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x79dea0 | 157 |
| expr_315 | ExprNode | (unique, 0x10001183, 8) (unique, 0x1000117b, 8), (const, 0x608, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x79dea0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000118b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x79dea0 | 159 |
| expr_319 | ExprNode | (unique, 0x10001193, 8) (unique, 0x1000118b, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x79dea0 | 160 |
| expr_321 | ExprNode | (unique, 0x1000119b, 8) (unique, 0x10001193, 8), (const, 0x60c, 8) | — | — |
| stmt_322 | StmtNode | store | 0x79dea0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000119b, 8), (const, 0x3f800000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x79dea4 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (unique, 0x10001274, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x79dea4 | 163 |
| expr_327 | ExprNode | (unique, 0x10001274, 8) (register, 0x4040, 8) | — | — |
| stmt_328 | StmtNode | store | 0x79dea8 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000127c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x79dea8 | 165 |
| expr_331 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xab, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x79dea8 | 166 |
| expr_333 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xab, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x79dea8 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xab, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x79dea8 | 168 |
| expr_337 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x79dea8 | 169 |
| expr_339 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100004b0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x79dea8 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004c0, 8), (const, 0x568, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x79dea8 | 171 |
| expr_343 | ExprNode | (unique, 0x1000127c, 8) (register, 0x4040, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x79deac | 172 |
| expr_345 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (ram, 0xa76909, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x79deac | 173 |
| expr_347 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x79deac | 174 |
| expr_349 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_350 | StmtNode | return | 0x79debc | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x79debc | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x79debc | 177 |
| expr_355 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x79debc | 178 |
| expr_357 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x79debc | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x79debc | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x79debc | 181 |
| expr_363 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x79debc | 182 |
| expr_365 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x79debc | 183 |
| expr_367 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_368 | StmtNode | return | 0x79debc | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x79debc | 185 |
| expr_371 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x79debc | 186 |
| expr_373 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x79debc | 187 |
| expr_375 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x79debc | 188 |
| expr_377 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_378 | StmtNode | return | 0x79debc | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x79debc | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x79debc | 191 |
| expr_383 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x79debc | 192 |
| expr_385 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x79debc | 193 |
| expr_387 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_388 | StmtNode | return | 0x79debc | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x79debc | 195 |
| expr_391 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x79debc | 196 |
| expr_393 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x79debc | 197 |
| expr_395 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x79debc | 198 |
| expr_397 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_398 | StmtNode | return | 0x79debc | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_400 | StmtNode | call | 0x79ded0 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 1) (ram, 0x326a30, 8), (unique, 0x1000124c, 8), (register,... | — | — |
| stmt_402 | StmtNode | return | 0x79ded0 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x79ded0 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x79ded0 | 203 |
| expr_407 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0x58c, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x79ded0 | 204 |
| expr_409 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x79ded0 | 205 |
| expr_411 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x58c, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x79ded0 | 206 |
| expr_413 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x79ded0 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x58c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x79ded0 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x79ded0 | 209 |
| expr_419 | ExprNode | (unique, 0x1000124c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x79ded4 | 210 |
| expr_421 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x79ded4 | 211 |
| expr_423 | ExprNode | None (ram, 0x79df08, 1), (unique, 0x31600, 1) | — | — |
| stmt_424 | StmtNode | call | 0x79ded8 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x79ded8 | 213 |
| expr_427 | ExprNode | (ram, 0xa76909, 1) (ram, 0xa76909, 1), (const, 0xc5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x79ded8 | 214 |
| expr_429 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xc5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x79ded8 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x79dedc | 216 |
| expr_433 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_434 | StmtNode | branch | 0x79dedc | 217 |
| expr_435 | ExprNode | None (ram, 0x79df08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_436 | StmtNode | load | 0x79dee0 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100010cd, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x79dee0 | 219 |
| expr_439 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x79dee0 | 220 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79ddd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x79ddd8 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x79ddd8 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x79ddd8 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x79ddd8 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x79ddd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e0, 8), (const, 0x5a, 8) | inferred |
| 6 | 0x79dddc | (register, 0x105, 1) = int_less((const, 0x7, 1), (unique, 0x1000124b, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (unique, 0x1000124b, 1) | inferred |
| 7 | 0x79dddc | (unique, 0x1000124b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000124b, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x79dde0 | if ((register, 0x105, 1)) goto (ram, 0x79dec0, 1) |  | (ram, 0x79dec0, 1), (register, 0x105, 1) | inferred |
| 9 | 0x79dde8 | (ram, 0x324040, 8)((unique, 0x10001254, 8)) |  | (ram, 0x324040, 8), (unique, 0x10001254, 8) | inferred |
| 10 | 0x79dde8 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x26, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x26, 4) | inferred |
| 11 | 0x79dde8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x26, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x26, 4) | inferred |
| 12 | 0x79dde8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26, 4) | inferred |
| 13 | 0x79dde8 | (unique, 0x10001254, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001254, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x79ddec | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x79ddec | (unique, 0x10000208, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 16 | 0x79ddec | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x4c0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000208, 8), (const, 0x4c0, 8) | inferred |
| 17 | 0x79ddec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000218, 8), (const, 0x4b, 8) | inferred |
| 18 | 0x79ddf0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000125c, 8) | exact |
| 19 | 0x79ddf0 | (unique, 0x1000125c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000125c, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x79ddf4 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffc, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffc, 2) | inferred |
| 21 | 0x79ddf8 | *((unique, 0x10001264, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0x10001264, 8), (unique, 0x24300, 2) | exact |
| 22 | 0x79ddf8 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x35, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x35, 4) | inferred |
| 23 | 0x79ddf8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x35, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x35, 4) | inferred |
| 24 | 0x79ddf8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35, 4) | inferred |
| 25 | 0x79ddf8 | (unique, 0x10001264, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001264, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x79ddfc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x79ddfc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 28 | 0x79ddfc | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x79ddfc | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 30 | 0x79ddfc | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x4c0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000240, 8), (const, 0x4c0, 8) | inferred |
| 31 | 0x79ddfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000250, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000250, 8), (const, 0xa0, 8) | inferred |
| 32 | 0x79de00 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x79de00 | if ((unique, 0x30800, 1)) goto (ram, 0x79de14, 1) |  | (ram, 0x79de14, 1), (unique, 0x30800, 1) | inferred |
| 34 | 0x79de0c | (unique, 0xe300, 8) = ptradd((unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 35 | 0x79de0c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x79de0c | (unique, 0x100001a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa97710, 8)) | (unique, 0x100001a8, 8) | (const, 0x0, 8), (const, 0xa97710, 8) | inferred |
| 37 | 0x79de10 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 38 | 0x79de10 | if ((unique, 0x31500, 1)) goto (ram, 0x79deac, 1) |  | (ram, 0x79deac, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x79de14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x79de14 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x79de14 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 42 | 0x79de14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000278, 8), (const, 0x4a8, 8) | inferred |
| 43 | 0x79de18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x79de18 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x79de18 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 46 | 0x79de18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a0, 8), (const, 0x5a0, 8) | inferred |
| 47 | 0x79de1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x79de1c | (unique, 0x100002b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100002b8, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 49 | 0x79de1c | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 50 | 0x79de1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c8, 8), (const, 0x8, 8) | inferred |
| 51 | 0x79de20 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 52 | 0x79de20 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x51, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x51, 4) | inferred |
| 53 | 0x79de20 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x51, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x51, 4) | inferred |
| 54 | 0x79de20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x51, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x51, 4) | inferred |
| 55 | 0x79de20 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x79de20 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x79de20 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x79de20 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000300, 8), (const, 0xc8, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000300, 8), (const, 0xc8, 8) | inferred |
| 59 | 0x79de20 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 60 | 0x79de20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000320, 8), (const, 0x8, 8) | inferred |
| 61 | 0x79de24 | (unique, 0x100010fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100010fb, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 62 | 0x79de24 | (unique, 0x10001103, 8) = ptrsub((unique, 0x100010fb, 8), (const, 0x0, 8)) | (unique, 0x10001103, 8) | (unique, 0x100010fb, 8), (const, 0x0, 8) | inferred |
| 63 | 0x79de24 | (unique, 0x1000110b, 8) = ptrsub((unique, 0x10001103, 8), (const, 0x0, 8)) | (unique, 0x1000110b, 8) | (unique, 0x10001103, 8), (const, 0x0, 8) | inferred |
| 64 | 0x79de24 | (unique, 0x10001113, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10001113, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 65 | 0x79de24 | (unique, 0x1000111b, 8) = ptrsub((unique, 0x10001113, 8), (const, 0x0, 8)) | (unique, 0x1000111b, 8) | (unique, 0x10001113, 8), (const, 0x0, 8) | inferred |
| 66 | 0x79de24 | (unique, 0x10001123, 8) = ptrsub((unique, 0x1000111b, 8), (const, 0x4, 8)) | (unique, 0x10001123, 8) | (unique, 0x1000111b, 8), (const, 0x4, 8) | inferred |
| 67 | 0x79de24 | (unique, 0x1000112b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000112b, 4) | (const, 0x1b1, 4), (unique, 0x1000110b, 8) | exact |
| 68 | 0x79de24 | (unique, 0x1000112f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000112f, 4) | (const, 0x1b1, 4), (unique, 0x10001123, 8) | exact |
| 69 | 0x79de28 | *((unique, 0x1000114b, 8)) = (unique, 0x1000112b, 4) |  | (const, 0x1b1, 4), (unique, 0x1000114b, 8), (unique, 0x1000112b, 4) | exact |
| 70 | 0x79de28 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x55, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x55, 4) | inferred |
| 71 | 0x79de28 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x55, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x55, 4) | inferred |
| 72 | 0x79de28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x55, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x55, 4) | inferred |
| 73 | 0x79de28 | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x79de28 | (unique, 0x10000360, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 75 | 0x79de28 | (unique, 0x10001133, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10001133, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 76 | 0x79de28 | (unique, 0x1000113b, 8) = ptrsub((unique, 0x10001133, 8), (const, 0xc8, 8)) | (unique, 0x1000113b, 8) | (unique, 0x10001133, 8), (const, 0xc8, 8) | inferred |
| 77 | 0x79de28 | (unique, 0x10001143, 8) = ptrsub((unique, 0x1000113b, 8), (const, 0x0, 8)) | (unique, 0x10001143, 8) | (unique, 0x1000113b, 8), (const, 0x0, 8) | inferred |
| 78 | 0x79de28 | (unique, 0x1000114b, 8) = ptrsub((unique, 0x10001143, 8), (const, 0x0, 8)) | (unique, 0x1000114b, 8) | (unique, 0x10001143, 8), (const, 0x0, 8) | inferred |
| 79 | 0x79de28 | (unique, 0x10001153, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x10001153, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 80 | 0x79de28 | (unique, 0x1000115b, 8) = ptrsub((unique, 0x10001153, 8), (const, 0xc8, 8)) | (unique, 0x1000115b, 8) | (unique, 0x10001153, 8), (const, 0xc8, 8) | inferred |
| 81 | 0x79de28 | (unique, 0x10001163, 8) = ptrsub((unique, 0x1000115b, 8), (const, 0x0, 8)) | (unique, 0x10001163, 8) | (unique, 0x1000115b, 8), (const, 0x0, 8) | inferred |
| 82 | 0x79de28 | (unique, 0x1000116b, 8) = ptrsub((unique, 0x10001163, 8), (const, 0x4, 8)) | (unique, 0x1000116b, 8) | (unique, 0x10001163, 8), (const, 0x4, 8) | inferred |
| 83 | 0x79de28 | *((unique, 0x1000116b, 8)) = (unique, 0x1000112f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000116b, 8), (unique, 0x1000112f, 4) | exact |
| 84 | 0x79de2c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x79de2c | if ((unique, 0x31600, 1)) goto (ram, 0x79deac, 1) |  | (ram, 0x79deac, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x79de30 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x79de30 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x59, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x59, 4) | inferred |
| 88 | 0x79de30 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x59, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x59, 4) | inferred |
| 89 | 0x79de30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59, 4) | inferred |
| 90 | 0x79de34 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 91 | 0x79de34 | if ((unique, 0x30c00, 1)) goto (ram, 0x79deac, 1) |  | (ram, 0x79deac, 1), (unique, 0x30c00, 1) | inferred |
| 92 | 0x79de3c | (ram, 0x321d10, 8)((unique, 0x1000126c, 8)) |  | (ram, 0x321d10, 8), (unique, 0x1000126c, 8) | inferred |
| 93 | 0x79de3c | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x61, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x61, 4) | inferred |
| 94 | 0x79de3c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x61, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x61, 4) | inferred |
| 95 | 0x79de3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x61, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x61, 4) | inferred |
| 96 | 0x79de3c | (unique, 0x1000126c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000126c, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x79de40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x79de40 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x79de40 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 100 | 0x79de40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000398, 8), (const, 0x5a0, 8) | inferred |
| 101 | 0x79de48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x79de48 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 103 | 0x79de4c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 104 | 0x79de50 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x329, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x329, 4) | inferred |
| 105 | 0x79de50 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x6f, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x6f, 4) | inferred |
| 106 | 0x79de50 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x6f, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x6f, 4) | inferred |
| 107 | 0x79de50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f, 4) | inferred |
| 108 | 0x79de54 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x79de54 | if ((unique, 0x31400, 1)) goto (ram, 0x79de98, 1) |  | (ram, 0x79de98, 1), (unique, 0x31400, 1) | inferred |
| 110 | 0x79de58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x79de58 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x79de58 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100003c0, 8), (const, 0x0, 8) | inferred |
| 113 | 0x79de58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d0, 8), (const, 0x5a0, 8) | inferred |
| 114 | 0x79de60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x79de60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 116 | 0x79de64 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 117 | 0x79de68 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x337, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x337, 4) | inferred |
| 118 | 0x79de68 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x7f, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x7f, 4) | inferred |
| 119 | 0x79de68 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x7f, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x7f, 4) | inferred |
| 120 | 0x79de68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7f, 4) | inferred |
| 121 | 0x79de6c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x79de6c | if ((unique, 0x31400, 1)) goto (ram, 0x79de98, 1) |  | (ram, 0x79de98, 1), (unique, 0x31400, 1) | inferred |
| 123 | 0x79de70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x79de70 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x79de70 | (unique, 0x10000408, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 126 | 0x79de70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000408, 8), (const, 0x5a0, 8) | inferred |
| 127 | 0x79de78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x79de78 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 129 | 0x79de7c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 130 | 0x79de80 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x339, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x339, 4) | inferred |
| 131 | 0x79de80 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x8f, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x8f, 4) | inferred |
| 132 | 0x79de80 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x8f, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x8f, 4) | inferred |
| 133 | 0x79de80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8f, 4) | inferred |
| 134 | 0x79de84 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x79de84 | if ((unique, 0x31400, 1)) goto (ram, 0x79de98, 1) |  | (ram, 0x79de98, 1), (unique, 0x31400, 1) | inferred |
| 136 | 0x79de88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x79de88 | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x79de88 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 139 | 0x79de88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000440, 8), (const, 0x5a0, 8) | inferred |
| 140 | 0x79de8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x79de8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 142 | 0x79de90 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 143 | 0x79de94 | if ((register, 0x108, 1)) goto (ram, 0x79ded4, 1) |  | (ram, 0x79ded4, 1), (register, 0x108, 1) | inferred |
| 144 | 0x79de98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x79de98 | (ram, 0xa76909, 1) = phi((ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0... | inferred |
| 146 | 0x79de98 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0... | inferred |
| 147 | 0x79de98 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 148 | 0x79de98 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x79de98 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 150 | 0x79de98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000470, 8), (const, 0x568, 8) | inferred |
| 151 | 0x79dea0 | *((unique, 0x10001183, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001183, 8), (const, 0x0, 4) | exact |
| 152 | 0x79dea0 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xa8, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xa8, 4) | inferred |
| 153 | 0x79dea0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xa8, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xa8, 4) | inferred |
| 154 | 0x79dea0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa8, 4) | inferred |
| 155 | 0x79dea0 | (unique, 0x10001173, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001173, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x79dea0 | (unique, 0x1000117b, 8) = ptrsub((unique, 0x10001173, 8), (const, 0x0, 8)) | (unique, 0x1000117b, 8) | (unique, 0x10001173, 8), (const, 0x0, 8) | inferred |
| 157 | 0x79dea0 | (unique, 0x10001183, 8) = ptrsub((unique, 0x1000117b, 8), (const, 0x608, 8)) | (unique, 0x10001183, 8) | (unique, 0x1000117b, 8), (const, 0x608, 8) | inferred |
| 158 | 0x79dea0 | (unique, 0x1000118b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000118b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x79dea0 | (unique, 0x10001193, 8) = ptrsub((unique, 0x1000118b, 8), (const, 0x0, 8)) | (unique, 0x10001193, 8) | (unique, 0x1000118b, 8), (const, 0x0, 8) | inferred |
| 160 | 0x79dea0 | (unique, 0x1000119b, 8) = ptrsub((unique, 0x10001193, 8), (const, 0x60c, 8)) | (unique, 0x1000119b, 8) | (unique, 0x10001193, 8), (const, 0x60c, 8) | inferred |
| 161 | 0x79dea0 | *((unique, 0x1000119b, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000119b, 8), (const, 0x3f800000, 4) | exact |
| 162 | 0x79dea4 | (register, 0x4040, 8) = int_or((unique, 0x10001274, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x10001274, 8), (const, 0x20, 8) | inferred |
| 163 | 0x79dea4 | (unique, 0x10001274, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001274, 8) | (register, 0x4040, 8) | inferred |
| 164 | 0x79dea8 | *((unique, 0xc200, 8)) = (unique, 0x1000127c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000127c, 8) | exact |
| 165 | 0x79dea8 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xab, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xab, 4) | inferred |
| 166 | 0x79dea8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xab, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xab, 4) | inferred |
| 167 | 0x79dea8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xab, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xab, 4) | inferred |
| 168 | 0x79dea8 | (unique, 0x100004b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x79dea8 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x79dea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c0, 8), (const, 0x568, 8) | inferred |
| 171 | 0x79dea8 | (unique, 0x1000127c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000127c, 8) | (register, 0x4040, 8) | inferred |
| 172 | 0x79deac | (ram, 0xa76909, 1) = phi((ram, 0xa76909, 1), (ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (ram, 0xa76909, 1) | inferred |
| 173 | 0x79deac | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 174 | 0x79deac | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 175 | 0x79debc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 176 | 0x79debc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 177 | 0x79debc | (ram, 0xa76909, 1) = copy((ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1) | inferred |
| 178 | 0x79debc | (ram, 0xcc29c4, 4) = copy((ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4) | inferred |
| 179 | 0x79debc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 180 | 0x79debc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 181 | 0x79debc | (ram, 0xa76909, 1) = copy((ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1) | inferred |
| 182 | 0x79debc | (ram, 0xcc29c4, 4) = copy((ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4) | inferred |
| 183 | 0x79debc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 184 | 0x79debc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 185 | 0x79debc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 186 | 0x79debc | (ram, 0xa76909, 1) = copy((ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1) | inferred |
| 187 | 0x79debc | (ram, 0xcc29c4, 4) = copy((ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4) | inferred |
| 188 | 0x79debc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 189 | 0x79debc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 190 | 0x79debc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 191 | 0x79debc | (ram, 0xa76909, 1) = copy((ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1) | inferred |
| 192 | 0x79debc | (ram, 0xcc29c4, 4) = copy((ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4) | inferred |
| 193 | 0x79debc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 194 | 0x79debc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 195 | 0x79debc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x79debc | (ram, 0xa76909, 1) = copy((ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1) | inferred |
| 197 | 0x79debc | (ram, 0xcc29c4, 4) = copy((ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4) | inferred |
| 198 | 0x79debc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 199 | 0x79debc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 200 | 0x79ded0 | (register, 0x4000, 1) = (ram, 0x326a30, 8)((unique, 0x1000124c, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326a30, 8), (unique, 0x1000124c, 8), (register, 0x4008, 8) | inferred |
| 201 | 0x79ded0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 202 | 0x79ded0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 203 | 0x79ded0 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x58c, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x58c, 4) | inferred |
| 204 | 0x79ded0 | (ram, 0xa76909, 1) = copy((ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1) | inferred |
| 205 | 0x79ded0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x58c, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x58c, 4) | inferred |
| 206 | 0x79ded0 | (ram, 0xcc29c4, 4) = copy((ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4) | inferred |
| 207 | 0x79ded0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x58c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x58c, 4) | inferred |
| 208 | 0x79ded0 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 209 | 0x79ded0 | (unique, 0x1000124c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000124c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 210 | 0x79ded4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x79ded4 | if ((unique, 0x31600, 1)) goto (ram, 0x79df08, 1) |  | (ram, 0x79df08, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x79ded8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 213 | 0x79ded8 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xc5, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xc5, 4) | inferred |
| 214 | 0x79ded8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xc5, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xc5, 4) | inferred |
| 215 | 0x79ded8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc5, 4) | inferred |
| 216 | 0x79dedc | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 217 | 0x79dedc | if ((unique, 0x30c00, 1)) goto (ram, 0x79df08, 1) |  | (ram, 0x79df08, 1), (unique, 0x30c00, 1) | inferred |
| 218 | 0x79dee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100010cd, 8) | exact |
| 219 | 0x79dee0 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x79dee0 | (unique, 0x10001050, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x10001050, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 221 | 0x79dee0 | (unique, 0x1000109d, 8) = ptrsub((unique, 0x10001050, 8), (const, 0x0, 8)) | (unique, 0x1000109d, 8) | (unique, 0x10001050, 8), (const, 0x0, 8) | inferred |
| 222 | 0x79dee0 | (unique, 0x100010ad, 8) = ptrsub((unique, 0x1000109d, 8), (const, 0x0, 8)) | (unique, 0x100010ad, 8) | (unique, 0x1000109d, 8), (const, 0x0, 8) | inferred |
| 223 | 0x79dee0 | (unique, 0x100010bd, 8) = ptrsub((unique, 0x100010ad, 8), (const, 0x0, 8)) | (unique, 0x100010bd, 8) | (unique, 0x100010ad, 8), (const, 0x0, 8) | inferred |
| 224 | 0x79dee0 | (unique, 0x100010cd, 8) = ptrsub((unique, 0x100010bd, 8), (const, 0x0, 8)) | (unique, 0x100010cd, 8) | (unique, 0x100010bd, 8), (const, 0x0, 8) | inferred |
| 225 | 0x79dee4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x79dee4 | (unique, 0x100004e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x79dee4 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100004e0, 8), (const, 0x0, 8) | inferred |
| 228 | 0x79dee4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f0, 8), (const, 0x5a0, 8) | inferred |
| 229 | 0x79deec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x79deec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 231 | 0x79def0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x79def0 | (register, 0x4008, 8) = int_zext((unique, 0x10001284, 4)) | (register, 0x4008, 8) | (unique, 0x10001284, 4) | inferred |
| 233 | 0x79def0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x720, 8) | inferred |
| 234 | 0x79def0 | (unique, 0x10001284, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001284, 4) | (unique, 0x48f00, 4) | inferred |
| 235 | 0x79def4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 236 | 0x79def4 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xd7, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xd7, 4) | inferred |
| 237 | 0x79def4 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xd7, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xd7, 4) | inferred |
| 238 | 0x79def4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd7, 4) | inferred |
| 239 | 0x79def8 | (unique, 0x10001288, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001288, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x79def8 | (unique, 0x10000510, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x79def8 | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000510, 8), (const, 0x0, 8) | inferred |
| 242 | 0x79def8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000520, 8), (const, 0x5a0, 8) | inferred |
| 243 | 0x79def8 | (register, 0x4000, 8) = cast((unique, 0x10001288, 8)) | (register, 0x4000, 8) | (unique, 0x10001288, 8) | inferred |
| 244 | 0x79defc | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 245 | 0x79defc | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0xdb, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0xdb, 4) | inferred |
| 246 | 0x79defc | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xdb, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xdb, 4) | inferred |
| 247 | 0x79defc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xdb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xdb, 4) | inferred |
| 248 | 0x79df04 | branch((ram, 0x79df0c, 1)) |  | (ram, 0x79df0c, 1) | inferred |
| 249 | 0x79df08 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 250 | 0x79df08 | (ram, 0xa76909, 1) = phi((ram, 0xa76909, 1), (ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (ram, 0xa76909, 1) | inferred |
| 251 | 0x79df08 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 252 | 0x79df08 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 253 | 0x79df0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x79df0c | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 255 | 0x79df0c | (ram, 0xa76909, 1) = phi((ram, 0xa76909, 1), (ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (ram, 0xa76909, 1) | inferred |
| 256 | 0x79df0c | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 257 | 0x79df0c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 258 | 0x79df0c | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x79df0c | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 260 | 0x79df0c | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000548, 8), (const, 0x0, 8) | inferred |
| 261 | 0x79df0c | (unique, 0x10000568, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0x10000558, 8), (const, 0x0, 8) | inferred |
| 262 | 0x79df0c | (unique, 0x10000578, 8) = ptrsub((unique, 0x10000568, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000568, 8), (const, 0x0, 8) | inferred |
| 263 | 0x79df0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000578, 8), (const, 0x18, 8) | inferred |
| 264 | 0x79df10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001058, 8) | exact |
| 265 | 0x79df10 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 266 | 0x79df10 | (unique, 0x10000590, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x79df10 | (unique, 0x100005a0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 268 | 0x79df10 | (unique, 0x100005a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x79df10 | (unique, 0x100005b8, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 270 | 0x79df10 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100005a8, 8), (const, 0x0, 8) | inferred |
| 271 | 0x79df10 | (unique, 0x100005d8, 8) = ptrsub((unique, 0x100005b8, 8), (const, 0x0, 8)) | (unique, 0x100005d8, 8) | (unique, 0x100005b8, 8), (const, 0x0, 8) | inferred |
| 272 | 0x79df10 | (unique, 0x100005e8, 8) = ptrsub((unique, 0x100005c8, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005c8, 8), (const, 0x0, 8) | inferred |
| 273 | 0x79df10 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x100005d8, 8), (const, 0x74, 8) | inferred |
| 274 | 0x79df10 | (unique, 0x10000600, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x74, 8)) | (unique, 0x10000600, 8) | (unique, 0x100005e8, 8), (const, 0x74, 8) | inferred |
| 275 | 0x79df10 | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000600, 8), (const, 0x0, 8) | inferred |
| 276 | 0x79df10 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000610, 8), (const, 0x4, 8) | inferred |
| 277 | 0x79df10 | (unique, 0x10001058, 8) = ptrsub((unique, 0x100005a0, 8), (const, 0x0, 8)) | (unique, 0x10001058, 8) | (unique, 0x100005a0, 8), (const, 0x0, 8) | inferred |
| 278 | 0x79df14 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x79df14 | (unique, 0x10000628, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x79df14 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000628, 8), (const, 0x0, 8) | inferred |
| 281 | 0x79df14 | (unique, 0x10000648, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000638, 8), (const, 0x0, 8) | inferred |
| 282 | 0x79df14 | (unique, 0x10000658, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x74, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000648, 8), (const, 0x74, 8) | inferred |
| 283 | 0x79df14 | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000658, 8), (const, 0x0, 8) | inferred |
| 284 | 0x79df14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000668, 8), (const, 0x8, 8) | inferred |
| 285 | 0x79df18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 286 | 0x79df18 | (unique, 0x10000680, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0x10000680, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 287 | 0x79df18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000680, 8), (const, 0x10, 8) | inferred |
| 288 | 0x79df1c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000698, 8) | exact |
| 289 | 0x79df1c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 290 | 0x79df1c | (unique, 0x10000698, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000698, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 291 | 0x79df1c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 292 | 0x79df20 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 293 | 0x79df20 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 294 | 0x79df24 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 295 | 0x79df28 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 296 | 0x79df2c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 297 | 0x79df2c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 298 | 0x79df30 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 299 | 0x79df30 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 300 | 0x79df34 | if ((register, 0x100, 1)) goto (ram, 0x79df74, 1) |  | (ram, 0x79df74, 1), (register, 0x100, 1) | inferred |
| 301 | 0x79df38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x79df38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 303 | 0x79df3c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x79df3c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xc, 8) | inferred |
| 305 | 0x79df40 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 306 | 0x79df44 | if ((register, 0x100, 1)) goto (ram, 0x79df74, 1) |  | (ram, 0x79df74, 1), (register, 0x100, 1) | inferred |
| 307 | 0x79df48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 308 | 0x79df48 | (unique, 0x100006c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x79df48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0xb94, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006c0, 8), (const, 0xb94, 8) | inferred |
| 310 | 0x79df4c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 311 | 0x79df4c | if ((unique, 0x31500, 1)) goto (ram, 0x79dfe4, 1) |  | (ram, 0x79dfe4, 1), (unique, 0x31500, 1) | inferred |
| 312 | 0x79df50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 313 | 0x79df50 | (unique, 0x100006d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 314 | 0x79df50 | (unique, 0x100006e8, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100006d8, 8), (const, 0x0, 8) | inferred |
| 315 | 0x79df50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e8, 8), (const, 0x60c, 8) | inferred |
| 316 | 0x79df54 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 317 | 0x79df58 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 318 | 0x79df58 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 319 | 0x79df5c | if ((register, 0x101, 1)) goto (ram, 0x79dff8, 1) |  | (ram, 0x79dff8, 1), (register, 0x101, 1) | inferred |
| 320 | 0x79df5c | (unique, 0x10001243, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001243, 4) | (register, 0x5020, 4) | inferred |
| 321 | 0x79df60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10001290, 8) | exact |
| 322 | 0x79df60 | (unique, 0x10000700, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000700, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x79df60 | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000700, 8), (const, 0x0, 8) | inferred |
| 324 | 0x79df60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000710, 8), (const, 0x568, 8) | inferred |
| 325 | 0x79df60 | (unique, 0x10001290, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10001290, 8) | (unique, 0xbc00, 8) | inferred |
| 326 | 0x79df64 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000015d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015d, 1), (const, 0x0, 1) | inferred |
| 327 | 0x79df64 | if ((unique, 0x30c00, 1)) goto (ram, 0x79dff8, 1) |  | (ram, 0x79dff8, 1), (unique, 0x30c00, 1) | inferred |
| 328 | 0x79df64 | (unique, 0x1000015c, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000015c, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 329 | 0x79df64 | (unique, 0x1000015d, 1) = int_and((unique, 0x1000015c, 1), (const, 0x1, 1)) | (unique, 0x1000015d, 1) | (unique, 0x1000015c, 1), (const, 0x1, 1) | inferred |
| 330 | 0x79df64 | (unique, 0x10001247, 4) = copy((register, 0x5020, 4)) | (unique, 0x10001247, 4) | (register, 0x5020, 4) | inferred |
| 331 | 0x79df68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x79df68 | (unique, 0x10000728, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x79df68 | (unique, 0x10000738, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x0, 8)) | (unique, 0x10000738, 8) | (unique, 0x10000728, 8), (const, 0x0, 8) | inferred |
| 334 | 0x79df68 | (unique, 0x10000748, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x0, 8)) | (unique, 0x10000748, 8) | (unique, 0x10000738, 8), (const, 0x0, 8) | inferred |
| 335 | 0x79df68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000748, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000748, 8), (const, 0xb4, 8) | inferred |
| 336 | 0x79df6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x79df6c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 338 | 0x79df70 | branch((ram, 0x79dfb0, 1)) |  | (ram, 0x79dfb0, 1) | inferred |
| 339 | 0x79df78 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x79df78 | if ((unique, 0x2b00, 1)) goto (ram, 0x79e040, 1) |  | (ram, 0x79e040, 1), (unique, 0x2b00, 1) | inferred |
| 341 | 0x79df7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x79df7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 343 | 0x79df80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 344 | 0x79df80 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 345 | 0x79df84 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 346 | 0x79df8c | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 347 | 0x79df8c | if ((unique, 0x2b00, 1)) goto (ram, 0x79e040, 1) |  | (ram, 0x79e040, 1), (unique, 0x2b00, 1) | inferred |
| 348 | 0x79df90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x79df90 | (unique, 0x10000778, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000778, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x79df90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000778, 8), (const, 0xb94, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000778, 8), (const, 0xb94, 8) | inferred |
| 351 | 0x79df94 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 352 | 0x79df94 | if ((unique, 0x31500, 1)) goto (ram, 0x79dfe4, 1) |  | (ram, 0x79dfe4, 1), (unique, 0x31500, 1) | inferred |
| 353 | 0x79df98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 354 | 0x79df98 | (unique, 0x10000790, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000790, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x79df98 | (unique, 0x100007a0, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (unique, 0x10000790, 8), (const, 0x0, 8) | inferred |
| 356 | 0x79df98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a0, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a0, 8), (const, 0x60c, 8) | inferred |
| 357 | 0x79dfa0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 358 | 0x79dfa4 | if ((unique, 0x10000170, 1)) goto (ram, 0x79dff8, 1) |  | (ram, 0x79dff8, 1), (unique, 0x10000170, 1) | inferred |
| 359 | 0x79dfa4 | (unique, 0x10000170, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x10000170, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 360 | 0x79dfa8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x79dfa8 | (unique, 0x100007b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 362 | 0x79dfa8 | (unique, 0x100007c8, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100007b8, 8), (const, 0x0, 8) | inferred |
| 363 | 0x79dfa8 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x100007d8, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 364 | 0x79dfa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007d8, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d8, 8), (const, 0xb4, 8) | inferred |
| 365 | 0x79dfac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 366 | 0x79dfac | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 367 | 0x79dfb0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10001060, 8) | exact |
| 368 | 0x79dfb0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 369 | 0x79dfb0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 370 | 0x79dfb0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 371 | 0x79dfb0 | (unique, 0x100007f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x79dfb0 | (unique, 0x10000808, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000808, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 373 | 0x79dfb0 | (unique, 0x10000810, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000810, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x79dfb0 | (unique, 0x10000820, 8) = ptrsub((unique, 0x100007f8, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (unique, 0x100007f8, 8), (const, 0x0, 8) | inferred |
| 375 | 0x79dfb0 | (unique, 0x10000830, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x10000810, 8), (const, 0x0, 8) | inferred |
| 376 | 0x79dfb0 | (unique, 0x10000840, 8) = ptrsub((unique, 0x10000820, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x10000820, 8), (const, 0x0, 8) | inferred |
| 377 | 0x79dfb0 | (unique, 0x10000850, 8) = ptrsub((unique, 0x10000830, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x10000830, 8), (const, 0x0, 8) | inferred |
| 378 | 0x79dfb0 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000840, 8), (const, 0x68, 8) | inferred |
| 379 | 0x79dfb0 | (unique, 0x10000868, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x68, 8)) | (unique, 0x10000868, 8) | (unique, 0x10000850, 8), (const, 0x68, 8) | inferred |
| 380 | 0x79dfb0 | (unique, 0x10000878, 8) = ptrsub((unique, 0x10000868, 8), (const, 0x0, 8)) | (unique, 0x10000878, 8) | (unique, 0x10000868, 8), (const, 0x0, 8) | inferred |
| 381 | 0x79dfb0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000878, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000878, 8), (const, 0x4, 8) | inferred |
| 382 | 0x79dfb0 | (unique, 0x10001060, 8) = ptrsub((unique, 0x10000808, 8), (const, 0x0, 8)) | (unique, 0x10001060, 8) | (unique, 0x10000808, 8), (const, 0x0, 8) | inferred |
| 383 | 0x79dfb4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x79dfb4 | (unique, 0x10000890, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000890, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x79dfb4 | (unique, 0x100008a0, 8) = ptrsub((unique, 0x10000890, 8), (const, 0x0, 8)) | (unique, 0x100008a0, 8) | (unique, 0x10000890, 8), (const, 0x0, 8) | inferred |
| 386 | 0x79dfb4 | (unique, 0x100008b0, 8) = ptrsub((unique, 0x100008a0, 8), (const, 0x0, 8)) | (unique, 0x100008b0, 8) | (unique, 0x100008a0, 8), (const, 0x0, 8) | inferred |
| 387 | 0x79dfb4 | (unique, 0x100008c0, 8) = ptrsub((unique, 0x100008b0, 8), (const, 0x68, 8)) | (unique, 0x100008c0, 8) | (unique, 0x100008b0, 8), (const, 0x68, 8) | inferred |
| 388 | 0x79dfb4 | (unique, 0x100008d0, 8) = ptrsub((unique, 0x100008c0, 8), (const, 0x0, 8)) | (unique, 0x100008d0, 8) | (unique, 0x100008c0, 8), (const, 0x0, 8) | inferred |
| 389 | 0x79dfb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d0, 8), (const, 0x8, 8) | inferred |
| 390 | 0x79dfc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 391 | 0x79dfc4 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 392 | 0x79dfc8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 393 | 0x79dfc8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 394 | 0x79dfcc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 395 | 0x79dfcc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 396 | 0x79dfd0 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 397 | 0x79dfd4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 398 | 0x79dfd8 | (unique, 0x10001298, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (unique, 0x10001298, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 399 | 0x79dfd8 | (register, 0x5020, 4) = cast((unique, 0x10001298, 4)) | (register, 0x5020, 4) | (unique, 0x10001298, 4) | inferred |
| 400 | 0x79dfdc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 401 | 0x79dfe0 | branch((ram, 0x79dff8, 1)) |  | (ram, 0x79dff8, 1) | inferred |
| 402 | 0x79dfe4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x79dfe4 | (unique, 0x100008e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x79dfe4 | (unique, 0x100008f8, 8) = ptrsub((unique, 0x100008e8, 8), (const, 0x0, 8)) | (unique, 0x100008f8, 8) | (unique, 0x100008e8, 8), (const, 0x0, 8) | inferred |
| 405 | 0x79dfe4 | (unique, 0x10000908, 8) = ptrsub((unique, 0x100008f8, 8), (const, 0x0, 8)) | (unique, 0x10000908, 8) | (unique, 0x100008f8, 8), (const, 0x0, 8) | inferred |
| 406 | 0x79dfe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000908, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000908, 8), (const, 0xb4, 8) | inferred |
| 407 | 0x79dff0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 408 | 0x79dff4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3ac49ba6, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3ac49ba6, 4) | inferred |
| 409 | 0x79dff8 | (register, 0x5020, 4) = phi((unique, 0x10001243, 4), (unique, 0x10001247, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10001243, 4), (unique, 0x10001247, 4), (register, 0x5020... | inferred |
| 410 | 0x79e000 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 411 | 0x79e000 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 412 | 0x79e000 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 413 | 0x79e000 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 414 | 0x79e004 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10001068, 8) | exact |
| 415 | 0x79e004 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 416 | 0x79e004 | (unique, 0x10000930, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000930, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x79e004 | (unique, 0x10000940, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000940, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 418 | 0x79e004 | (unique, 0x10000948, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000948, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 419 | 0x79e004 | (unique, 0x10000958, 8) = ptrsub((unique, 0x10000930, 8), (const, 0x0, 8)) | (unique, 0x10000958, 8) | (unique, 0x10000930, 8), (const, 0x0, 8) | inferred |
| 420 | 0x79e004 | (unique, 0x10000968, 8) = ptrsub((unique, 0x10000948, 8), (const, 0x0, 8)) | (unique, 0x10000968, 8) | (unique, 0x10000948, 8), (const, 0x0, 8) | inferred |
| 421 | 0x79e004 | (unique, 0x10000978, 8) = ptrsub((unique, 0x10000958, 8), (const, 0x0, 8)) | (unique, 0x10000978, 8) | (unique, 0x10000958, 8), (const, 0x0, 8) | inferred |
| 422 | 0x79e004 | (unique, 0x10000988, 8) = ptrsub((unique, 0x10000968, 8), (const, 0x0, 8)) | (unique, 0x10000988, 8) | (unique, 0x10000968, 8), (const, 0x0, 8) | inferred |
| 423 | 0x79e004 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000978, 8), (const, 0xc8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000978, 8), (const, 0xc8, 8) | inferred |
| 424 | 0x79e004 | (unique, 0x100009a0, 8) = ptrsub((unique, 0x10000988, 8), (const, 0xc8, 8)) | (unique, 0x100009a0, 8) | (unique, 0x10000988, 8), (const, 0xc8, 8) | inferred |
| 425 | 0x79e004 | (unique, 0x100009b0, 8) = ptrsub((unique, 0x100009a0, 8), (const, 0x0, 8)) | (unique, 0x100009b0, 8) | (unique, 0x100009a0, 8), (const, 0x0, 8) | inferred |
| 426 | 0x79e004 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009b0, 8), (const, 0x4, 8) | inferred |
| 427 | 0x79e004 | (unique, 0x10001068, 8) = ptrsub((unique, 0x10000940, 8), (const, 0x0, 8)) | (unique, 0x10001068, 8) | (unique, 0x10000940, 8), (const, 0x0, 8) | inferred |
| 428 | 0x79e008 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 429 | 0x79e008 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 430 | 0x79e008 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 431 | 0x79e008 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 432 | 0x79e010 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x79e010 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 434 | 0x79e014 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 435 | 0x79e018 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 436 | 0x79e01c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x79e01c | (unique, 0x100009e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x79e01c | (unique, 0x100009f0, 8) = ptrsub((unique, 0x100009e0, 8), (const, 0x0, 8)) | (unique, 0x100009f0, 8) | (unique, 0x100009e0, 8), (const, 0x0, 8) | inferred |
| 439 | 0x79e01c | (unique, 0x10000a00, 8) = ptrsub((unique, 0x100009f0, 8), (const, 0x0, 8)) | (unique, 0x10000a00, 8) | (unique, 0x100009f0, 8), (const, 0x0, 8) | inferred |
| 440 | 0x79e01c | (unique, 0x10000a10, 8) = ptrsub((unique, 0x10000a00, 8), (const, 0xc8, 8)) | (unique, 0x10000a10, 8) | (unique, 0x10000a00, 8), (const, 0xc8, 8) | inferred |
| 441 | 0x79e01c | (unique, 0x10000a20, 8) = ptrsub((unique, 0x10000a10, 8), (const, 0x0, 8)) | (unique, 0x10000a20, 8) | (unique, 0x10000a10, 8), (const, 0x0, 8) | inferred |
| 442 | 0x79e01c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a20, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a20, 8), (const, 0x8, 8) | inferred |
| 443 | 0x79e020 | (unique, 0x19a400, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (unique, 0x19a400, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 444 | 0x79e020 | (register, 0x50c0, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x50c0, 4) | (unique, 0x19a400, 4) | inferred |
| 445 | 0x79e024 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 446 | 0x79e024 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 447 | 0x79e028 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 448 | 0x79e02c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 449 | 0x79e030 | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 450 | 0x79e034 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 451 | 0x79e03c | (ram, 0x31c000, 8)((unique, 0x1000129c, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x31c000, 8), (unique, 0x1000129c, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 452 | 0x79e03c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 453 | 0x79e03c | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 454 | 0x79e03c | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 455 | 0x79e03c | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 456 | 0x79e03c | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x20a, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x20a, 4) | inferred |
| 457 | 0x79e03c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x20a, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x20a, 4) | inferred |
| 458 | 0x79e03c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20a, 4) | inferred |
| 459 | 0x79e03c | (unique, 0x1000129c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000129c, 8) | (register, 0x4000, 8) | inferred |
| 460 | 0x79e040 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 461 | 0x79e040 | (ram, 0xa76909, 1) = phi((ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (ram, 0xa76909, 1), (ram, 0xa76909, 1) | inferred |
| 462 | 0x79e040 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 463 | 0x79e040 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 464 | 0x79e040 | (unique, 0x10000a40, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a40, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x79e040 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a40, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a40, 8), (const, 0x9f0, 8) | inferred |
| 466 | 0x79e048 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 467 | 0x79e04c | if ((register, 0x101, 1)) goto (ram, 0x79e23c, 1) |  | (ram, 0x79e23c, 1), (register, 0x101, 1) | inferred |
| 468 | 0x79e050 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 469 | 0x79e050 | (unique, 0x10000a58, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a58, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 470 | 0x79e050 | (unique, 0x10000a68, 8) = ptrsub((unique, 0x10000a58, 8), (const, 0x9f0, 8)) | (unique, 0x10000a68, 8) | (unique, 0x10000a58, 8), (const, 0x9f0, 8) | inferred |
| 471 | 0x79e050 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a68, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a68, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 472 | 0x79e054 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 473 | 0x79e058 | if ((register, 0x101, 1)) goto (ram, 0x79e23c, 1) |  | (ram, 0x79e23c, 1), (register, 0x101, 1) | inferred |
| 474 | 0x79e05c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 475 | 0x79e05c | (unique, 0x10000a80, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a80, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 476 | 0x79e05c | (unique, 0x10000a90, 8) = ptrsub((unique, 0x10000a80, 8), (const, 0x9f0, 8)) | (unique, 0x10000a90, 8) | (unique, 0x10000a80, 8), (const, 0x9f0, 8) | inferred |
| 477 | 0x79e05c | (unique, 0xc000, 8) = ptradd((unique, 0x10000a90, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a90, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 478 | 0x79e060 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 479 | 0x79e064 | if ((register, 0x101, 1)) goto (ram, 0x79e23c, 1) |  | (ram, 0x79e23c, 1), (register, 0x101, 1) | inferred |
| 480 | 0x79e068 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 481 | 0x79e068 | if ((unique, 0x31600, 1)) goto (ram, 0x79e23c, 1) |  | (ram, 0x79e23c, 1), (unique, 0x31600, 1) | inferred |
| 482 | 0x79e06c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 483 | 0x79e06c | (unique, 0x10000aa8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000aa8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 484 | 0x79e06c | (unique, 0x10000ab8, 8) = ptrsub((unique, 0x10000aa8, 8), (const, 0x9f0, 8)) | (unique, 0x10000ab8, 8) | (unique, 0x10000aa8, 8), (const, 0x9f0, 8) | inferred |
| 485 | 0x79e06c | (unique, 0xc000, 8) = ptradd((unique, 0x10000ab8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ab8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 486 | 0x79e070 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 487 | 0x79e074 | if ((register, 0x101, 1)) goto (ram, 0x79e23c, 1) |  | (ram, 0x79e23c, 1), (register, 0x101, 1) | inferred |
| 488 | 0x79e07c | (register, 0x4000, 2) = (ram, 0x32ae90, 8)((register, 0x40a0, 8)) | (register, 0x4000, 2) | (ram, 0x32ae90, 8), (register, 0x40a0, 8) | inferred |
| 489 | 0x79e07c | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x264, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x264, 4) | inferred |
| 490 | 0x79e07c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x264, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x264, 4) | inferred |
| 491 | 0x79e07c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x264, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x264, 4) | inferred |
| 492 | 0x79e088 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 493 | 0x79e08c | (register, 0x5020, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5020, 4) | (unique, 0x7cb00, 4) | inferred |
| 494 | 0x79e090 | (register, 0x5100, 4) = float_mult((register, 0x5020, 4), (const, 0x3c000000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (const, 0x3c000000, 4) | inferred |
| 495 | 0x79e094 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 496 | 0x79e094 | (ram, 0xa76909, 1) = indirect((ram, 0xa76909, 1), (const, 0x27a, 4)) | (ram, 0xa76909, 1) | (ram, 0xa76909, 1), (const, 0x27a, 4) | inferred |
| 497 | 0x79e094 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x27a, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x27a, 4) | inferred |
| 498 | 0x79e094 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27a, 4) | inferred |
| 499 | 0x79e098 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x79ddc4\n0x79dde0"]
    BB1["Block 1\n0x79dec0\n0x79ded0"]
    BB2["Block 2\n0x79dde4\n0x79de00"]
    BB3["Block 3\n0x79de04\n0x79de10"]
    BB4["Block 4\n0x79deac\n0x79debc"]
    BB5["Block 5\n0x79de14\n0x79de2c"]
    BB6["Block 6\n0x79deac\n0x79debc"]
    BB7["Block 7\n0x79de30\n0x79de34"]
    BB8["Block 8\n0x79deac\n0x79debc"]
    BB9["Block 9\n0x79de38\n0x79de54"]
    BB10["Block 10\n0x79de58\n0x79de6c"]
    BB11["Block 11\n0x79de70\n0x79de84"]
    BB12["Block 12\n0x79de88\n0x79de94"]
    BB13["Block 13\n0x79de98\n0x79debc"]
    BB14["Block 14\n0x79ded4\n0x79ded4"]
    BB15["Block 15\n0x79ded8\n0x79dedc"]
    BB16["Block 16\n0x79df08\n0x79df08"]
    BB17["Block 17\n0x79dee0\n0x79df04"]
    BB18["Block 18\n0x79df0c\n0x79df34"]
    BB19["Block 19\n0x79df38\n0x79df44"]
    BB20["Block 20\n0x79df74\n0x79df78"]
    BB21["Block 21\n0x79df7c\n0x79df8c"]
    BB22["Block 22\n0x79df90\n0x79df94"]
    BB23["Block 23\n0x79df98\n0x79dfa4"]
    BB24["Block 24\n0x79dfa8\n0x79dfac"]
    BB25["Block 25\n0x79df48\n0x79df4c"]
    BB26["Block 26\n0x79dfe4\n0x79dff4"]
    BB27["Block 27\n0x79df50\n0x79df5c"]
    BB28["Block 28\n0x79df60\n0x79df64"]
    BB29["Block 29\n0x79df68\n0x79df70"]
    BB30["Block 30\n0x79dfb0\n0x79dfe0"]
    BB31["Block 31\n0x79dff8\n0x79e03c"]
    BB32["Block 32\n0x79e040\n0x79e04c"]
    BB33["Block 33\n0x79e050\n0x79e058"]
    BB34["Block 34\n0x79e05c\n0x79e064"]
    BB35["Block 35\n0x79e068\n0x79e068"]
    BB36["Block 36\n0x79e06c\n0x79e074"]
    BB37["Block 37\n0x79e078\n0x79e09c"]
    BB38["Block 38\n0x79e0a0\n0x79e0b0"]
    BB39["Block 39\n0x79e0b4\n0x79e0d0"]
    BB40["Block 40\n0x79e0d0\n0x79e0d0"]
    BB41["Block 41\n0x79e0d4\n0x79e0d8"]
    BB42["Block 42\n0x79e0dc\n0x79e0e0"]
    BB43["Block 43\n0x79e18c\n0x79e1b4"]
    BB44["Block 44\n0x79e1b8\n0x79e1c4"]
    BB45["Block 45\n0x79e1c8\n0x79e1cc"]
    BB46["Block 46\n0x79e1d0\n0x79e1dc"]
    BB47["Block 47\n0x79e1e0\n0x79e21c"]
    BB48["Block 48\n0x79e0e4\n0x79e0f0"]
    BB49["Block 49\n0x79e0f4\n0x79e11c"]
    BB50["Block 50\n0x79e120\n0x79e12c"]
    BB51["Block 51\n0x79e130\n0x79e134"]
    BB52["Block 52\n0x79e138\n0x79e144"]
    BB53["Block 53\n0x79e148\n0x79e188"]
    BB54["Block 54\n0x79e220\n0x79e238"]
    BB55["Block 55\n0x79e23c\n0x79e2a8"]
    BB56["Block 56\n0x79e2ac\n0x79e2bc"]
    BB57["Block 57\n0x79deac\n0x79debc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB57
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB57
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB57
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB32
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB55
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB55
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB55
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB55
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB55
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB48
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB55
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB55
    BB47 -->|"fallthrough"| BB54
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB55
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB55
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB55
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79ddc4 | 0x79dde0 | 0 | 2 |
| 1 | 0x79dec0 | 0x79ded0 | 1 | 0 |
| 2 | 0x79dde4 | 0x79de00 | 1 | 2 |
| 3 | 0x79de04 | 0x79de10 | 1 | 2 |
| 4 | 0x79deac | 0x79debc | 1 | 0 |
| 5 | 0x79de14 | 0x79de2c | 2 | 2 |
| 6 | 0x79deac | 0x79debc | 1 | 0 |
| 7 | 0x79de30 | 0x79de34 | 1 | 2 |
| 8 | 0x79deac | 0x79debc | 1 | 0 |
| 9 | 0x79de38 | 0x79de54 | 1 | 2 |
| 10 | 0x79de58 | 0x79de6c | 1 | 2 |
| 11 | 0x79de70 | 0x79de84 | 1 | 2 |
| 12 | 0x79de88 | 0x79de94 | 1 | 2 |
| 13 | 0x79de98 | 0x79debc | 4 | 0 |
| 14 | 0x79ded4 | 0x79ded4 | 1 | 2 |
| 15 | 0x79ded8 | 0x79dedc | 1 | 2 |
| 16 | 0x79df08 | 0x79df08 | 2 | 1 |
| 17 | 0x79dee0 | 0x79df04 | 1 | 1 |
| 18 | 0x79df0c | 0x79df34 | 2 | 2 |
| 19 | 0x79df38 | 0x79df44 | 1 | 2 |
| 20 | 0x79df74 | 0x79df78 | 2 | 2 |
| 21 | 0x79df7c | 0x79df8c | 1 | 2 |
| 22 | 0x79df90 | 0x79df94 | 1 | 2 |
| 23 | 0x79df98 | 0x79dfa4 | 1 | 2 |
| 24 | 0x79dfa8 | 0x79dfac | 1 | 1 |
| 25 | 0x79df48 | 0x79df4c | 1 | 2 |
| 26 | 0x79dfe4 | 0x79dff4 | 2 | 1 |
| 27 | 0x79df50 | 0x79df5c | 1 | 2 |
| 28 | 0x79df60 | 0x79df64 | 1 | 2 |
| 29 | 0x79df68 | 0x79df70 | 1 | 1 |
| 30 | 0x79dfb0 | 0x79dfe0 | 2 | 1 |
| 31 | 0x79dff8 | 0x79e03c | 5 | 1 |
| 32 | 0x79e040 | 0x79e04c | 3 | 2 |
| 33 | 0x79e050 | 0x79e058 | 1 | 2 |
| 34 | 0x79e05c | 0x79e064 | 1 | 2 |
| 35 | 0x79e068 | 0x79e068 | 1 | 2 |
| 36 | 0x79e06c | 0x79e074 | 1 | 2 |
| 37 | 0x79e078 | 0x79e09c | 1 | 2 |
| 38 | 0x79e0a0 | 0x79e0b0 | 1 | 2 |
| 39 | 0x79e0b4 | 0x79e0d0 | 1 | 2 |
| 40 | 0x79e0d0 | 0x79e0d0 | 1 | 1 |
| 41 | 0x79e0d4 | 0x79e0d8 | 2 | 1 |
| 42 | 0x79e0dc | 0x79e0e0 | 3 | 2 |
| 43 | 0x79e18c | 0x79e1b4 | 1 | 2 |
| 44 | 0x79e1b8 | 0x79e1c4 | 1 | 2 |
| 45 | 0x79e1c8 | 0x79e1cc | 2 | 2 |
| 46 | 0x79e1d0 | 0x79e1dc | 1 | 2 |
| 47 | 0x79e1e0 | 0x79e21c | 2 | 1 |
| 48 | 0x79e0e4 | 0x79e0f0 | 1 | 2 |
| 49 | 0x79e0f4 | 0x79e11c | 1 | 2 |
| 50 | 0x79e120 | 0x79e12c | 1 | 2 |
| 51 | 0x79e130 | 0x79e134 | 2 | 2 |
| 52 | 0x79e138 | 0x79e144 | 1 | 2 |
| 53 | 0x79e148 | 0x79e188 | 2 | 1 |
| 54 | 0x79e220 | 0x79e238 | 2 | 1 |
| 55 | 0x79e23c | 0x79e2a8 | 11 | 2 |
| 56 | 0x79e2ac | 0x79e2bc | 1 | 1 |
| 57 | 0x79deac | 0x79debc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x79ddc4\n0x79dde3"]
    BB1["Block 1\n0x79dde4\n0x79de03"]
    BB2["Block 2\n0x79de04\n0x79de13"]
    BB3["Block 3\n0x79de14\n0x79de2f"]
    BB4["Block 4\n0x79de30\n0x79de37"]
    BB5["Block 5\n0x79de38\n0x79de57"]
    BB6["Block 6\n0x79de58\n0x79de6f"]
    BB7["Block 7\n0x79de70\n0x79de87"]
    BB8["Block 8\n0x79de88\n0x79de97"]
    BB9["Block 9\n0x79de98\n0x79deab"]
    BB10["Block 10\n0x79deac\n0x79debf"]
    BB11["Block 11\n0x79dec0\n0x79ded3"]
    BB12["Block 12\n0x79ded4\n0x79ded7"]
    BB13["Block 13\n0x79ded8\n0x79dedf"]
    BB14["Block 14\n0x79dee0\n0x79df07"]
    BB15["Block 15\n0x79df08\n0x79df0b"]
    BB16["Block 16\n0x79df0c\n0x79df37"]
    BB17["Block 17\n0x79df38\n0x79df47"]
    BB18["Block 18\n0x79df48\n0x79df4f"]
    BB19["Block 19\n0x79df50\n0x79df5f"]
    BB20["Block 20\n0x79df60\n0x79df67"]
    BB21["Block 21\n0x79df68\n0x79df73"]
    BB22["Block 22\n0x79df74\n0x79df7b"]
    BB23["Block 23\n0x79df7c\n0x79df8f"]
    BB24["Block 24\n0x79df90\n0x79df97"]
    BB25["Block 25\n0x79df98\n0x79dfa7"]
    BB26["Block 26\n0x79dfa8\n0x79dfaf"]
    BB27["Block 27\n0x79dfb0\n0x79dfe3"]
    BB28["Block 28\n0x79dfe4\n0x79dff7"]
    BB29["Block 29\n0x79dff8\n0x79e03f"]
    BB30["Block 30\n0x79e040\n0x79e04f"]
    BB31["Block 31\n0x79e050\n0x79e05b"]
    BB32["Block 32\n0x79e05c\n0x79e067"]
    BB33["Block 33\n0x79e068\n0x79e06b"]
    BB34["Block 34\n0x79e06c\n0x79e077"]
    BB35["Block 35\n0x79e078\n0x79e09f"]
    BB36["Block 36\n0x79e0a0\n0x79e0b3"]
    BB37["Block 37\n0x79e0b4\n0x79e0db"]
    BB38["Block 38\n0x79e0dc\n0x79e0e3"]
    BB39["Block 39\n0x79e0e4\n0x79e0f3"]
    BB40["Block 40\n0x79e0f4\n0x79e11f"]
    BB41["Block 41\n0x79e120\n0x79e12f"]
    BB42["Block 42\n0x79e130\n0x79e137"]
    BB43["Block 43\n0x79e138\n0x79e147"]
    BB44["Block 44\n0x79e148\n0x79e18b"]
    BB45["Block 45\n0x79e18c\n0x79e1b7"]
    BB46["Block 46\n0x79e1b8\n0x79e1c7"]
    BB47["Block 47\n0x79e1c8\n0x79e1cf"]
    BB48["Block 48\n0x79e1d0\n0x79e1df"]
    BB49["Block 49\n0x79e1e0\n0x79e21f"]
    BB50["Block 50\n0x79e220\n0x79e23b"]
    BB51["Block 51\n0x79e23c\n0x79e2ab"]
    BB52["Block 52\n0x79e2ac\n0x79e2bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB27
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB51
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB51
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB51
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB51
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB51
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB51
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB51
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB51
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB50
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB10
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79ddc4 | 0x79dde3 | 8 |
| 1 | 0x79dde4 | 0x79de03 | 8 |
| 2 | 0x79de04 | 0x79de13 | 4 |
| 3 | 0x79de14 | 0x79de2f | 7 |
| 4 | 0x79de30 | 0x79de37 | 2 |
| 5 | 0x79de38 | 0x79de57 | 8 |
| 6 | 0x79de58 | 0x79de6f | 6 |
| 7 | 0x79de70 | 0x79de87 | 6 |
| 8 | 0x79de88 | 0x79de97 | 4 |
| 9 | 0x79de98 | 0x79deab | 5 |
| 10 | 0x79deac | 0x79debf | 5 |
| 11 | 0x79dec0 | 0x79ded3 | 5 |
| 12 | 0x79ded4 | 0x79ded7 | 1 |
| 13 | 0x79ded8 | 0x79dedf | 2 |
| 14 | 0x79dee0 | 0x79df07 | 10 |
| 15 | 0x79df08 | 0x79df0b | 1 |
| 16 | 0x79df0c | 0x79df37 | 11 |
| 17 | 0x79df38 | 0x79df47 | 4 |
| 18 | 0x79df48 | 0x79df4f | 2 |
| 19 | 0x79df50 | 0x79df5f | 4 |
| 20 | 0x79df60 | 0x79df67 | 2 |
| 21 | 0x79df68 | 0x79df73 | 3 |
| 22 | 0x79df74 | 0x79df7b | 2 |
| 23 | 0x79df7c | 0x79df8f | 5 |
| 24 | 0x79df90 | 0x79df97 | 2 |
| 25 | 0x79df98 | 0x79dfa7 | 4 |
| 26 | 0x79dfa8 | 0x79dfaf | 2 |
| 27 | 0x79dfb0 | 0x79dfe3 | 13 |
| 28 | 0x79dfe4 | 0x79dff7 | 5 |
| 29 | 0x79dff8 | 0x79e03f | 18 |
| 30 | 0x79e040 | 0x79e04f | 4 |
| 31 | 0x79e050 | 0x79e05b | 3 |
| 32 | 0x79e05c | 0x79e067 | 3 |
| 33 | 0x79e068 | 0x79e06b | 1 |
| 34 | 0x79e06c | 0x79e077 | 3 |
| 35 | 0x79e078 | 0x79e09f | 10 |
| 36 | 0x79e0a0 | 0x79e0b3 | 5 |
| 37 | 0x79e0b4 | 0x79e0db | 10 |
| 38 | 0x79e0dc | 0x79e0e3 | 2 |
| 39 | 0x79e0e4 | 0x79e0f3 | 4 |
| 40 | 0x79e0f4 | 0x79e11f | 11 |
| 41 | 0x79e120 | 0x79e12f | 4 |
| 42 | 0x79e130 | 0x79e137 | 2 |
| 43 | 0x79e138 | 0x79e147 | 4 |
| 44 | 0x79e148 | 0x79e18b | 17 |
| 45 | 0x79e18c | 0x79e1b7 | 11 |
| 46 | 0x79e1b8 | 0x79e1c7 | 4 |
| 47 | 0x79e1c8 | 0x79e1cf | 2 |
| 48 | 0x79e1d0 | 0x79e1df | 4 |
| 49 | 0x79e1e0 | 0x79e21f | 16 |
| 50 | 0x79e220 | 0x79e23b | 7 |
| 51 | 0x79e23c | 0x79e2ab | 28 |
| 52 | 0x79e2ac | 0x79e2bf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 5 |
| 5 | 7 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 15 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 19 | 25 |
| 18 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 18 | 30 |
| 18 | 31 |
| 18 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 37 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 43 | 47 |
| 42 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 49 | 53 |
| 42 | 54 |
| 32 | 55 |
| 55 | 56 |
| 2 | 57 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nProcContFlags | uint32 * |
| parameter | this | CQuadBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x10001264, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000114b, 8) |
| global_write | addr: (unique, 0x1000116b, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x321d10, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0x10001183, 8) |
| global_write | addr: (unique, 0x1000119b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326a30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x32ae90, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessAI["ProcessAI"]
    GetColModel_callee["GetColModel"]
    ProcessAI -->|"call"| GetColModel_callee
    IsPlayer_callee["IsPlayer"]
    ProcessAI -->|"call"| IsPlayer_callee
    PruneReferences_callee["PruneReferences"]
    ProcessAI -->|"call"| PruneReferences_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessAI -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessAI -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessAI -->|"call"| FindActiveTaskByType_callee
    ProcessAI_callee["ProcessAI"]
    ProcessAI -->|"call"| ProcessAI_callee
    IsPlayer_callee["IsPlayer"]
    ProcessAI -->|"call"| IsPlayer_callee
    None_callee[""]
    ProcessAI --->|"indirect"| None_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessAI -->|"call"| GetPadFromPlayer_callee
    None_callee[""]
    ProcessAI -->|"call"| None_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessAI -->|"call"| ApplyTurnForce_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessAI -->|"call"| GetSteeringLeftRight_callee
    GetInputType_callee["GetInputType"]
    ProcessAI -->|"call"| GetInputType_callee
    None_callee[""]
    ProcessAI -->|"call"| None_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessAI -->|"call"| GetAccelerate_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessAI -->|"call"| ApplyTurnForce_callee
    powf_callee["powf"]
    ProcessAI -->|"call"| powf_callee
    DoDriveByShootings_callee["DoDriveByShootings"]
    ProcessAI -->|"call"| DoDriveByShootings_callee
    None_callee[""]
    ProcessAI --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x79dde8` | No | Yes | GetColModel |
| `IsPlayer` | `CPed` | `0x328750` | `0x79de30` | No | Yes | IsPlayer |
| `PruneReferences` | `CEntity` | `0x321d10` | `0x79de3c` | No | Yes | PruneReferences |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x79de50` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x79de68` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x79de80` | No | Yes | FindActiveTaskByType |
| `ProcessAI` | `CAutomobile` | `0x326a30` | `0x79ded0` | No | Yes | ProcessAI |
| `IsPlayer` | `CPed` | `0x328750` | `0x79ded8` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x79def4` | Yes | No |  |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x79defc` | No | Yes | GetPadFromPlayer |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x79dfd8` | No | No |  |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x79e03c` | No | Yes | ApplyTurnForce |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x79e07c` | No | Yes | GetSteeringLeftRight |
| `GetInputType` | `CHID` | `0x319b50` | `0x79e094` | No | Yes | GetInputType |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x79e0d8` | No | No |  |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x79e0e8` | No | Yes | GetAccelerate |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x79e238` | No | Yes | ApplyTurnForce |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x79e250` | No | Yes | powf |
| `DoDriveByShootings` | `CVehicle` | `0x32db20` | `0x79e298` | No | Yes | DoDriveByShootings |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x79e2b8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8854b0` | — | — | INDIRECTION | No | Yes |
| `0x905b00` | — | — | DATA | No | Yes |
| `0x93cdd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CQuadBike::ProcessAI | CQuadBike | WRITE | Yes | Yes |

## Class Context: `CQuadBike`

```mermaid
classDiagram
    class CQuadBike {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CQuadBike()
        CQuadBike()
        virtual ~CQuadBike()
        virtual ~CQuadBike()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cba8`
