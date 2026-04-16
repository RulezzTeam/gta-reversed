# Function: `ProcessControlInputs`

> **Qualified Name:** `CAutomobile::ProcessControlInputs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77ccfc` |
| **Signature** | `void ProcessControlInputs(CAutomobile * this, uint8 CtrlNum)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 371 |
| **Body Range** | `0x77ccfc` .. `0x77d2c7` |

## Function Metadata

**Comment:**

Automobile.cpp:8395
DWARF DIE: 10bd6c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlInputs(CAutomobile * this, uint8 CtrlNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77ccfc
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessControlInputs(CAutomobile * this, uint8 CtrlNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetHandBrake @ 0x31f6f0 | CPad
 * CALLEE: GetExitVehicle @ 0x325c50 | CPad
 * CALLEE: GetSteeringLeftRight @ 0x32ae90 | CPad
 * CALLEE: GetNewSteeringAmt @ 0x328570 | CVehicle
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayerAllowedToGoInThisDirection @ 0x3201c0 | CGameLogic
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: KeepAreaAroundPlayerClear @ 0x3204c0 | CPlayerPed
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: short | short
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
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: tHandlingData * | tHandlingData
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPed * | CPed
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:8395
   DWARF DIE: 10bd6c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlInputs(CAutomobile * this, uint8 CtrlNum) */

void __thiscall CAutomobile::ProcessControlInputs(CAutomobile *this,uint8 CtrlNum)

{
  UInt8 UVar1;
  short sVar2;
  CVector Dir;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int16 iVar6;
  int16 iVar7;
  int iVar8;
  CTask *pCVar9;
  CPad *pCVar10;
  CPlayerPed *pCVar11;
  CPed *pCVar12;
  ulong uVar13;
  tHandlingData *ptVar14;
  CVehicleFlags CVar15;
  CMatrix *pCVar16;
  uint uVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  CVector Dir_00;
  
                    /* Unresolved local var: float HB_REARSTEER_TURN_FRAC@[???]
                       Unresolved local var: float HB_REARSTEER_RETURN_FRAC@[???]
                       Unresolved local var: bool bForceBrake@[???]
                       Unresolved local var: float Forwardness@[???]
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: float fSteerAngle@[???] */
  pCVar16 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar22 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar26 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar23 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  pCVar12 = (this->super_CVehicle).pDriver;
  fVar24 = pCVar16->xy;
  fVar27 = pCVar16->yy;
  fVar25 = pCVar16->zy;
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  if ((pCVar12 == (CPed *)0x0) ||
     (pCVar9 = CTaskManager::FindActiveTaskByType(&pCVar12->m_pPedIntelligence->m_taskManager,0x32e)
     , pCVar9 != (CTask *)0x0)) {
LAB_0077cd54:
    pCVar10 = CPad::GetPad((uint)CtrlNum);
    iVar6 = CPad::GetHandBrake(pCVar10);
    bVar5 = false;
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    uVar13 = (ulong)(iVar6 != 0) << 5;
  }
  else {
    pCVar12 = (this->super_CVehicle).pDriver;
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    if ((pCVar12->m_nPedState != PED_ARRESTED) &&
       (((pCVar9 = CTaskManager::FindActiveTaskByType
                             (&pCVar12->m_pPedIntelligence->m_taskManager,0x337),
         pCVar9 == (CTask *)0x0 &&
         (pCVar9 = CTaskManager::FindActiveTaskByType
                             (&((this->super_CVehicle).pDriver)->m_pPedIntelligence->m_taskManager,
                              0x339), pCVar9 == (CTask *)0x0)) &&
        (pCVar9 = CTaskManager::FindActiveTaskByType
                            (&((this->super_CVehicle).pDriver)->m_pPedIntelligence->m_taskManager,
                             0x329), pCVar9 == (CTask *)0x0)))) {
      pCVar10 = CPad::GetPad((uint)CtrlNum);
      bVar5 = CPad::GetExitVehicle(pCVar10);
      if (!bVar5) goto LAB_0077cd54;
    }
    bVar5 = true;
    uVar13 = 0x20;
  }
  uVar17 = (uint)CtrlNum;
  (this->super_CVehicle).m_nVehicleFlags =
       (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffffffffdf | uVar13);
  pCVar10 = CPad::GetPad(uVar17);
  iVar6 = CPad::GetSteeringLeftRight(pCVar10);
                    /* Begin: inline float GetTimeStep(void) */
  fVar19 = (this->super_CVehicle).fSteer;
  (this->super_CVehicle).fSteer =
       fVar19 + ((float)-(int)iVar6 * 0.0078125 - fVar19) * 0.2 * CTimer::ms_fTimeStep;
  fVar20 = CVehicle::GetNewSteeringAmt(&this->super_CVehicle);
                    /* Begin: inline float Clamp(float val, float minval, float maxval) */
  fVar20 = fVar20 + (this->super_CVehicle).fSteer;
  fVar21 = (float)NEON_fminnm(fVar20,0x3f800000);
  fVar19 = -1.0;
  if (-1.0 <= fVar20) {
    fVar19 = fVar21;
  }
  (this->super_CVehicle).fSteer = fVar19;
  pCVar10 = CPad::GetPad(uVar17);
  iVar6 = CPad::GetAccelerate(pCVar10);
  pCVar10 = CPad::GetPad(uVar17);
  iVar7 = CPad::GetBrake(pCVar10);
  fVar19 = (float)((int)iVar6 - (int)iVar7) / 255.0;
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  if (((fVar19 == 0.0) && (pCVar12 = (this->super_CVehicle).pDriver, pCVar12 != (CPed *)0x0)) &&
     (pCVar9 = CTaskManager::GetSimplestActiveTask(&pCVar12->m_pPedIntelligence->m_taskManager),
     pCVar9 != (CTask *)0x0)) {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pCVar9 = CTaskManager::GetSimplestActiveTask
                       (&((this->super_CVehicle).pDriver)->m_pPedIntelligence->m_taskManager);
    iVar8 = (*pCVar9->_vptr_CTask[5])();
    if ((iVar8 == 0x3fe) && (TheCamera.Cams[0].Mode == 0x37)) {
      pCVar10 = CPad::GetPad(uVar17);
      sVar2 = (pCVar10->NewState).RightShoulder2;
      pCVar10 = CPad::GetPad(uVar17);
      fVar19 = (float)((int)sVar2 - (int)(pCVar10->NewState).LeftShoulder2) / 255.0;
    }
  }
  bVar3 = false;
  bVar4 = false;
  if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == -2) {
    bVar3 = false;
    bVar4 = true;
    if (!NAN(fVar19)) {
      bVar3 = fVar19 < 0.0;
      bVar4 = false;
    }
  }
  fVar20 = fVar19 * 0.3;
  if (bVar3 == bVar4) {
    fVar20 = fVar19;
  }
  if (((ulong)(this->super_CVehicle).m_nVehicleFlags & 0x40000010) == 0x40000000) {
    fVar20 = 0.0;
  }
  if (bVar5) {
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
    (this->super_CVehicle).m_fGasPedal = 0.0;
    (this->super_CVehicle).m_fBrakePedal = 1.0;
    goto LAB_0077d0e0;
  }
  fVar22 = fVar26 * fVar27 + fVar24 * fVar22 + fVar25 * fVar23;
  if (0.01 <= ABS(fVar22)) {
    if (0.0 <= fVar22) {
      if (0.0 <= fVar20) goto LAB_0077d088;
      (this->super_CVehicle).m_fGasPedal = 0.0;
      (this->super_CVehicle).m_fBrakePedal = -fVar20;
    }
    else {
                    /* Begin: inline float GetGasPedal(CVehicle * this) */
      if ((fVar20 < 0.0) || ((-0.15 < fVar22 && (0.5 < (this->super_CVehicle).m_fGasPedal))))
      goto LAB_0077d088;
      (this->super_CVehicle).m_fGasPedal = 0.0;
                    /* Begin: inline void SetBrakePedal(CVehicle * this, float fPedal) */
      (this->super_CVehicle).m_fBrakePedal = fVar20;
    }
  }
  else {
    pCVar10 = CPad::GetPad(uVar17);
    iVar6 = CPad::GetAccelerate(pCVar10);
    if (iVar6 < 0x97) {
LAB_0077d088:
      (this->super_CVehicle).m_fGasPedal = fVar20;
      (this->super_CVehicle).m_fBrakePedal = 0.0;
      if (fVar20 <= 0.0) goto LAB_0077d098;
LAB_0077d008:
      pCVar11 = (CPlayerPed *)(this->super_CVehicle).pDriver;
      if (pCVar11 == (CPlayerPed *)0x0) goto LAB_0077d098;
      pCVar16 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      Dir.super_RwV3d.x = pCVar16->xy;
      Dir.super_RwV3d.y = pCVar16->yy;
      Dir.super_RwV3d.z = pCVar16->zy;
      bVar5 = CGameLogic::IsPlayerAllowedToGoInThisDirection(pCVar11,Dir,0.0);
      if (bVar5) {
        if (0.0 <= (this->super_CVehicle).m_fGasPedal) goto LAB_0077d0e0;
        goto LAB_0077d0a0;
      }
LAB_0077d0cc:
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
      (this->super_CVehicle).m_fGasPedal = 0.0;
    }
    else {
      pCVar10 = CPad::GetPad(uVar17);
      iVar6 = CPad::GetBrake(pCVar10);
      if (iVar6 < 0x97) goto LAB_0077d088;
      pCVar10 = CPad::GetPad(uVar17);
      iVar6 = CPad::GetAccelerate(pCVar10);
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
      (this->super_CVehicle).m_fGasPedal = (float)(int)iVar6 / 255.0;
      pCVar10 = CPad::GetPad(uVar17);
      iVar6 = CPad::GetBrake(pCVar10);
      fVar20 = (this->super_CVehicle).m_fGasPedal;
      (this->super_CVehicle).m_fBrakePedal = (float)(int)iVar6 / 255.0;
      this->nBrakesOn = 1;
      if (0.0 < fVar20) goto LAB_0077d008;
LAB_0077d098:
      if (fVar20 < 0.0) {
LAB_0077d0a0:
        pCVar11 = (CPlayerPed *)(this->super_CVehicle).pDriver;
        if (pCVar11 != (CPlayerPed *)0x0) {
          pCVar16 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          Dir_00.super_RwV3d.x = -pCVar16->xy;
          Dir_00.super_RwV3d.y = -pCVar16->yy;
          Dir_00.super_RwV3d.z = -pCVar16->zy;
          bVar5 = CGameLogic::IsPlayerAllowedToGoInThisDirection(pCVar11,Dir_00,0.0);
          if (!bVar5) goto LAB_0077d0cc;
        }
      }
    }
  }
LAB_0077d0e0:
  pfVar18 = &(this->super_CVehicle).m_fGasPedal;
  ptVar14 = (this->super_CVehicle).pHandling;
  fVar22 = (this->super_CVehicle).fSteer * ((ptVar14->fSteeringLock * 3.1415927) / 180.0);
  (this->super_CVehicle).m_fSteerAngle = fVar22;
  uVar17 = SUB84((this->super_CVehicle).m_nVehicleFlags,0);
  if (((byte)ptVar14->hFlags >> 6 & 1) != 0) {
    fVar23 = (this->super_CVehicle).m_f2ndSteerAngle;
    if ((uVar17 >> 5 & 1) == 0) {
      fVar23 = fVar23 * 0.9;
    }
    else {
      fVar23 = fVar22 * -0.100000024 + fVar23 * 0.9;
    }
    (this->super_CVehicle).m_f2ndSteerAngle = fVar23;
  }
  if ((uVar17 >> 0xc & 1) != 0) {
                    /* Begin: lexical_block_41
                       Unresolved local var: UInt16 RandNum@[???] */
    iVar8 = rand();
    UVar1 = (this->super_CVehicle).ComedyControlsState;
    if (UVar1 == '\x02') {
      fVar22 = (this->super_CVehicle).m_fSteerAngle;
      fVar23 = -0.05;
    }
    else {
      if (UVar1 != '\x01') {
        if (UVar1 == '\0') {
          uVar17 = iVar8 % 10 & 0xffff;
          if (uVar17 < 2) {
            (this->super_CVehicle).ComedyControlsState = '\x01';
          }
          else if (uVar17 < 4) {
            (this->super_CVehicle).ComedyControlsState = '\x02';
          }
        }
        goto LAB_0077d154;
      }
      fVar22 = (this->super_CVehicle).m_fSteerAngle;
      fVar23 = 0.05;
    }
    (this->super_CVehicle).m_fSteerAngle = fVar22 + fVar23;
    if (1 < (iVar8 % 10 & 0xfffeU)) goto LAB_0077d154;
  }
  (this->super_CVehicle).ComedyControlsState = '\0';
LAB_0077d154:
  pCVar10 = CPad::GetPad(0);
  if (((pCVar10->DisablePlayerControls != 0) && (CGameLogic::SkipState != 2)) ||
     (pCVar10 = CPad::GetPad(0), pCVar10->bApplyBrakes != '\0')) {
                    /* Begin: lexical_block_37
                       Unresolved local var: float Speed@[???]
                       Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
                    /* Begin: inline void SetBrakePedal(CVehicle * this, float fPedal) */
    (this->super_CVehicle).m_fBrakePedal = 1.0;
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x20);
    *pfVar18 = 0.0;
    pCVar11 = FindPlayerPed(-1);
    CPlayerPed::KeepAreaAroundPlayerClear(pCVar11);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar23 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar22 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar24 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar25 = SQRT(fVar22 * fVar22 + fVar23 * fVar23 + fVar24 * fVar24);
    if (0.28 < fVar25) {
      fVar25 = 0.28 / fVar25;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = fVar23 * fVar25;
      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = fVar22 * fVar25;
      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar24 * fVar25;
    }
  }
  CVar15 = (this->super_CVehicle).m_nVehicleFlags;
  if (((ulong)CVar15 >> 0x29 & 1) != 0) {
                    /* Begin: inline void SetBrakePedal(CVehicle * this, float fPedal) */
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    (this->super_CVehicle).m_fBrakePedal = 0.05;
    (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar15 & 0xffffffffffffffdf);
    *pfVar18 = 0.0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77cd20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x77cd20` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x77cd20` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x77cd20` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x77cd20` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(unique, 0x100009ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x77cd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a72, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x77cd24` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000747, 8)` | Load value from memory address |
| 7 | `0x77cd24` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x77cd24` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x77cd24` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x77cd24` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x77cd24` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x77cd24` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x77cd24` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x77cd24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000074f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x77cd24` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x1000075f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x77cd24` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(unique, 0x100009d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x77cd24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a82, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x77cd28` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x77cd28` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x77cd28` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x77cd28` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(unique, 0x1000076f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x77cd28` | **PTRSUB** | `(unique, 0x10000a92, 8)` | `(unique, 0x100009e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x77cd28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a92, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x77cd2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x77cd2c` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x77cd2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a7, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x77cd30` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 28 | `0x77cd30` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x77cd30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x77cd30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x77cd34` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x77cd34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x77cd3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x77cd3c` | **CBRANCH** | `` | `(ram, 0x77cd54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x77cd40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x77cd40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x77cd48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x77cd4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x32e, 4)` | Direct function call |
| 39 | `0x77cd4c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x77cd4c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x77cd4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x77cd50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x77cd50` | **CBRANCH** | `` | `(ram, 0x77cd78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x77cd54` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x77cd54` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x77cd54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x77cd5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 48 | `0x77cd5c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x77cd5c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x77cd5c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x77cd5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x77cd60` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31f6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x77cd60` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x77cd60` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x77cd60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x77cd64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 57 | `0x77cd68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x77cd6c` | **COPY** | `(unique, 0x1000022b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x77cd70` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 60 | `0x77cd74` | **BRANCH** | `` | `(ram, 0x77cde8, 1)` | Unconditional jump to target address |
| 61 | `0x77cd78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x77cd78` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x77cd78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002df, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77cd7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x77cd7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x77cd80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| 67 | `0x77cd84` | **CBRANCH** | `` | `(ram, 0x77cddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x77cd84` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x77cd88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x77cd88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x77cd90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x77cd94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x337, 4)` | Direct function call |
| 73 | `0x77cd94` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x77cd94` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x77cd94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x77cd98` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x77cd98` | **CBRANCH** | `` | `(ram, 0x77cddc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x77cd9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x77cd9c` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x77cd9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000307, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x77cda4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x77cda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x77cda8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x77cdac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x339, 4)` | Direct function call |
| 85 | `0x77cdac` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x77cdac` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x77cdac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x77cdb0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x77cdb0` | **CBRANCH** | `` | `(ram, 0x77cddc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x77cdb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x77cdb4` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x77cdb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000327, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x77cdbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x77cdbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x77cdc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x77cdc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x329, 4)` | Direct function call |
| 97 | `0x77cdc4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x77cdc4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x77cdc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x77cdc8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x77cdc8` | **CBRANCH** | `` | `(ram, 0x77cddc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x77cdd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 103 | `0x77cdd0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x77cdd0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x77cdd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x77cdd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325c50, 8), (register, 0x4000, 8)` | Direct function call |
| 107 | `0x77cdd4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x77cdd4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x77cdd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x77cdd8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 111 | `0x77cdd8` | **CBRANCH** | `` | `(ram, 0x77cd54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x77cddc` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x77cddc` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x77cddc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x77cde0` | **COPY** | `(unique, 0x1000022a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 116 | `0x77cde4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 117 | `0x77cde8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x77cde8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x77cde8` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x77cde8` | **MULTIEQUAL** | `(unique, 0x10000228, 1)` | `(unique, 0x1000022b, 1), (unique, 0x1000022a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x77cde8` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x77cde8` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x77cde8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x77cde8` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x77cde8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000347, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x77cdf0` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000b9e, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 127 | `0x77cdf0` | **CAST** | `(unique, 0x10000b9e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 128 | `0x77cdf4` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Bitwise OR |
| 129 | `0x77cdf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ba6, 8)` | Store value to memory address |
| 130 | `0x77cdf8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x77cdf8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x77cdf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x77cdf8` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x77cdf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000357, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x77cdf8` | **CAST** | `(unique, 0x10000ba6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 136 | `0x77cdfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 137 | `0x77cdfc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x77cdfc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x77cdfc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x77ce00` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4000, 8)` | Direct function call |
| 141 | `0x77ce00` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x77ce00` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x77ce00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x77ce10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x77ce10` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x77ce10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000367, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x77ce24` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 148 | `0x77ce24` | **INT_2COMP** | `(unique, 0x1000015f, 4)` | `(unique, 0x9f00, 4)` | Two's complement negation (unary minus) |
| 149 | `0x77ce2c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x1000015f, 4)` | P-code operation |
| 150 | `0x77ce30` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 151 | `0x77ce30` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 152 | `0x77ce34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 153 | `0x77ce38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 154 | `0x77ce38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x77ce40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 156 | `0x77ce40` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x77ce40` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x77ce40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x77ce40` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x77ce40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000377, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x77ce44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328570, 8), (unique, 0x10000bae, 8)` | Direct function call |
| 162 | `0x77ce44` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x77ce44` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x77ce44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x77ce44` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x77ce48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x77ce48` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x77ce48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000387, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x77ce58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 170 | `0x77ce5c` | **CALLOTHER** | `(unique, 0x10000bb6, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 171 | `0x77ce5c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000bb6, 4)` | Type cast without changing bit representation |
| 172 | `0x77ce60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 173 | `0x77ce64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 174 | `0x77ce64` | **CBRANCH** | `` | `(ram, 0x77ce68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 175 | `0x77ce64` | **COPY** | `(unique, 0x10000b8e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 176 | `0x77ce64` | **COPY** | `(unique, 0x10000b92, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 177 | `0x77ce68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 178 | `0x77ce68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b8e, 4), (unique, 0x10000b92, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x77ce68` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x77ce68` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x77ce68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x77ce68` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x77ce68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000397, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x77ce6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 185 | `0x77ce6c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x77ce6c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x77ce6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x77ce70` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 189 | `0x77ce70` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x77ce70` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x77ce70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x77ce74` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 193 | `0x77ce7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 194 | `0x77ce7c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x77ce7c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x77ce7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x77ce80` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 198 | `0x77ce80` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x77ce80` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x77ce80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x77ce8c` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x77ce8c` | **INT_SUB** | `(unique, 0x78100, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer subtraction |
| 203 | `0x77ce90` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78100, 4)` | P-code operation |
| 204 | `0x77ce94` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 205 | `0x77ce98` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x51e0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 206 | `0x77ce9c` | **CBRANCH** | `` | `(ram, 0x77cf14, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 207 | `0x77cea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x77cea0` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x77cea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a7, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x77cea4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x77cea4` | **CBRANCH** | `` | `(ram, 0x77cf14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x77cea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x77cea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x77ceac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x77ceb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 216 | `0x77ceb0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x77ceb0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x77ceb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x77ceb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 220 | `0x77ceb4` | **CBRANCH** | `` | `(ram, 0x77cf14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 221 | `0x77ceb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x77ceb8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x77ceb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c7, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x77cebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x77cebc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x77cec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x77cec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 228 | `0x77cec4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x77cec4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x77cec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x77cec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e7, 8)` | Load value from memory address |
| 232 | `0x77cec8` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x77cecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x77cecc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x77ced0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 236 | `0x77ced0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x77ced0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x77ced0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x77ced4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fe, 4)` | Integer equality comparison (==) |
| 240 | `0x77ced8` | **CBRANCH** | `` | `(ram, 0x77cf14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x77cee8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbaa56, 2), (const, 0x37, 2)` | Integer equality comparison (==) |
| 242 | `0x77ceec` | **CBRANCH** | `` | `(ram, 0x77cf14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x77cef4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 244 | `0x77cef4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x77cef4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x77cef4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x77cef8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 248 | `0x77cef8` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x77cef8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ef, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x77cf00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 251 | `0x77cf00` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x77cf00` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x77cf00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x77cf04` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 255 | `0x77cf04` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x77cf04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ff, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x77cf08` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40b0, 4), (register, 0x4040, 4)` | Integer subtraction |
| 258 | `0x77cf08` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 259 | `0x77cf08` | **INT_SEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 260 | `0x77cf0c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 261 | `0x77cf10` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 262 | `0x77cf14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 263 | `0x77cf14` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x77cf14` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x77cf14` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x77cf14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x77cf14` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x77cf14` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x77cf14` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(unique, 0x100007f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x77cf14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009f2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x77cf1c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x77cf1c` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x77cf1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041f, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x77cf34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Integer equality comparison (==) |
| 275 | `0x77cf3c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000bba, 8), (const, 0x40000010, 8)` | Bitwise AND |
| 276 | `0x77cf3c` | **CAST** | `(unique, 0x10000bba, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 277 | `0x77cf40` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 278 | `0x77cf40` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 279 | `0x77cf40` | **CBRANCH** | `` | `(ram, 0x77cf44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x77cf40` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 281 | `0x77cf40` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 282 | `0x77cf40` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x51e0, 4)` | Test whether floating-point value is NaN |
| 283 | `0x77cf40` | **CBRANCH** | `` | `(ram, 0x77cf44, 1), (unique, 0x10000225, 1)` | Conditional branch based on boolean condition |
| 284 | `0x77cf40` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 285 | `0x77cf40` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 286 | `0x77cf40` | **BOOL_NEGATE** | `(unique, 0x10000225, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 287 | `0x77cf44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 288 | `0x77cf44` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x77cf44` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x77cf48` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 291 | `0x77cf48` | **CBRANCH** | `` | `(ram, 0x77cf4c, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 292 | `0x77cf48` | **COPY** | `(unique, 0x10000b96, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 293 | `0x77cf48` | **COPY** | `(unique, 0x10000b9a, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 294 | `0x77cf4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x40000000, 8)` | Integer equality comparison (==) |
| 295 | `0x77cf4c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000b96, 4), (unique, 0x10000b9a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x77cf50` | **CBRANCH** | `` | `(ram, 0x77cf54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x77cf50` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 298 | `0x77cf54` | **CBRANCH** | `` | `(ram, 0x77cf68, 1), (unique, 0x10000228, 1)` | Conditional branch based on boolean condition |
| 299 | `0x77cf54` | **MULTIEQUAL** | `(unique, 0x10000191, 4)` | `(register, 0x5020, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x77cf60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b5a, 8), (const, 0x0, 4)` | Store value to memory address |
| 301 | `0x77cf60` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x77cf60` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x77cf60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x77cf60` | **PTRSUB** | `(unique, 0x10000b52, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x77cf60` | **PTRSUB** | `(unique, 0x10000b5a, 8)` | `(unique, 0x10000b52, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x77cf60` | **PTRSUB** | `(unique, 0x10000b62, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x77cf60` | **PTRSUB** | `(unique, 0x10000b6a, 8)` | `(unique, 0x10000b62, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x77cf60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b6a, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 309 | `0x77cf64` | **BRANCH** | `` | `(ram, 0x77d0e0, 1)` | Unconditional jump to target address |
| 310 | `0x77cf6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 311 | `0x77cf74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 312 | `0x77cf74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 313 | `0x77cf78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 314 | `0x77cf78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 315 | `0x77cf7c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 316 | `0x77cf80` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 317 | `0x77cf84` | **CBRANCH** | `` | `(ram, 0x77d038, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 318 | `0x77cf8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 319 | `0x77cf8c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x77cf8c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x77cf8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x77cf90` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 323 | `0x77cf90` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x77cf90` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x77cf90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x77cf9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 2), (const, 0x97, 2)` | Signed integer less-than (<) |
| 327 | `0x77cf9c` | **CBRANCH** | `` | `(ram, 0x77d078, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 328 | `0x77cfa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 329 | `0x77cfa4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x77cfa4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x77cfa4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x77cfa8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 333 | `0x77cfa8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x77cfa8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x77cfa8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x77cfb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 2), (const, 0x97, 2)` | Signed integer less-than (<) |
| 337 | `0x77cfb4` | **CBRANCH** | `` | `(ram, 0x77d078, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 338 | `0x77cfbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 339 | `0x77cfbc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x77cfbc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x77cfbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x77cfc0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 343 | `0x77cfc0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x77cfc0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x77cfc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x77cfc4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 347 | `0x77cfc8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 348 | `0x77cfcc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 349 | `0x77cfd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 350 | `0x77cfd8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x77cfd8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x77cfd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x77cfd8` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x77cfd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043f, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x77cfdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x40a0, 4)` | Direct function call |
| 356 | `0x77cfdc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x77cfdc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x77cfdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x77cfe0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 360 | `0x77cfe0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x77cfe0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x77cfe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x77cfe4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 364 | `0x77cfe8` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 365 | `0x77cfe8` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x77cfe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044f, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x77cfec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 368 | `0x77cff4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 369 | `0x77cff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 370 | `0x77cff8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x77cff8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x77cff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x77cff8` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x77cff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045f, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x77cffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 376 | `0x77cffc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x77cffc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x77cffc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x77cffc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa86, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x77d004` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 381 | `0x77d004` | **CBRANCH** | `` | `(ram, 0x77d098, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 382 | `0x77d008` | **LOAD** | `(unique, 0x10000bc2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x77d008` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x10000191, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x77d008` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x77d008` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x77d008` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x77d008` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x77d008` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x77d008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000477, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x77d008` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000487, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x77d008` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bc2, 8)` | Type cast without changing bit representation |
| 392 | `0x77d00c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 393 | `0x77d00c` | **CBRANCH** | `` | `(ram, 0x77d098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 394 | `0x77d010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 395 | `0x77d010` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x77d010` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x77d010` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x1000083f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x77d010` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x10000a02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x77d010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aaa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x77d01c` | **PTRSUB** | `(unique, 0x10000b72, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x77d01c` | **PTRSUB** | `(unique, 0x10000b7a, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x77d01c` | **PTRSUB** | `(unique, 0x10000b82, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x77d01c` | **PIECE** | `(unique, 0x10000205, 8)` | `(unique, 0x10000209, 4), (unique, 0x10000205, 4)` | Concatenate two values into a larger one |
| 404 | `0x77d01c` | **PIECE** | `(unique, 0x10000201, 12)` | `(unique, 0x10000205, 8), (unique, 0x10000201, 4)` | Concatenate two values into a larger one |
| 405 | `0x77d01c` | **LOAD** | `(unique, 0x10000201, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b72, 8)` | Load value from memory address |
| 406 | `0x77d01c` | **LOAD** | `(unique, 0x10000205, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b7a, 8)` | Load value from memory address |
| 407 | `0x77d01c` | **LOAD** | `(unique, 0x10000209, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b82, 8)` | Load value from memory address |
| 408 | `0x77d020` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3201c0, 8), (register, 0x4000, 8), (unique, 0x10000201, 12), ...` | Direct function call |
| 409 | `0x77d020` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x77d020` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x77d020` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x77d024` | **CBRANCH** | `` | `(ram, 0x77d0cc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 413 | `0x77d028` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 414 | `0x77d02c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x51e0, 4)` | Floating-point less-than-or-equal |
| 415 | `0x77d030` | **CBRANCH** | `` | `(ram, 0x77d0a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 416 | `0x77d038` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 417 | `0x77d03c` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x77d03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004af, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x77d040` | **CBRANCH** | `` | `(ram, 0x77d080, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 420 | `0x77d044` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000191, 4), (const, 0x0, 4)` | Floating-point less-than |
| 421 | `0x77d048` | **CBRANCH** | `` | `(ram, 0x77d088, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 422 | `0x77d058` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbe19999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 423 | `0x77d058` | **CBRANCH** | `` | `(ram, 0x77d06c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 424 | `0x77d05c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 425 | `0x77d068` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 426 | `0x77d068` | **CBRANCH** | `` | `(ram, 0x77d088, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 427 | `0x77d06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 428 | `0x77d06c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x77d06c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x77d06c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x77d06c` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x77d06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004bf, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x77d070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000191, 4)` | Store value to memory address |
| 434 | `0x77d070` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x77d070` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x77d070` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x77d070` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x77d070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004cf, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x77d074` | **BRANCH** | `` | `(ram, 0x77d0e0, 1)` | Unconditional jump to target address |
| 440 | `0x77d080` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x10000191, 4)` | Floating-point less-than-or-equal |
| 441 | `0x77d084` | **CBRANCH** | `` | `(ram, 0x77d0d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 442 | `0x77d088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000191, 4)` | Store value to memory address |
| 443 | `0x77d088` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x77d088` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x77d088` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x77d088` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x77d088` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x77d088` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x77d088` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x77d088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004df, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x77d08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 452 | `0x77d08c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x77d08c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x77d08c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x77d08c` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x77d08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ef, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x77d094` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000191, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 458 | `0x77d094` | **CBRANCH** | `` | `(ram, 0x77d008, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 459 | `0x77d098` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (unique, 0x10000191, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x77d098` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 461 | `0x77d098` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x77d098` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x77d098` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x77d09c` | **CBRANCH** | `` | `(ram, 0x77d0e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 465 | `0x77d0a0` | **LOAD** | `(unique, 0x10000bca, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x77d0a0` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x77d0a0` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x77d0a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x77d0a0` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x77d0a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ff, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x77d0a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bca, 8)` | Type cast without changing bit representation |
| 472 | `0x77d0a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 473 | `0x77d0a4` | **CBRANCH** | `` | `(ram, 0x77d0e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 474 | `0x77d0a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 475 | `0x77d0a8` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x77d0a8` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x1000050f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x77d0a8` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(unique, 0x1000087f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x77d0a8` | **PTRSUB** | `(unique, 0x10000aba, 8)` | `(unique, 0x10000a12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x77d0a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x77d0b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 481 | `0x77d0b0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 482 | `0x77d0b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x77d0b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x77d0b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 485 | `0x77d0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x77d0b8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 487 | `0x77d0bc` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 488 | `0x77d0c0` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 489 | `0x77d0c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3201c0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (cons...` | Direct function call |
| 490 | `0x77d0c4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 491 | `0x77d0c4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 492 | `0x77d0c4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x77d0c4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x77d0c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x77d0c8` | **CBRANCH** | `` | `(ram, 0x77d0e0, 1), (unique, 0x10000242, 1)` | Conditional branch based on boolean condition |
| 496 | `0x77d0c8` | **BOOL_NEGATE** | `(unique, 0x10000242, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 497 | `0x77d0cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 498 | `0x77d0cc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x77d0cc` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x77d0cc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x77d0cc` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x77d0cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x77d0cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x77d0cc` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x77d0cc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000537, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x77d0d0` | **BRANCH** | `` | `(ram, 0x77d0e0, 1)` | Unconditional jump to target address |
| 507 | `0x77d0d4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10000191, 4)` | Floating-point negation (unary minus) |
| 508 | `0x77d0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 509 | `0x77d0d8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x77d0d8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x77d0d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x77d0d8` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x77d0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000547, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x77d0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 515 | `0x77d0dc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x77d0dc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x77d0dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x77d0dc` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x77d0dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000557, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x77d0e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 521 | `0x77d0e0` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x77d0e0` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x77d0e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x77d0e0` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x77d0e0` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x77d0e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000567, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x77d0e0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000577, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x77d0f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 529 | `0x77d0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x77d0f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x77d0f8` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x77d0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000058f, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x77d0fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 534 | `0x77d100` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 535 | `0x77d104` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 536 | `0x77d108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 537 | `0x77d108` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x77d108` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x77d108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x77d108` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x77d108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000059f, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x77d10c` | **LOAD** | `(unique, 0x10000b8a, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 543 | `0x77d10c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x77d10c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000b8a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 545 | `0x77d110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 546 | `0x77d110` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x77d110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b7, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x77d114` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000020e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 549 | `0x77d114` | **CBRANCH** | `` | `(ram, 0x77d14c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 550 | `0x77d114` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 551 | `0x77d114` | **INT_RIGHT** | `(unique, 0x1000020d, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 552 | `0x77d114` | **INT_AND** | `(unique, 0x1000020e, 1)` | `(unique, 0x1000020d, 1), (const, 0x1, 1)` | Bitwise AND |
| 553 | `0x77d118` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 554 | `0x77d118` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x77d118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c7, 8), (const, 0x604, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x77d11c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 557 | `0x77d11c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 558 | `0x77d11c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 559 | `0x77d11c` | **CBRANCH** | `` | `(ram, 0x77d130, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 560 | `0x77d128` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 561 | `0x77d12c` | **BRANCH** | `` | `(ram, 0x77d148, 1)` | Unconditional jump to target address |
| 562 | `0x77d140` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbdccccd0, 4)` | Floating-point multiplication |
| 563 | `0x77d144` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 564 | `0x77d144` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 565 | `0x77d148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 566 | `0x77d148` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x77d148` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x77d148` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x77d148` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x77d148` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x77d148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d7, 8), (const, 0x604, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x77d14c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 573 | `0x77d14c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 574 | `0x77d14c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 575 | `0x77d14c` | **CBRANCH** | `` | `(ram, 0x77d22c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 576 | `0x77d14c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x77d14c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x77d14c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x77d150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 580 | `0x77d150` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x77d150` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x77d150` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x77d150` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x77d150` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x77d150` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x77d150` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x77d150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e7, 8), (const, 0x6aa, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x77d154` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x77d154` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x77d154` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x77d158` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 592 | `0x77d158` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x77d158` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x77d158` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x77d15c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 596 | `0x77d15c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x77d160` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 598 | `0x77d160` | **CBRANCH** | `` | `(ram, 0x77d178, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 599 | `0x77d170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 600 | `0x77d174` | **CBRANCH** | `` | `(ram, 0x77d188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 601 | `0x77d17c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 602 | `0x77d17c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x77d17c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x77d17c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x77d180` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 606 | `0x77d180` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x77d184` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 608 | `0x77d184` | **CBRANCH** | `` | `(ram, 0x77d1ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 609 | `0x77d188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 610 | `0x77d188` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x77d188` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x77d188` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x77d188` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x77d188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000607, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x77d194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 616 | `0x77d194` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x77d194` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x77d194` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x77d194` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x77d194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000617, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x77d198` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000bd2, 8), (const, 0x20, 8)` | Bitwise OR |
| 622 | `0x77d198` | **CAST** | `(unique, 0x10000bd2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 623 | `0x77d19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bda, 8)` | Store value to memory address |
| 624 | `0x77d19c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x77d19c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x77d19c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x77d19c` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x77d19c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000627, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x77d19c` | **CAST** | `(unique, 0x10000bda, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 630 | `0x77d1a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 631 | `0x77d1a0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x77d1a0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x77d1a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x77d1a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 635 | `0x77d1a4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x77d1a4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x77d1a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x77d1a8` | **CALL** | `` | `(ram, 0x3204c0, 8), (register, 0x4000, 8)` | Direct function call |
| 639 | `0x77d1a8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x77d1a8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x77d1a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x77d1ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ff, 8)` | Load value from memory address |
| 643 | `0x77d1ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 644 | `0x77d1ac` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x77d1ac` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x77d1ac` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x77d1ac` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(unique, 0x10000647, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x77d1ac` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x10000637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x77d1ac` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x1000064f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x77d1ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000907, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x77d1ac` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(unique, 0x10000917, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x77d1ac` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(unique, 0x10000a2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x77d1ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000aca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x77d1b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 655 | `0x77d1b0` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x77d1b0` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x77d1b0` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(unique, 0x10000927, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x77d1b0` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(unique, 0x10000a3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x77d1b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ada, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x77d1bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 661 | `0x77d1c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 662 | `0x77d1c0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 663 | `0x77d1c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 664 | `0x77d1c4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 665 | `0x77d1c8` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 666 | `0x77d1d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e8f5c29, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 667 | `0x77d1d0` | **CBRANCH** | `` | `(ram, 0x77d1ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 668 | `0x77d1d4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3e8f5c29, 4), (register, 0x5080, 4)` | Floating-point division |
| 669 | `0x77d1d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 670 | `0x77d1dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 671 | `0x77d1e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 672 | `0x77d1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000937, 8), (register, 0x5020, 4)` | Store value to memory address |
| 673 | `0x77d1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 674 | `0x77d1e4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x77d1e4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x77d1e4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x77d1e4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x77d1e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x77d1e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x77d1e4` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x77d1e4` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x77d1e4` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x77d1e4` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x1000067f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x77d1e4` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x1000066f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x77d1e4` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x10000687, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x77d1e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000093f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x77d1e4` | **PTRSUB** | `(unique, 0x10000a52, 8)` | `(unique, 0x1000094f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x77d1e4` | **PTRSUB** | `(unique, 0x10000aea, 8)` | `(unique, 0x10000a52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x77d1e4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000aea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x77d1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 691 | `0x77d1e8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x77d1e8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x77d1e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x77d1e8` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x77d1e8` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(unique, 0x10000697, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x77d1e8` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(unique, 0x1000095f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x77d1e8` | **PTRSUB** | `(unique, 0x10000afa, 8)` | `(unique, 0x10000a62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x77d1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000afa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x77d1ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 700 | `0x77d1ec` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x77d1ec` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x77d1ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x77d1ec` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x77d1ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a7, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x77d1f0` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(unique, 0x10000be2, 8), (const, 0x29, 4)` | Unsigned (logical) right bit shift |
| 706 | `0x77d1f0` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 707 | `0x77d1f0` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 708 | `0x77d1f0` | **CBRANCH** | `` | `(ram, 0x77d20c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 709 | `0x77d1f0` | **CAST** | `(unique, 0x10000be2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 710 | `0x77d1fc` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000bea, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 711 | `0x77d1fc` | **CAST** | `(unique, 0x10000bea, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 712 | `0x77d200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 713 | `0x77d200` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x77d200` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x77d200` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x77d200` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x77d200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b7, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x77d204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bf2, 8)` | Store value to memory address |
| 719 | `0x77d204` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x77d204` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x77d204` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x77d204` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x77d204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c7, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x77d204` | **CAST** | `(unique, 0x10000bf2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 725 | `0x77d208` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4)` | Store value to memory address |
| 726 | `0x77d208` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x77d208` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x77d208` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x77d20c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x77d20c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x77d20c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x77d228` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 733 | `0x77d228` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 734 | `0x77d228` | **COPY** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2)` | Direct copy/assignment of a value |
| 735 | `0x77d228` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 736 | `0x77d22c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 737 | `0x77d22c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x77d22c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x77d22c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x77d238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 741 | `0x77d238` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x77d238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d7, 8), (const, 0x6aa, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x77d250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 744 | `0x77d254` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| 745 | `0x77d258` | **CBRANCH** | `` | `(ram, 0x77d280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 746 | `0x77d25c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 747 | `0x77d260` | **CBRANCH** | `` | `(ram, 0x77d290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 748 | `0x77d264` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 749 | `0x77d264` | **CBRANCH** | `` | `(ram, 0x77d154, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 750 | `0x77d268` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55700, 4), (const, 0xffff, 4)` | Bitwise AND |
| 751 | `0x77d270` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 752 | `0x77d270` | **CBRANCH** | `` | `(ram, 0x77d2b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 753 | `0x77d278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 754 | `0x77d278` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x77d278` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x77d278` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x77d278` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x77d278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e7, 8), (const, 0x6aa, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x77d27c` | **BRANCH** | `` | `(ram, 0x77d154, 1)` | Unconditional jump to target address |
| 760 | `0x77d284` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 761 | `0x77d284` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x77d284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f7, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x77d288` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| 764 | `0x77d28c` | **BRANCH** | `` | `(ram, 0x77d29c, 1)` | Unconditional jump to target address |
| 765 | `0x77d294` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 766 | `0x77d294` | **PTRSUB** | `(unique, 0x10000707, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x77d294` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000707, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x77d298` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 769 | `0x77d29c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x55700, 4), (const, 0xfffe, 4)` | Bitwise AND |
| 770 | `0x77d29c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x77d29c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x77d2a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 773 | `0x77d2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 774 | `0x77d2a8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x77d2a8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x77d2a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x77d2a8` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x77d2a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000717, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x77d2ac` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 780 | `0x77d2ac` | **CBRANCH** | `` | `(ram, 0x77d150, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 781 | `0x77d2b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 782 | `0x77d2b8` | **CBRANCH** | `` | `(ram, 0x77d154, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 783 | `0x77d2c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 784 | `0x77d2c0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x77d2c0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x77d2c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x77d2c0` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x77d2c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000727, 8), (const, 0x6aa, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x77d2c4` | **BRANCH** | `` | `(ram, 0x77d154, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SUB | Integer subtraction |
| FLOAT_DIV | Floating-point division |
| FLOAT_EQUAL | Floating-point equality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| INT_SLESS | Signed integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |
| INT_SREM | Signed integer remainder / modulo |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (unique, 0x4a100, 1) | ? | — | 804 | 844 | 40 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 361 | 2957 | 2596 |
| Dir | (unique, 0x10000201, 12) | ? | — | 1134 | 7112 | 5978 |
| bVar3 | (register, 0x100, 1) | ? | — | 444 | 1992 | 1548 |
| bVar3 | (register, 0x100, 1) | ? | — | 419 | 1992 | 1573 |
| bVar3 | (register, 0x100, 1) | ? | — | 427 | 1992 | 1565 |
| bVar3 | (register, 0x100, 1) | ? | — | 435 | 1992 | 1557 |
| bVar4 | (register, 0x103, 1) | ? | — | 444 | 2193 | 1749 |
| bVar4 | (register, 0x103, 1) | ? | — | 425 | 2193 | 1768 |
| bVar4 | (register, 0x103, 1) | ? | — | 430 | 2193 | 1763 |
| bVar4 | (register, 0x103, 1) | ? | — | 438 | 2193 | 1755 |
| bVar5 | (unique, 0x10000228, 1) | ? | — | 480 | 6524 | 6044 |
| bVar5 | (unique, 0x1000022a, 1) | ? | — | 6524 | 6526 | 2 |
| bVar5 | (unique, 0x1000022b, 1) | ? | — | 6524 | 6527 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1447 | 1450 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1134 | 1139 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1208 | 6550 | 5342 |
| fVar21 | (register, 0x5020, 4) | ? | — | 7118 | 7124 | 6 |
| fVar22 | (register, 0x5000, 4) | ? | — | 970 | 5720 | 4750 |
| fVar22 | (register, 0x5000, 4) | ? | — | 531 | 948 | 417 |
| fVar22 | (register, 0x5000, 4) | ? | — | 899 | 3012 | 2113 |
| fVar22 | (register, 0x5000, 4) | ? | — | 886 | 3012 | 2126 |
| fVar22 | (register, 0x5000, 4) | ? | — | 922 | 3012 | 2090 |
| fVar22 | (register, 0x5000, 4) | ? | — | 644 | 701 | 57 |
| fVar22 | (register, 0x5100, 4) | ? | — | 45 | 967 | 922 |
| fVar23 | (register, 0x5000, 4) | ? | — | 573 | 3021 | 2448 |
| fVar23 | (register, 0x5000, 4) | ? | — | 566 | 3021 | 2455 |
| fVar23 | (register, 0x5000, 4) | ? | — | 954 | 3021 | 2067 |
| fVar23 | (register, 0x5020, 4) | ? | — | 549 | 953 | 404 |
| fVar23 | (register, 0x5020, 4) | ? | — | 899 | 3289 | 2390 |
| fVar23 | (register, 0x5020, 4) | ? | — | 892 | 3289 | 2397 |
| fVar23 | (register, 0x5020, 4) | ? | — | 928 | 3289 | 2361 |
| fVar23 | (register, 0x5020, 4) | ? | — | 638 | 696 | 58 |
| fVar23 | (register, 0x5120, 4) | ? | — | 57 | 969 | 912 |
| fVar24 | (register, 0x5040, 4) | ? | — | 650 | 706 | 56 |
| fVar24 | (register, 0x5140, 4) | ? | — | 65 | 967 | 902 |
| fVar25 | (register, 0x5060, 4) | ? | — | 691 | 706 | 15 |
| fVar25 | (register, 0x5080, 4) | ? | — | 671 | 691 | 20 |
| fVar25 | (register, 0x5160, 4) | ? | — | 77 | 969 | 892 |
| fVar26 | (register, 0x5180, 4) | ? | — | 51 | 956 | 905 |
| fVar27 | (register, 0x51a0, 4) | ? | — | 71 | 956 | 885 |
| ptVar14 | (register, 0x4040, 8) | ? | — | 494 | 6920 | 6426 |
| CVar15 | (register, 0x4040, 8) | ? | — | 718 | 7131 | 6413 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1108 | 7110 | 6002 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1167 | 6904 | 5737 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 43 | 6827 | 6784 |
| uVar17 | (unique, 0x24300, 4) | ? | — | 846 | 877 | 31 |
| uVar17 | (register, 0x4040, 4) | ? | — | 554 | 5759 | 5205 |
| uVar17 | (register, 0x40a0, 4) | ? | — | 127 | 5618 | 5491 |
| CtrlNum | (register, 0x4008, 1) | ? | — | 2435 | 5618 | 3183 |
| pfVar18 | (register, 0x40a8, 8) | ? | — | 632 | 7016 | 6384 |
| fVar19 | (unique, 0x10000b8e, 4) | ? | — | 3027 | 7117 | 4090 |
| fVar19 | (unique, 0x10000b92, 4) | ? | — | 3027 | 7118 | 4091 |
| fVar19 | (register, 0x5000, 4) | ? | — | 239 | 3027 | 2788 |
| fVar19 | (register, 0x5000, 4) | ? | — | 139 | 184 | 45 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 431 | 7120 | 6689 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 270 | 5651 | 5381 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 376 | 5648 | 5272 |
| fVar20 | (unique, 0x10000191, 4) | ? | — | 1242 | 5744 | 4502 |
| fVar20 | (unique, 0x10000b96, 4) | ? | — | 3298 | 7119 | 3821 |
| fVar20 | (unique, 0x10000b9a, 4) | ? | — | 3298 | 7120 | 3822 |
| fVar20 | (register, 0x5000, 4) | ? | — | 207 | 5630 | 5423 |
| fVar20 | (register, 0x5000, 4) | ? | — | 189 | 207 | 18 |
| fVar20 | (register, 0x5020, 4) | ? | — | 3298 | 5673 | 2375 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 5668 | 5756 | 88 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 1066 | 5669 | 4603 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 5668 | 5669 | 1 |
| fVar20 | (register, 0x51e0, 4) | ? | — | 5420 | 5673 | 253 |
| Dir_00 | (VARIABLE, 0x0, 12) | ? | — | 1208 | 1547 | 339 |
| iVar6 | (register, 0x4000, 2) | ? | — | 105 | 108 | 3 |
| iVar6 | (register, 0x4000, 2) | ? | — | 129 | 156 | 27 |
| iVar6 | (register, 0x4000, 2) | ? | — | 243 | 245 | 2 |
| iVar6 | (register, 0x4000, 2) | ? | — | 994 | 1008 | 14 |
| iVar6 | (register, 0x4000, 2) | ? | — | 1014 | 1028 | 14 |
| iVar6 | (register, 0x4000, 2) | ? | — | 1034 | 1036 | 2 |
| iVar6 | (register, 0x4000, 2) | ? | — | 1061 | 1063 | 2 |
| this | (register, 0x4000, 8) | ? | — | 6814 | 7123 | 309 |
| iVar7 | (register, 0x4000, 2) | ? | — | 251 | 260 | 9 |
| iVar8 | (register, 0x4000, 4) | ? | — | 326 | 332 | 6 |
| iVar8 | (register, 0x4000, 4) | ? | — | 798 | 830 | 32 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 96 | 97 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1407 | 1408 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1423 | 1424 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1439 | 1440 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 304 | 305 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 319 | 6863 | 6544 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1445 | 1447 | 2 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 103 | 105 | 2 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 127 | 129 | 2 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 241 | 243 | 2 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 249 | 251 | 2 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 359 | 6864 | 6505 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 365 | 6866 | 6501 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 992 | 994 | 2 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1012 | 1014 | 2 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1032 | 1034 | 2 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1059 | 1061 | 2 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 586 | 6929 | 6343 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 613 | 6930 | 6317 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1105 | 7126 | 6021 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1164 | 7127 | 5963 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 634 | 636 | 2 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 63 | 6828 | 6765 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1381 | 6833 | 5452 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 291 | 6857 | 6566 |
| uVar13 | (register, 0x4040, 8) | ? | — | 123 | 2658 | 2535 |
| uVar13 | (register, 0x4040, 8) | ? | — | 117 | 2658 | 2541 |
| uVar13 | (register, 0x4040, 8) | ? | — | 1456 | 2658 | 1202 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CtrlNum | typedef uint8 uchar | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x100, 1) | 0x77cf44 | INT_EQUAL@0x77cf48 |
| bVar4 | (register, 0x103, 1) | 0x77cf44 | INT_EQUAL@0x77cf48 |
| bVar5 | (unique, 0x10000228, 1) | 0x77cde8 | CBRANCH@0x77cf54 |
| fVar22 | (register, 0x5000, 4) | 0x77d29c | FLOAT_ADD@0x77d2a0 |
| fVar23 | (register, 0x5000, 4) | 0x77d148 | STORE@0x77d148 |
| fVar23 | (register, 0x5020, 4) | 0x77d29c | FLOAT_ADD@0x77d2a0 |
| fVar19 | (register, 0x5000, 4) | 0x77ce68 | STORE@0x77ce68 |
| fVar19 | (register, 0x51e0, 4) | 0x77cf14 | FLOAT_NAN@0x77cf40, FLOAT_LESS@0x77cf40, FLOAT_MULT@0x77cf44, COPY@0x77cf48 |
| fVar20 | (unique, 0x10000191, 4) | 0x77cf54 | FLOAT_LESSEQUAL@0x77d080, FLOAT_NEG@0x77d0d4, FLOAT_LESS@0x77d044, STORE@0x77d070, STOR... |
| fVar20 | (register, 0x5020, 4) | 0x77cf4c | MULTIEQUAL@0x77cf54 |
| fVar20 | (register, 0x51e0, 4) | 0x77d098 | FLOAT_LESS@0x77d098 |
| fVar20 | (register, 0x51e0, 4) | 0x77d008 | MULTIEQUAL@0x77d098 |
| uVar13 | (register, 0x4040, 8) | 0x77cde8 | INT_OR@0x77cdf4 |

### SSA Def-Use Graph

Nodes: 108 | Edges: 337

## Decompiler AST

Nodes: 1651 | Edges: 1650

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77ccfc | — |
| block_1 | BlockNode | B1 | 0x77cd40 | — |
| block_2 | BlockNode | B2 | 0x77cd78 | — |
| block_3 | BlockNode | B3 | 0x77cd88 | — |
| block_4 | BlockNode | B4 | 0x77cd9c | — |
| block_5 | BlockNode | B5 | 0x77cdb4 | — |
| block_6 | BlockNode | B6 | 0x77cdcc | — |
| block_7 | BlockNode | B7 | 0x77cd54 | — |
| block_8 | BlockNode | B8 | 0x77cddc | — |
| block_9 | BlockNode | B9 | 0x77cde8 | — |
| block_10 | BlockNode | B10 | 0x77ce64 | — |
| block_11 | BlockNode | B11 | 0x77ce68 | — |
| block_12 | BlockNode | B12 | 0x77cea0 | — |
| block_13 | BlockNode | B13 | 0x77cea8 | — |
| block_14 | BlockNode | B14 | 0x77ceb8 | — |
| block_15 | BlockNode | B15 | 0x77cedc | — |
| block_16 | BlockNode | B16 | 0x77cef0 | — |
| block_17 | BlockNode | B17 | 0x77cf14 | — |
| block_18 | BlockNode | B18 | 0x77cf40 | — |
| block_19 | BlockNode | B19 | 0x77cf40 | — |
| block_20 | BlockNode | B20 | 0x77cf44 | — |
| block_21 | BlockNode | B21 | 0x77cf48 | — |
| block_22 | BlockNode | B22 | 0x77cf4c | — |
| block_23 | BlockNode | B23 | 0x77cf50 | — |
| block_24 | BlockNode | B24 | 0x77cf54 | — |
| block_25 | BlockNode | B25 | 0x77cf68 | — |
| block_26 | BlockNode | B26 | 0x77d038 | — |
| block_27 | BlockNode | B27 | 0x77d080 | — |
| block_28 | BlockNode | B28 | 0x77d0d4 | — |
| block_29 | BlockNode | B29 | 0x77d044 | — |
| block_30 | BlockNode | B30 | 0x77d04c | — |
| block_31 | BlockNode | B31 | 0x77d05c | — |
| block_32 | BlockNode | B32 | 0x77d06c | — |
| block_33 | BlockNode | B33 | 0x77cf88 | — |
| block_34 | BlockNode | B34 | 0x77cfa0 | — |
| block_35 | BlockNode | B35 | 0x77d088 | — |
| block_36 | BlockNode | B36 | 0x77cfb8 | — |
| block_37 | BlockNode | B37 | 0x77d008 | — |
| block_38 | BlockNode | B38 | 0x77d010 | — |
| block_39 | BlockNode | B39 | 0x77d028 | — |
| block_40 | BlockNode | B40 | 0x77d098 | — |
| block_41 | BlockNode | B41 | 0x77d0a0 | — |
| block_42 | BlockNode | B42 | 0x77d0a8 | — |
| block_43 | BlockNode | B43 | 0x77d0cc | — |
| block_44 | BlockNode | B44 | 0x77cf58 | — |
| block_45 | BlockNode | B45 | 0x77d0e0 | — |
| block_46 | BlockNode | B46 | 0x77d118 | — |
| block_47 | BlockNode | B47 | 0x77d130 | — |
| block_48 | BlockNode | B48 | 0x77d120 | — |
| block_49 | BlockNode | B49 | 0x77d148 | — |
| block_50 | BlockNode | B50 | 0x77d14c | — |
| block_51 | BlockNode | B51 | 0x77d22c | — |
| block_52 | BlockNode | B52 | 0x77d280 | — |
| block_53 | BlockNode | B53 | 0x77d25c | — |
| block_54 | BlockNode | B54 | 0x77d264 | — |
| block_55 | BlockNode | B55 | 0x77d268 | — |
| block_56 | BlockNode | B56 | 0x77d2b4 | — |
| block_57 | BlockNode | B57 | 0x77d2bc | — |
| block_58 | BlockNode | B58 | 0x77d274 | — |
| block_59 | BlockNode | B59 | 0x77d290 | — |
| block_60 | BlockNode | B60 | 0x77d29c | — |
| block_61 | BlockNode | B61 | 0x77d150 | — |
| block_62 | BlockNode | B62 | 0x77d154 | — |
| block_63 | BlockNode | B63 | 0x77d164 | — |
| block_64 | BlockNode | B64 | 0x77d178 | — |
| block_65 | BlockNode | B65 | 0x77d188 | — |
| block_66 | BlockNode | B66 | 0x77d1d4 | — |
| block_67 | BlockNode | B67 | 0x77d1ec | — |
| block_68 | BlockNode | B68 | 0x77d1f4 | — |
| block_69 | BlockNode | B69 | 0x77d20c | — |
| stmt_0 | StmtNode | load | 0x77cd20 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x77cd20 | 1 |
| expr_3 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77cd20 | 2 |
| expr_5 | ExprNode | (unique, 0x10000737, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x77cd20 | 3 |
| expr_7 | ExprNode | (unique, 0x100009ba, 8) (unique, 0x10000737, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x77cd20 | 4 |
| expr_9 | ExprNode | (unique, 0x10000a72, 8) (unique, 0x100009ba, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x77cd20 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a72, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x77cd24 | 6 |
| expr_13 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000747, 8) | — | — |
| stmt_14 | StmtNode | load | 0x77cd24 | 7 |
| expr_15 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x77cd24 | 8 |
| expr_17 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x77cd24 | 9 |
| expr_19 | ExprNode | (unique, 0x1000027f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x77cd24 | 10 |
| expr_21 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x77cd24 | 11 |
| expr_23 | ExprNode | (unique, 0x10000747, 8) (unique, 0x1000027f, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x77cd24 | 12 |
| expr_25 | ExprNode | (unique, 0x1000074f, 8) (unique, 0x1000026f, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x77cd24 | 13 |
| expr_27 | ExprNode | (unique, 0x1000075f, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x77cd24 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000074f, 8), (const, 0x68, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x77cd24 | 15 |
| expr_31 | ExprNode | (unique, 0x100009d2, 8) (unique, 0x1000075f, 8), (const, 0x68, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x77cd24 | 16 |
| expr_33 | ExprNode | (unique, 0x10000a82, 8) (unique, 0x100009d2, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x77cd24 | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a82, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | load | 0x77cd28 | 18 |
| expr_37 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x77cd28 | 19 |
| expr_39 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x77cd28 | 20 |
| expr_41 | ExprNode | (unique, 0x1000076f, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x77cd28 | 21 |
| expr_43 | ExprNode | (unique, 0x100009e2, 8) (unique, 0x1000076f, 8), (const, 0x68, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x77cd28 | 22 |
| expr_45 | ExprNode | (unique, 0x10000a92, 8) (unique, 0x100009e2, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x77cd28 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a92, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x77cd2c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x77cd2c | 25 |
| expr_51 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x77cd2c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a7, 8), (const, 0x5a0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x77cd30 | 27 |
| expr_55 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_56 | StmtNode | load | 0x77cd30 | 28 |
| expr_57 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x77cd30 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x77cd30 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | load | 0x77cd34 | 31 |
| expr_63 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x77cd34 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x77cd3c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x77cd3c | 34 |
| expr_69 | ExprNode | None (ram, 0x77cd54, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x77cd40 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x77cd40 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x77cd48 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x77cd4c | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x32e... | — | — |
| stmt_78 | StmtNode | assignment | 0x77cd4c | 39 |
| expr_79 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x60, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x77cd4c | 40 |
| expr_81 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x60, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x77cd4c | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x60, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x77cd50 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x77cd50 | 43 |
| expr_87 | ExprNode | None (ram, 0x77cd78, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x77cd54 | 44 |
| expr_89 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x77cd54 | 45 |
| expr_91 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x77cd54 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_94 | StmtNode | call | 0x77cd5c | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x77cd5c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x77cd5c | 49 |
| expr_99 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x67, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x77cd5c | 50 |
| expr_101 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x67, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x77cd5c | 51 |
| expr_103 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x67, 4) | — | — |
| stmt_104 | StmtNode | call | 0x77cd60 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 2) (ram, 0x31f6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x77cd60 | 53 |
| expr_107 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x69, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x77cd60 | 54 |
| expr_109 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x69, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x77cd60 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x69, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x77cd64 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4000, 2), (const, 0x0, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x77cd68 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x77cd6c | 58 |
| expr_117 | ExprNode | (unique, 0x1000022b, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x77cd70 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x77cd74 | 60 |
| expr_121 | ExprNode | None (ram, 0x77cde8, 1) | — | — |
| stmt_122 | StmtNode | load | 0x77cd78 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x77cd78 | 62 |
| expr_125 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x77cd78 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002df, 8), (const, 0x5a0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x77cd7c | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x77cd7c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x77cd80 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3f, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x77cd84 | 67 |
| expr_135 | ExprNode | None (ram, 0x77cddc, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x77cd84 | 68 |
| expr_137 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 1) | — | — |
| stmt_138 | StmtNode | load | 0x77cd88 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x77cd88 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x77cd90 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x77cd94 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x337... | — | — |
| stmt_146 | StmtNode | assignment | 0x77cd94 | 73 |
| expr_147 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x57f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x77cd94 | 74 |
| expr_149 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x57f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x77cd94 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x57f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x77cd98 | 76 |
| expr_153 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x77cd98 | 77 |
| expr_155 | ExprNode | None (ram, 0x77cddc, 1), (unique, 0x31400, 1) | — | — |
| stmt_156 | StmtNode | load | 0x77cd9c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x77cd9c | 79 |
| expr_159 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x77cd9c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000307, 8), (const, 0x5a0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x77cda4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x77cda4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x77cda8 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x77cdac | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x339... | — | — |
| stmt_170 | StmtNode | assignment | 0x77cdac | 85 |
| expr_171 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x58f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x77cdac | 86 |
| expr_173 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x58f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x77cdac | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x58f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x77cdb0 | 88 |
| expr_177 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x77cdb0 | 89 |
| expr_179 | ExprNode | None (ram, 0x77cddc, 1), (unique, 0x31400, 1) | — | — |
| stmt_180 | StmtNode | load | 0x77cdb4 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x77cdb4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x77cdb4 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000327, 8), (const, 0x5a0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x77cdbc | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x77cdbc | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x77cdc0 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x77cdc4 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x329... | — | — |
| stmt_194 | StmtNode | assignment | 0x77cdc4 | 97 |
| expr_195 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x59f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x77cdc4 | 98 |
| expr_197 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x59f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x77cdc4 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x59f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x77cdc8 | 100 |
| expr_201 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x77cdc8 | 101 |
| expr_203 | ExprNode | None (ram, 0x77cddc, 1), (unique, 0x31400, 1) | — | — |
| stmt_204 | StmtNode | call | 0x77cdd0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x40a0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x77cdd0 | 103 |
| expr_207 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x5a5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x77cdd0 | 104 |
| expr_209 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x5a5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x77cdd0 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5a5, 4) | — | — |
| stmt_212 | StmtNode | call | 0x77cdd4 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (ram, 0x325c50, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x77cdd4 | 107 |
| expr_215 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x5a7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x77cdd4 | 108 |
| expr_217 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x5a7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x77cdd4 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5a7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x77cdd8 | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x77cdd8 | 111 |
| expr_223 | ExprNode | None (ram, 0x77cd54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x77cddc | 112 |
| expr_225 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)... | — | — |
| stmt_226 | StmtNode | assignment | 0x77cddc | 113 |
| expr_227 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)... | — | — |
| stmt_228 | StmtNode | assignment | 0x77cddc | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_230 | StmtNode | assignment | 0x77cde0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000022a, 1) (const, 0x1, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x77cde4 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | load | 0x77cde8 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x77cde8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x77cde8 | 119 |
| expr_239 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x77cde8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000228, 1) (unique, 0x1000022b, 1), (unique, 0x1000022a, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x77cde8 | 121 |
| expr_243 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x77cde8 | 122 |
| expr_245 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x77cde8 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x77cde8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000347, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x77cde8 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000347, 8), (const, 0x568, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x77cdf0 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (unique, 0x10000b9e, 8), (const, 0xffffffffffffffdf, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x77cdf0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000b9e, 8) (register, 0x4048, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x77cdf4 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | store | 0x77cdf8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ba6, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x77cdf8 | 130 |
| expr_261 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x7d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x77cdf8 | 131 |
| expr_263 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x7d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x77cdf8 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x77cdf8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000357, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x77cdf8 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000357, 8), (const, 0x568, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x77cdf8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000ba6, 8) (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | call | 0x77cdfc | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x40a0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x77cdfc | 137 |
| expr_275 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x7f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x77cdfc | 138 |
| expr_277 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x7f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x77cdfc | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7f, 4) | — | — |
| stmt_280 | StmtNode | call | 0x77ce00 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 2) (ram, 0x32ae90, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x77ce00 | 141 |
| expr_283 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x81, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x77ce00 | 142 |
| expr_285 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x81, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x77ce00 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x81, 4) | — | — |
| stmt_288 | StmtNode | load | 0x77ce10 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x77ce10 | 145 |
| expr_291 | ExprNode | (unique, 0x10000367, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x77ce10 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000367, 8), (const, 0x730, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x77ce24 | 147 |
| expr_295 | ExprNode | (unique, 0x9f00, 4) (register, 0x4000, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x77ce24 | 148 |
| expr_297 | ExprNode | (unique, 0x1000015f, 4) (unique, 0x9f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x77ce2c | 149 |
| expr_299 | ExprNode | (register, 0x5080, 4) (unique, 0x1000015f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x77ce30 | 150 |
| expr_301 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (const, 0x3c000000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x77ce30 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x77ce34 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x77ce38 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x77ce38 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | store | 0x77ce40 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x77ce40 | 156 |
| expr_313 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xbb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x77ce40 | 157 |
| expr_315 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0xbb, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x77ce40 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbb, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x77ce40 | 159 |
| expr_319 | ExprNode | (unique, 0x10000377, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x77ce40 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000377, 8), (const, 0x730, 8) | — | — |
| stmt_322 | StmtNode | call | 0x77ce44 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (ram, 0x328570, 8), (unique, 0x10000bae, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x77ce44 | 162 |
| expr_325 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xbd, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x77ce44 | 163 |
| expr_327 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0xbd, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x77ce44 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbd, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x77ce44 | 165 |
| expr_331 | ExprNode | (unique, 0x10000bae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | load | 0x77ce48 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x77ce48 | 167 |
| expr_335 | ExprNode | (unique, 0x10000387, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x77ce48 | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000387, 8), (const, 0x730, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x77ce58 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | call | 0x77ce5c | 170 |
| expr_341 | ExprNode | (unique, 0x10000bb6, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_342 | StmtNode | assignment | 0x77ce5c | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (unique, 0x10000bb6, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x77ce60 | 172 |
| expr_345 | ExprNode | (register, 0x100, 1) (const, 0xbf800000, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x77ce64 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x77ce64 | 174 |
| expr_349 | ExprNode | None (ram, 0x77ce68, 1), (register, 0x100, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x77ce64 | 175 |
| expr_351 | ExprNode | (unique, 0x10000b8e, 4) (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x77ce64 | 176 |
| expr_353 | ExprNode | (unique, 0x10000b92, 4) (register, 0x5020, 4) | — | — |
| stmt_354 | StmtNode | store | 0x77ce68 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x77ce68 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (unique, 0x10000b8e, 4), (unique, 0x10000b92, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x77ce68 | 179 |
| expr_359 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xef, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x77ce68 | 180 |
| expr_361 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0xef, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x77ce68 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xef, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x77ce68 | 182 |
| expr_365 | ExprNode | (unique, 0x10000397, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x77ce68 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000397, 8), (const, 0x730, 8) | — | — |
| stmt_368 | StmtNode | call | 0x77ce6c | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x40a0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x77ce6c | 185 |
| expr_371 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xf1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x77ce6c | 186 |
| expr_373 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0xf1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x77ce6c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf1, 4) | — | — |
| stmt_376 | StmtNode | call | 0x77ce70 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x77ce70 | 189 |
| expr_379 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xf3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x77ce70 | 190 |
| expr_381 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0xf3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x77ce70 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf3, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x77ce74 | 192 |
| expr_385 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_386 | StmtNode | call | 0x77ce7c | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x40a0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x77ce7c | 194 |
| expr_389 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xf9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x77ce7c | 195 |
| expr_391 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0xf9, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x77ce7c | 196 |
| expr_393 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf9, 4) | — | — |
| stmt_394 | StmtNode | call | 0x77ce80 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x77ce80 | 198 |
| expr_397 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xfb, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x77ce80 | 199 |
| expr_399 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0xfb, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x77ce80 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfb, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x77ce8c | 201 |
| expr_403 | ExprNode | (unique, 0x9f00, 4) (register, 0x4000, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x77ce8c | 202 |
| expr_405 | ExprNode | (unique, 0x78100, 4) (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x77ce90 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (unique, 0x78100, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x77ce94 | 204 |
| expr_409 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x77ce98 | 205 |
| expr_411 | ExprNode | (register, 0x101, 1) (register, 0x51e0, 4), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x77ce9c | 206 |
| expr_413 | ExprNode | None (ram, 0x77cf14, 1), (register, 0x101, 1) | — | — |
| stmt_414 | StmtNode | load | 0x77cea0 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x77cea0 | 208 |
| expr_417 | ExprNode | (unique, 0x100003a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x77cea0 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a7, 8), (const, 0x5a0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x77cea4 | 210 |
| expr_421 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x77cea4 | 211 |
| expr_423 | ExprNode | None (ram, 0x77cf14, 1), (unique, 0x31600, 1) | — | — |
| stmt_424 | StmtNode | load | 0x77cea8 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x77cea8 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x77ceac | 214 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77cd20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x77cd20 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x77cd20 | (unique, 0x10000737, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x77cd20 | (unique, 0x100009ba, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x0, 8)) | (unique, 0x100009ba, 8) | (unique, 0x10000737, 8), (const, 0x0, 8) | inferred |
| 4 | 0x77cd20 | (unique, 0x10000a72, 8) = ptrsub((unique, 0x100009ba, 8), (const, 0x0, 8)) | (unique, 0x10000a72, 8) | (unique, 0x100009ba, 8), (const, 0x0, 8) | inferred |
| 5 | 0x77cd20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a72, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a72, 8), (const, 0x18, 8) | inferred |
| 6 | 0x77cd24 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000747, 8) | exact |
| 7 | 0x77cd24 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x77cd24 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x77cd24 | (unique, 0x1000027f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x77cd24 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x77cd24 | (unique, 0x10000747, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 12 | 0x77cd24 | (unique, 0x1000074f, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 13 | 0x77cd24 | (unique, 0x1000075f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x1000075f, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 14 | 0x77cd24 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000074f, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000074f, 8), (const, 0x68, 8) | inferred |
| 15 | 0x77cd24 | (unique, 0x100009d2, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x68, 8)) | (unique, 0x100009d2, 8) | (unique, 0x1000075f, 8), (const, 0x68, 8) | inferred |
| 16 | 0x77cd24 | (unique, 0x10000a82, 8) = ptrsub((unique, 0x100009d2, 8), (const, 0x0, 8)) | (unique, 0x10000a82, 8) | (unique, 0x100009d2, 8), (const, 0x0, 8) | inferred |
| 17 | 0x77cd24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a82, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a82, 8), (const, 0x4, 8) | inferred |
| 18 | 0x77cd28 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x77cd28 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x77cd28 | (unique, 0x1000076f, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 21 | 0x77cd28 | (unique, 0x100009e2, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x68, 8)) | (unique, 0x100009e2, 8) | (unique, 0x1000076f, 8), (const, 0x68, 8) | inferred |
| 22 | 0x77cd28 | (unique, 0x10000a92, 8) = ptrsub((unique, 0x100009e2, 8), (const, 0x0, 8)) | (unique, 0x10000a92, 8) | (unique, 0x100009e2, 8), (const, 0x0, 8) | inferred |
| 23 | 0x77cd28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a92, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a92, 8), (const, 0x8, 8) | inferred |
| 24 | 0x77cd2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x77cd2c | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x77cd2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a7, 8), (const, 0x5a0, 8) | inferred |
| 27 | 0x77cd30 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 28 | 0x77cd30 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x77cd30 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 30 | 0x77cd30 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 31 | 0x77cd34 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x77cd34 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 33 | 0x77cd3c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x77cd3c | if ((unique, 0x31600, 1)) goto (ram, 0x77cd54, 1) |  | (ram, 0x77cd54, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x77cd40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x77cd40 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 37 | 0x77cd48 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 38 | 0x77cd4c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x32e, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x32e, 4) | inferred |
| 39 | 0x77cd4c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x60, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x60, 4) | inferred |
| 40 | 0x77cd4c | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x60, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x60, 4) | inferred |
| 41 | 0x77cd4c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x60, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x60, 4) | inferred |
| 42 | 0x77cd50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x77cd50 | if ((unique, 0x31600, 1)) goto (ram, 0x77cd78, 1) |  | (ram, 0x77cd78, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x77cd54 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 45 | 0x77cd54 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 46 | 0x77cd54 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 47 | 0x77cd5c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x77cd5c | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 49 | 0x77cd5c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x67, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x67, 4) | inferred |
| 50 | 0x77cd5c | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x67, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x67, 4) | inferred |
| 51 | 0x77cd5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x67, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x67, 4) | inferred |
| 52 | 0x77cd60 | (register, 0x4000, 2) = (ram, 0x31f6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31f6f0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x77cd60 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x69, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x69, 4) | inferred |
| 54 | 0x77cd60 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x69, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x69, 4) | inferred |
| 55 | 0x77cd60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69, 4) | inferred |
| 56 | 0x77cd64 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 57 | 0x77cd68 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 58 | 0x77cd6c | (unique, 0x1000022b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000022b, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x77cd70 | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 60 | 0x77cd74 | branch((ram, 0x77cde8, 1)) |  | (ram, 0x77cde8, 1) | inferred |
| 61 | 0x77cd78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x77cd78 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x77cd78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002df, 8), (const, 0x5a0, 8) | inferred |
| 64 | 0x77cd7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x77cd7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 66 | 0x77cd80 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3f, 4) | inferred |
| 67 | 0x77cd84 | if ((register, 0x108, 1)) goto (ram, 0x77cddc, 1) |  | (ram, 0x77cddc, 1), (register, 0x108, 1) | inferred |
| 68 | 0x77cd84 | (register, 0x40a0, 4) = int_zext((register, 0x4008, 1)) | (register, 0x40a0, 4) | (register, 0x4008, 1) | inferred |
| 69 | 0x77cd88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x77cd88 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 71 | 0x77cd90 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 72 | 0x77cd94 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x337, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x337, 4) | inferred |
| 73 | 0x77cd94 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x57f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x57f, 4) | inferred |
| 74 | 0x77cd94 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x57f, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x57f, 4) | inferred |
| 75 | 0x77cd94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x57f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x57f, 4) | inferred |
| 76 | 0x77cd98 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x77cd98 | if ((unique, 0x31400, 1)) goto (ram, 0x77cddc, 1) |  | (ram, 0x77cddc, 1), (unique, 0x31400, 1) | inferred |
| 78 | 0x77cd9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x77cd9c | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x77cd9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000307, 8), (const, 0x5a0, 8) | inferred |
| 81 | 0x77cda4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x77cda4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 83 | 0x77cda8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 84 | 0x77cdac | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x339, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x339, 4) | inferred |
| 85 | 0x77cdac | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x58f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x58f, 4) | inferred |
| 86 | 0x77cdac | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x58f, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x58f, 4) | inferred |
| 87 | 0x77cdac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x58f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x58f, 4) | inferred |
| 88 | 0x77cdb0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x77cdb0 | if ((unique, 0x31400, 1)) goto (ram, 0x77cddc, 1) |  | (ram, 0x77cddc, 1), (unique, 0x31400, 1) | inferred |
| 90 | 0x77cdb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x77cdb4 | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x77cdb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000327, 8), (const, 0x5a0, 8) | inferred |
| 93 | 0x77cdbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x77cdbc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 95 | 0x77cdc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 96 | 0x77cdc4 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x329, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x329, 4) | inferred |
| 97 | 0x77cdc4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x59f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x59f, 4) | inferred |
| 98 | 0x77cdc4 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x59f, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x59f, 4) | inferred |
| 99 | 0x77cdc4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x59f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x59f, 4) | inferred |
| 100 | 0x77cdc8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x77cdc8 | if ((unique, 0x31400, 1)) goto (ram, 0x77cddc, 1) |  | (ram, 0x77cddc, 1), (unique, 0x31400, 1) | inferred |
| 102 | 0x77cdd0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 103 | 0x77cdd0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x5a5, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x5a5, 4) | inferred |
| 104 | 0x77cdd0 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x5a5, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x5a5, 4) | inferred |
| 105 | 0x77cdd0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a5, 4) | inferred |
| 106 | 0x77cdd4 | (register, 0x4000, 1) = (ram, 0x325c50, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x325c50, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x77cdd4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x5a7, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x5a7, 4) | inferred |
| 108 | 0x77cdd4 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x5a7, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x5a7, 4) | inferred |
| 109 | 0x77cdd4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5a7, 4) | inferred |
| 110 | 0x77cdd8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 111 | 0x77cdd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x77cd54, 1) |  | (ram, 0x77cd54, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x77cddc | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0... | inferred |
| 113 | 0x77cddc | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0... | inferred |
| 114 | 0x77cddc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 115 | 0x77cde0 | (unique, 0x1000022a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000022a, 1) | (const, 0x1, 1) | inferred |
| 116 | 0x77cde4 | (register, 0x4040, 8) = copy((const, 0x20, 8)) | (register, 0x4040, 8) | (const, 0x20, 8) | inferred |
| 117 | 0x77cde8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x77cde8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 119 | 0x77cde8 | (register, 0x40a0, 4) = int_zext((register, 0x4008, 1)) | (register, 0x40a0, 4) | (register, 0x4008, 1) | inferred |
| 120 | 0x77cde8 | (unique, 0x10000228, 1) = phi((unique, 0x1000022b, 1), (unique, 0x1000022a, 1)) | (unique, 0x10000228, 1) | (unique, 0x1000022b, 1), (unique, 0x1000022a, 1) | inferred |
| 121 | 0x77cde8 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 122 | 0x77cde8 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 123 | 0x77cde8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 124 | 0x77cde8 | (unique, 0x10000347, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x77cde8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000347, 8), (const, 0x568, 8) | inferred |
| 126 | 0x77cdf0 | (register, 0x4048, 8) = int_and((unique, 0x10000b9e, 8), (const, 0xffffffffffffffdf, 8)) | (register, 0x4048, 8) | (unique, 0x10000b9e, 8), (const, 0xffffffffffffffdf, 8) | inferred |
| 127 | 0x77cdf0 | (unique, 0x10000b9e, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b9e, 8) | (register, 0x4048, 8) | inferred |
| 128 | 0x77cdf4 | (register, 0x4040, 8) = int_or((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 129 | 0x77cdf8 | *((unique, 0xc200, 8)) = (unique, 0x10000ba6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ba6, 8) | exact |
| 130 | 0x77cdf8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x7d, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x7d, 4) | inferred |
| 131 | 0x77cdf8 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x7d, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x7d, 4) | inferred |
| 132 | 0x77cdf8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7d, 4) | inferred |
| 133 | 0x77cdf8 | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x77cdf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000357, 8), (const, 0x568, 8) | inferred |
| 135 | 0x77cdf8 | (unique, 0x10000ba6, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000ba6, 8) | (register, 0x4040, 8) | inferred |
| 136 | 0x77cdfc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 137 | 0x77cdfc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x7f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x7f, 4) | inferred |
| 138 | 0x77cdfc | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x7f, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x7f, 4) | inferred |
| 139 | 0x77cdfc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7f, 4) | inferred |
| 140 | 0x77ce00 | (register, 0x4000, 2) = (ram, 0x32ae90, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32ae90, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x77ce00 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x81, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x81, 4) | inferred |
| 142 | 0x77ce00 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x81, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x81, 4) | inferred |
| 143 | 0x77ce00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x81, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x81, 4) | inferred |
| 144 | 0x77ce10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x77ce10 | (unique, 0x10000367, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x77ce10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x10000367, 8), (const, 0x730, 8) | inferred |
| 147 | 0x77ce24 | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 148 | 0x77ce24 | (unique, 0x1000015f, 4) = int_2comp((unique, 0x9f00, 4)) | (unique, 0x1000015f, 4) | (unique, 0x9f00, 4) | inferred |
| 149 | 0x77ce2c | (register, 0x5080, 4) = int2float((unique, 0x1000015f, 4)) | (register, 0x5080, 4) | (unique, 0x1000015f, 4) | inferred |
| 150 | 0x77ce30 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (const, 0x3c000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (const, 0x3c000000, 4) | inferred |
| 151 | 0x77ce30 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x77ce34 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 153 | 0x77ce38 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 154 | 0x77ce38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x77ce40 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 156 | 0x77ce40 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xbb, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xbb, 4) | inferred |
| 157 | 0x77ce40 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xbb, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xbb, 4) | inferred |
| 158 | 0x77ce40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbb, 4) | inferred |
| 159 | 0x77ce40 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x77ce40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x10000377, 8), (const, 0x730, 8) | inferred |
| 161 | 0x77ce44 | (register, 0x5000, 4) = (ram, 0x328570, 8)((unique, 0x10000bae, 8)) | (register, 0x5000, 4) | (ram, 0x328570, 8), (unique, 0x10000bae, 8) | inferred |
| 162 | 0x77ce44 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xbd, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xbd, 4) | inferred |
| 163 | 0x77ce44 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xbd, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xbd, 4) | inferred |
| 164 | 0x77ce44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbd, 4) | inferred |
| 165 | 0x77ce44 | (unique, 0x10000bae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000bae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 166 | 0x77ce48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x77ce48 | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x77ce48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x10000387, 8), (const, 0x730, 8) | inferred |
| 169 | 0x77ce58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x77ce5c | (unique, 0x10000bb6, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000bb6, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 171 | 0x77ce5c | (register, 0x5020, 4) = cast((unique, 0x10000bb6, 4)) | (register, 0x5020, 4) | (unique, 0x10000bb6, 4) | inferred |
| 172 | 0x77ce60 | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x77ce64 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 174 | 0x77ce64 | if ((register, 0x100, 1)) goto (ram, 0x77ce68, 1) |  | (ram, 0x77ce68, 1), (register, 0x100, 1) | inferred |
| 175 | 0x77ce64 | (unique, 0x10000b8e, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000b8e, 4) | (register, 0x5000, 4) | inferred |
| 176 | 0x77ce64 | (unique, 0x10000b92, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000b92, 4) | (register, 0x5020, 4) | inferred |
| 177 | 0x77ce68 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 178 | 0x77ce68 | (register, 0x5000, 4) = phi((unique, 0x10000b8e, 4), (unique, 0x10000b92, 4)) | (register, 0x5000, 4) | (unique, 0x10000b8e, 4), (unique, 0x10000b92, 4) | inferred |
| 179 | 0x77ce68 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xef, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xef, 4) | inferred |
| 180 | 0x77ce68 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xef, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xef, 4) | inferred |
| 181 | 0x77ce68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xef, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xef, 4) | inferred |
| 182 | 0x77ce68 | (unique, 0x10000397, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x77ce68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x10000397, 8), (const, 0x730, 8) | inferred |
| 184 | 0x77ce6c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 185 | 0x77ce6c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xf1, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xf1, 4) | inferred |
| 186 | 0x77ce6c | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xf1, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xf1, 4) | inferred |
| 187 | 0x77ce6c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf1, 4) | inferred |
| 188 | 0x77ce70 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x77ce70 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xf3, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xf3, 4) | inferred |
| 190 | 0x77ce70 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xf3, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xf3, 4) | inferred |
| 191 | 0x77ce70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf3, 4) | inferred |
| 192 | 0x77ce74 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 193 | 0x77ce7c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 194 | 0x77ce7c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xf9, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xf9, 4) | inferred |
| 195 | 0x77ce7c | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xf9, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xf9, 4) | inferred |
| 196 | 0x77ce7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf9, 4) | inferred |
| 197 | 0x77ce80 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 198 | 0x77ce80 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xfb, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xfb, 4) | inferred |
| 199 | 0x77ce80 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xfb, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xfb, 4) | inferred |
| 200 | 0x77ce80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfb, 4) | inferred |
| 201 | 0x77ce8c | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 202 | 0x77ce8c | (unique, 0x78100, 4) = (unique, 0x7cb00, 4) - (unique, 0x9f00, 4) | (unique, 0x78100, 4) | (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | exact |
| 203 | 0x77ce90 | (register, 0x5000, 4) = int2float((unique, 0x78100, 4)) | (register, 0x5000, 4) | (unique, 0x78100, 4) | inferred |
| 204 | 0x77ce94 | (register, 0x51e0, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 205 | 0x77ce98 | (register, 0x101, 1) = float_equal((register, 0x51e0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x51e0, 4), (const, 0x0, 4) | inferred |
| 206 | 0x77ce9c | if ((register, 0x101, 1)) goto (ram, 0x77cf14, 1) |  | (ram, 0x77cf14, 1), (register, 0x101, 1) | inferred |
| 207 | 0x77cea0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x77cea0 | (unique, 0x100003a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x77cea0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a7, 8), (const, 0x5a0, 8) | inferred |
| 210 | 0x77cea4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 211 | 0x77cea4 | if ((unique, 0x31600, 1)) goto (ram, 0x77cf14, 1) |  | (ram, 0x77cf14, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x77cea8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x77cea8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 214 | 0x77ceac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 215 | 0x77ceb0 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 216 | 0x77ceb0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x130, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x130, 4) | inferred |
| 217 | 0x77ceb0 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x130, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x130, 4) | inferred |
| 218 | 0x77ceb0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x130, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x130, 4) | inferred |
| 219 | 0x77ceb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x77ceb4 | if ((unique, 0x31600, 1)) goto (ram, 0x77cf14, 1) |  | (ram, 0x77cf14, 1), (unique, 0x31600, 1) | inferred |
| 221 | 0x77ceb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x77ceb8 | (unique, 0x100003c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x77ceb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c7, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c7, 8), (const, 0x5a0, 8) | inferred |
| 224 | 0x77cebc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x77cebc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 226 | 0x77cec0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 227 | 0x77cec4 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 228 | 0x77cec4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x13f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x13f, 4) | inferred |
| 229 | 0x77cec4 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x13f, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x13f, 4) | inferred |
| 230 | 0x77cec4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13f, 4) | inferred |
| 231 | 0x77cec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e7, 8) | exact |
| 232 | 0x77cec8 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x77cecc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x77cecc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 235 | 0x77ced0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 236 | 0x77ced0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x146, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x146, 4) | inferred |
| 237 | 0x77ced0 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x146, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x146, 4) | inferred |
| 238 | 0x77ced0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x146, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x146, 4) | inferred |
| 239 | 0x77ced4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3fe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fe, 4) | inferred |
| 240 | 0x77ced8 | if ((register, 0x108, 1)) goto (ram, 0x77cf14, 1) |  | (ram, 0x77cf14, 1), (register, 0x108, 1) | inferred |
| 241 | 0x77cee8 | (register, 0x108, 1) = int_equal((ram, 0xcbaa56, 2), (const, 0x37, 2)) | (register, 0x108, 1) | (ram, 0xcbaa56, 2), (const, 0x37, 2) | inferred |
| 242 | 0x77ceec | if ((register, 0x108, 1)) goto (ram, 0x77cf14, 1) |  | (ram, 0x77cf14, 1), (register, 0x108, 1) | inferred |
| 243 | 0x77cef4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 244 | 0x77cef4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x167, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x167, 4) | inferred |
| 245 | 0x77cef4 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x167, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x167, 4) | inferred |
| 246 | 0x77cef4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x167, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x167, 4) | inferred |
| 247 | 0x77cef8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 248 | 0x77cef8 | (unique, 0x100003ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x77cef8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ef, 8), (const, 0xe, 8) | inferred |
| 250 | 0x77cf00 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 251 | 0x77cf00 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x16d, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x16d, 4) | inferred |
| 252 | 0x77cf00 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x16d, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x16d, 4) | inferred |
| 253 | 0x77cf00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16d, 4) | inferred |
| 254 | 0x77cf04 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 255 | 0x77cf04 | (unique, 0x100003ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x77cf04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ff, 8), (const, 0xa, 8) | inferred |
| 257 | 0x77cf08 | (unique, 0x79a00, 4) = (register, 0x40b0, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (register, 0x40b0, 4), (register, 0x4040, 4) | exact |
| 258 | 0x77cf08 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 259 | 0x77cf08 | (register, 0x40b0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b0, 4) | (unique, 0x4bb00, 2) | inferred |
| 260 | 0x77cf0c | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 261 | 0x77cf10 | (register, 0x51e0, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 262 | 0x77cf14 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 263 | 0x77cf14 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)... | inferred |
| 264 | 0x77cf14 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0... | inferred |
| 265 | 0x77cf14 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0... | inferred |
| 266 | 0x77cf14 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 267 | 0x77cf14 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x77cf14 | (unique, 0x100007f7, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 269 | 0x77cf14 | (unique, 0x100009f2, 8) = ptrsub((unique, 0x100007f7, 8), (const, 0x0, 8)) | (unique, 0x100009f2, 8) | (unique, 0x100007f7, 8), (const, 0x0, 8) | inferred |
| 270 | 0x77cf14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009f2, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009f2, 8), (const, 0x32, 8) | inferred |
| 271 | 0x77cf1c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x77cf1c | (unique, 0x1000041f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x77cf1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041f, 8), (const, 0x568, 8) | inferred |
| 274 | 0x77cf34 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 275 | 0x77cf3c | (register, 0x4040, 8) = int_and((unique, 0x10000bba, 8), (const, 0x40000010, 8)) | (register, 0x4040, 8) | (unique, 0x10000bba, 8), (const, 0x40000010, 8) | inferred |
| 276 | 0x77cf3c | (unique, 0x10000bba, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000bba, 8) | (register, 0x4058, 8) | inferred |
| 277 | 0x77cf40 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 278 | 0x77cf40 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 279 | 0x77cf40 | if ((register, 0x108, 1)) goto (ram, 0x77cf44, 1) |  | (ram, 0x77cf44, 1), (register, 0x108, 1) | inferred |
| 280 | 0x77cf40 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 281 | 0x77cf40 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 282 | 0x77cf40 | (unique, 0x1b500, 1) = float_nan((register, 0x51e0, 4)) | (unique, 0x1b500, 1) | (register, 0x51e0, 4) | inferred |
| 283 | 0x77cf40 | if ((unique, 0x10000225, 1)) goto (ram, 0x77cf44, 1) |  | (ram, 0x77cf44, 1), (unique, 0x10000225, 1) | inferred |
| 284 | 0x77cf40 | (register, 0x100, 1) = float_less((register, 0x51e0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x51e0, 4), (const, 0x0, 4) | inferred |
| 285 | 0x77cf40 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 286 | 0x77cf40 | (unique, 0x10000225, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000225, 1) | (unique, 0x1b500, 1) | inferred |
| 287 | 0x77cf44 | (register, 0x5020, 4) = float_mult((register, 0x51e0, 4), (const, 0x3e99999a, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (const, 0x3e99999a, 4) | inferred |
| 288 | 0x77cf44 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 289 | 0x77cf44 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 290 | 0x77cf48 | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 291 | 0x77cf48 | if ((unique, 0x3d00, 1)) goto (ram, 0x77cf4c, 1) |  | (ram, 0x77cf4c, 1), (unique, 0x3d00, 1) | inferred |
| 292 | 0x77cf48 | (unique, 0x10000b96, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000b96, 4) | (register, 0x5020, 4) | inferred |
| 293 | 0x77cf48 | (unique, 0x10000b9a, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000b9a, 4) | (register, 0x51e0, 4) | inferred |
| 294 | 0x77cf4c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x40000000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x40000000, 8) | inferred |
| 295 | 0x77cf4c | (register, 0x5020, 4) = phi((unique, 0x10000b96, 4), (unique, 0x10000b9a, 4)) | (register, 0x5020, 4) | (unique, 0x10000b96, 4), (unique, 0x10000b9a, 4) | inferred |
| 296 | 0x77cf50 | if ((register, 0x108, 1)) goto (ram, 0x77cf54, 1) |  | (ram, 0x77cf54, 1), (register, 0x108, 1) | inferred |
| 297 | 0x77cf50 | (register, 0x51e0, 4) = copy((const, 0x0, 4)) | (register, 0x51e0, 4) | (const, 0x0, 4) | inferred |
| 298 | 0x77cf54 | if ((unique, 0x10000228, 1)) goto (ram, 0x77cf68, 1) |  | (ram, 0x77cf68, 1), (unique, 0x10000228, 1) | inferred |
| 299 | 0x77cf54 | (unique, 0x10000191, 4) = phi((register, 0x5020, 4), (register, 0x51e0, 4)) | (unique, 0x10000191, 4) | (register, 0x5020, 4), (register, 0x51e0, 4) | inferred |
| 300 | 0x77cf60 | *((unique, 0x10000b5a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b5a, 8), (const, 0x0, 4) | exact |
| 301 | 0x77cf60 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1eb, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1eb, 4) | inferred |
| 302 | 0x77cf60 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x1eb, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x1eb, 4) | inferred |
| 303 | 0x77cf60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1eb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1eb, 4) | inferred |
| 304 | 0x77cf60 | (unique, 0x10000b52, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b52, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x77cf60 | (unique, 0x10000b5a, 8) = ptrsub((unique, 0x10000b52, 8), (const, 0x608, 8)) | (unique, 0x10000b5a, 8) | (unique, 0x10000b52, 8), (const, 0x608, 8) | inferred |
| 306 | 0x77cf60 | (unique, 0x10000b62, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000b62, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x77cf60 | (unique, 0x10000b6a, 8) = ptrsub((unique, 0x10000b62, 8), (const, 0x60c, 8)) | (unique, 0x10000b6a, 8) | (unique, 0x10000b62, 8), (const, 0x60c, 8) | inferred |
| 308 | 0x77cf60 | *((unique, 0x10000b6a, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b6a, 8), (const, 0x3f800000, 4) | exact |
| 309 | 0x77cf64 | branch((ram, 0x77d0e0, 1)) |  | (ram, 0x77d0e0, 1) | inferred |
| 310 | 0x77cf6c | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 311 | 0x77cf74 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 312 | 0x77cf74 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 313 | 0x77cf78 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5120, 4) | inferred |
| 314 | 0x77cf78 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 315 | 0x77cf7c | (register, 0x5040, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 316 | 0x77cf80 | (register, 0x100, 1) = float_lessequal((const, 0x3c23d70a, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3c23d70a, 4), (register, 0x5040, 4) | inferred |
| 317 | 0x77cf84 | if ((register, 0x100, 1)) goto (ram, 0x77d038, 1) |  | (ram, 0x77d038, 1), (register, 0x100, 1) | inferred |
| 318 | 0x77cf8c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 319 | 0x77cf8c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x3e0, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x3e0, 4) | inferred |
| 320 | 0x77cf8c | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x3e0, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x3e0, 4) | inferred |
| 321 | 0x77cf8c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e0, 4) | inferred |
| 322 | 0x77cf90 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 323 | 0x77cf90 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x3e2, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x3e2, 4) | inferred |
| 324 | 0x77cf90 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x3e2, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x3e2, 4) | inferred |
| 325 | 0x77cf90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3e2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3e2, 4) | inferred |
| 326 | 0x77cf9c | (unique, 0x2400, 1) = int_sless((register, 0x4000, 2), (const, 0x97, 2)) | (unique, 0x2400, 1) | (register, 0x4000, 2), (const, 0x97, 2) | inferred |
| 327 | 0x77cf9c | if ((unique, 0x2400, 1)) goto (ram, 0x77d078, 1) |  | (ram, 0x77d078, 1), (unique, 0x2400, 1) | inferred |
| 328 | 0x77cfa4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 329 | 0x77cfa4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x3f4, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x3f4, 4) | inferred |
| 330 | 0x77cfa4 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x3f4, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x3f4, 4) | inferred |
| 331 | 0x77cfa4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f4, 4) | inferred |
| 332 | 0x77cfa8 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 333 | 0x77cfa8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x3f6, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x3f6, 4) | inferred |
| 334 | 0x77cfa8 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x3f6, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x3f6, 4) | inferred |
| 335 | 0x77cfa8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3f6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3f6, 4) | inferred |
| 336 | 0x77cfb4 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 2), (const, 0x97, 2)) | (unique, 0x2400, 1) | (register, 0x4000, 2), (const, 0x97, 2) | inferred |
| 337 | 0x77cfb4 | if ((unique, 0x2400, 1)) goto (ram, 0x77d078, 1) |  | (ram, 0x77d078, 1), (unique, 0x2400, 1) | inferred |
| 338 | 0x77cfbc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 339 | 0x77cfbc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x408, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x408, 4) | inferred |
| 340 | 0x77cfbc | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x408, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x408, 4) | inferred |
| 341 | 0x77cfbc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x408, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x408, 4) | inferred |
| 342 | 0x77cfc0 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 343 | 0x77cfc0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x40a, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x40a, 4) | inferred |
| 344 | 0x77cfc0 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x40a, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x40a, 4) | inferred |
| 345 | 0x77cfc0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x40a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x40a, 4) | inferred |
| 346 | 0x77cfc4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 347 | 0x77cfc8 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 348 | 0x77cfcc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 349 | 0x77cfd8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 350 | 0x77cfd8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x421, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x421, 4) | inferred |
| 351 | 0x77cfd8 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x421, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x421, 4) | inferred |
| 352 | 0x77cfd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x421, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x421, 4) | inferred |
| 353 | 0x77cfd8 | (unique, 0x1000043f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x77cfd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043f, 8), (const, 0x608, 8) | inferred |
| 355 | 0x77cfdc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x40a0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x40a0, 4) | inferred |
| 356 | 0x77cfdc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x423, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x423, 4) | inferred |
| 357 | 0x77cfdc | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x423, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x423, 4) | inferred |
| 358 | 0x77cfdc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x423, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x423, 4) | inferred |
| 359 | 0x77cfe0 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 360 | 0x77cfe0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x425, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x425, 4) | inferred |
| 361 | 0x77cfe0 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x425, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x425, 4) | inferred |
| 362 | 0x77cfe0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x425, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x425, 4) | inferred |
| 363 | 0x77cfe4 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 364 | 0x77cfe8 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 365 | 0x77cfe8 | (unique, 0x1000044f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x77cfe8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044f, 8), (const, 0x608, 8) | inferred |
| 367 | 0x77cfec | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 368 | 0x77cff4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 369 | 0x77cff8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 370 | 0x77cff8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x43b, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x43b, 4) | inferred |
| 371 | 0x77cff8 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x43b, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x43b, 4) | inferred |
| 372 | 0x77cff8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x43b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x43b, 4) | inferred |
| 373 | 0x77cff8 | (unique, 0x1000045f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x77cff8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045f, 8), (const, 0x60c, 8) | inferred |
| 375 | 0x77cffc | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 376 | 0x77cffc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x43e, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x43e, 4) | inferred |
| 377 | 0x77cffc | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x43e, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x43e, 4) | inferred |
| 378 | 0x77cffc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x43e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x43e, 4) | inferred |
| 379 | 0x77cffc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa86, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa86, 8) | inferred |
| 380 | 0x77d004 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x51e0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x51e0, 4) | inferred |
| 381 | 0x77d004 | if ((unique, 0x2b00, 1)) goto (ram, 0x77d098, 1) |  | (ram, 0x77d098, 1), (unique, 0x2b00, 1) | inferred |
| 382 | 0x77d008 | (unique, 0x10000bc2, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000bc2, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x77d008 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (unique, 0x10000191, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (unique, 0x10000191, 4) | inferred |
| 384 | 0x77d008 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 385 | 0x77d008 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 386 | 0x77d008 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 387 | 0x77d008 | (unique, 0x10000477, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000477, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x77d008 | (unique, 0x10000487, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 389 | 0x77d008 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000477, 8), (const, 0x5a0, 8) | inferred |
| 390 | 0x77d008 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x608, 8)) | (register, 0x40a8, 8) | (unique, 0x10000487, 8), (const, 0x608, 8) | inferred |
| 391 | 0x77d008 | (register, 0x4000, 8) = cast((unique, 0x10000bc2, 8)) | (register, 0x4000, 8) | (unique, 0x10000bc2, 8) | inferred |
| 392 | 0x77d00c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x77d00c | if ((unique, 0x31600, 1)) goto (ram, 0x77d098, 1) |  | (ram, 0x77d098, 1), (unique, 0x31600, 1) | inferred |
| 394 | 0x77d010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 395 | 0x77d010 | (unique, 0x10000497, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x77d010 | (unique, 0x1000083f, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 397 | 0x77d010 | (unique, 0x10000a02, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x0, 8)) | (unique, 0x10000a02, 8) | (unique, 0x1000083f, 8), (const, 0x0, 8) | inferred |
| 398 | 0x77d010 | (unique, 0x10000aaa, 8) = ptrsub((unique, 0x10000a02, 8), (const, 0x0, 8)) | (unique, 0x10000aaa, 8) | (unique, 0x10000a02, 8), (const, 0x0, 8) | inferred |
| 399 | 0x77d010 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aaa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aaa, 8), (const, 0x18, 8) | inferred |
| 400 | 0x77d01c | (unique, 0x10000b72, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000b72, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 401 | 0x77d01c | (unique, 0x10000b7a, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000b7a, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 402 | 0x77d01c | (unique, 0x10000b82, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000b82, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 403 | 0x77d01c | (unique, 0x10000205, 8) = piece((unique, 0x10000209, 4), (unique, 0x10000205, 4)) | (unique, 0x10000205, 8) | (unique, 0x10000209, 4), (unique, 0x10000205, 4) | inferred |
| 404 | 0x77d01c | (unique, 0x10000201, 12) = piece((unique, 0x10000205, 8), (unique, 0x10000201, 4)) | (unique, 0x10000201, 12) | (unique, 0x10000205, 8), (unique, 0x10000201, 4) | inferred |
| 405 | 0x77d01c | (unique, 0x10000201, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000201, 4) | (const, 0x1b1, 4), (unique, 0x10000b72, 8) | exact |
| 406 | 0x77d01c | (unique, 0x10000205, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000205, 4) | (const, 0x1b1, 4), (unique, 0x10000b7a, 8) | exact |
| 407 | 0x77d01c | (unique, 0x10000209, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000209, 4) | (const, 0x1b1, 4), (unique, 0x10000b82, 8) | exact |
| 408 | 0x77d020 | (register, 0x4000, 1) = (ram, 0x3201c0, 8)((register, 0x4000, 8), (unique, 0x10000201, 12), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x3201c0, 8), (register, 0x4000, 8), (unique, 0x10000201, 12)... | inferred |
| 409 | 0x77d020 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x46e, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x46e, 4) | inferred |
| 410 | 0x77d020 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x46e, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x46e, 4) | inferred |
| 411 | 0x77d020 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x46e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x46e, 4) | inferred |
| 412 | 0x77d024 | if ((register, 0x4000, 1)) goto (ram, 0x77d0cc, 1) |  | (ram, 0x77d0cc, 1), (register, 0x4000, 1) | inferred |
| 413 | 0x77d028 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 414 | 0x77d02c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x51e0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x51e0, 4) | inferred |
| 415 | 0x77d030 | if ((register, 0x100, 1)) goto (ram, 0x77d0a0, 1) |  | (ram, 0x77d0a0, 1), (register, 0x100, 1) | inferred |
| 416 | 0x77d038 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 417 | 0x77d03c | (unique, 0x100004af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 418 | 0x77d03c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x608, 8)) | (unique, 0x23700, 8) | (unique, 0x100004af, 8), (const, 0x608, 8) | inferred |
| 419 | 0x77d040 | if ((register, 0x100, 1)) goto (ram, 0x77d080, 1) |  | (ram, 0x77d080, 1), (register, 0x100, 1) | inferred |
| 420 | 0x77d044 | (register, 0x100, 1) = float_less((unique, 0x10000191, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x10000191, 4), (const, 0x0, 4) | inferred |
| 421 | 0x77d048 | if ((register, 0x100, 1)) goto (ram, 0x77d088, 1) |  | (ram, 0x77d088, 1), (register, 0x100, 1) | inferred |
| 422 | 0x77d058 | (unique, 0x2b00, 1) = float_less((const, 0xbe19999a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xbe19999a, 4), (register, 0x5000, 4) | inferred |
| 423 | 0x77d058 | if ((unique, 0x2b00, 1)) goto (ram, 0x77d06c, 1) |  | (ram, 0x77d06c, 1), (unique, 0x2b00, 1) | inferred |
| 424 | 0x77d05c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 425 | 0x77d068 | (unique, 0x2800, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 426 | 0x77d068 | if ((unique, 0x2800, 1)) goto (ram, 0x77d088, 1) |  | (ram, 0x77d088, 1), (unique, 0x2800, 1) | inferred |
| 427 | 0x77d06c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 428 | 0x77d06c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x547, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x547, 4) | inferred |
| 429 | 0x77d06c | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x547, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x547, 4) | inferred |
| 430 | 0x77d06c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x547, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x547, 4) | inferred |
| 431 | 0x77d06c | (unique, 0x100004bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x77d06c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x100004bf, 8), (const, 0x608, 8) | inferred |
| 433 | 0x77d070 | *((unique, 0xc000, 8)) = (unique, 0x10000191, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000191, 4) | exact |
| 434 | 0x77d070 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x549, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x549, 4) | inferred |
| 435 | 0x77d070 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x549, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x549, 4) | inferred |
| 436 | 0x77d070 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x549, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x549, 4) | inferred |
| 437 | 0x77d070 | (unique, 0x100004cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x77d070 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004cf, 8), (const, 0x60c, 8) | inferred |
| 439 | 0x77d074 | branch((ram, 0x77d0e0, 1)) |  | (ram, 0x77d0e0, 1) | inferred |
| 440 | 0x77d080 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (unique, 0x10000191, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (unique, 0x10000191, 4) | inferred |
| 441 | 0x77d084 | if ((register, 0x100, 1)) goto (ram, 0x77d0d4, 1) |  | (ram, 0x77d0d4, 1), (register, 0x100, 1) | inferred |
| 442 | 0x77d088 | *((unique, 0xc000, 8)) = (unique, 0x10000191, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000191, 4) | exact |
| 443 | 0x77d088 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4da, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4da, 4) | inferred |
| 444 | 0x77d088 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0... | inferred |
| 445 | 0x77d088 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x4da, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x4da, 4) | inferred |
| 446 | 0x77d088 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0... | inferred |
| 447 | 0x77d088 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4da, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4da, 4) | inferred |
| 448 | 0x77d088 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 449 | 0x77d088 | (unique, 0x100004df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 450 | 0x77d088 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x100004df, 8), (const, 0x608, 8) | inferred |
| 451 | 0x77d08c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 452 | 0x77d08c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4dd, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4dd, 4) | inferred |
| 453 | 0x77d08c | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x4dd, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x4dd, 4) | inferred |
| 454 | 0x77d08c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4dd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4dd, 4) | inferred |
| 455 | 0x77d08c | (unique, 0x100004ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 456 | 0x77d08c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ef, 8), (const, 0x60c, 8) | inferred |
| 457 | 0x77d094 | (unique, 0x2800, 1) = float_lessequal((unique, 0x10000191, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (unique, 0x10000191, 4), (const, 0x0, 4) | inferred |
| 458 | 0x77d094 | if ((unique, 0x2800, 1)) goto (ram, 0x77d008, 1) |  | (ram, 0x77d008, 1), (unique, 0x2800, 1) | inferred |
| 459 | 0x77d098 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (unique, 0x10000191, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (unique, 0x10000191, 4) | inferred |
| 460 | 0x77d098 | (register, 0x100, 1) = float_less((register, 0x51e0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x51e0, 4), (const, 0x0, 4) | inferred |
| 461 | 0x77d098 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 462 | 0x77d098 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 463 | 0x77d098 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 464 | 0x77d09c | if ((register, 0x100, 1)) goto (ram, 0x77d0e0, 1) |  | (ram, 0x77d0e0, 1), (register, 0x100, 1) | inferred |
| 465 | 0x77d0a0 | (unique, 0x10000bca, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000bca, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x77d0a0 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 467 | 0x77d0a0 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 468 | 0x77d0a0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 469 | 0x77d0a0 | (unique, 0x100004ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 470 | 0x77d0a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ff, 8), (const, 0x5a0, 8) | inferred |
| 471 | 0x77d0a0 | (register, 0x4000, 8) = cast((unique, 0x10000bca, 8)) | (register, 0x4000, 8) | (unique, 0x10000bca, 8) | inferred |
| 472 | 0x77d0a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 473 | 0x77d0a4 | if ((unique, 0x31600, 1)) goto (ram, 0x77d0e0, 1) |  | (ram, 0x77d0e0, 1), (unique, 0x31600, 1) | inferred |
| 474 | 0x77d0a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 475 | 0x77d0a8 | (unique, 0x1000050f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 476 | 0x77d0a8 | (unique, 0x1000087f, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x0, 8)) | (unique, 0x1000087f, 8) | (unique, 0x1000050f, 8), (const, 0x0, 8) | inferred |
| 477 | 0x77d0a8 | (unique, 0x10000a12, 8) = ptrsub((unique, 0x1000087f, 8), (const, 0x0, 8)) | (unique, 0x10000a12, 8) | (unique, 0x1000087f, 8), (const, 0x0, 8) | inferred |
| 478 | 0x77d0a8 | (unique, 0x10000aba, 8) = ptrsub((unique, 0x10000a12, 8), (const, 0x0, 8)) | (unique, 0x10000aba, 8) | (unique, 0x10000a12, 8), (const, 0x0, 8) | inferred |
| 479 | 0x77d0a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aba, 8), (const, 0x18, 8) | inferred |
| 480 | 0x77d0b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 481 | 0x77d0b0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 482 | 0x77d0b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 483 | 0x77d0b0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 484 | 0x77d0b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 485 | 0x77d0b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 486 | 0x77d0b8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 487 | 0x77d0bc | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 488 | 0x77d0c0 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 489 | 0x77d0c4 | (register, 0x4000, 1) = (ram, 0x3201c0, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x3201c0, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (co... | inferred |
| 490 | 0x77d0c4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 491 | 0x77d0c4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 492 | 0x77d0c4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4b8, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4b8, 4) | inferred |
| 493 | 0x77d0c4 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x4b8, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x4b8, 4) | inferred |
| 494 | 0x77d0c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4b8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4b8, 4) | inferred |
| 495 | 0x77d0c8 | if ((unique, 0x10000242, 1)) goto (ram, 0x77d0e0, 1) |  | (ram, 0x77d0e0, 1), (unique, 0x10000242, 1) | inferred |
| 496 | 0x77d0c8 | (unique, 0x10000242, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000242, 1) | (register, 0x4000, 1) | inferred |
| 497 | 0x77d0cc | *((register, 0x40a8, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 4) | exact |
| 498 | 0x77d0cc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4c0, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4c0, 4) | inferred |
| 499 | 0x77d0cc | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x77ccfc\n0x77cd3c"]
    BB1["Block 1\n0x77cd40\n0x77cd50"]
    BB2["Block 2\n0x77cd78\n0x77cd84"]
    BB3["Block 3\n0x77cd88\n0x77cd98"]
    BB4["Block 4\n0x77cd9c\n0x77cdb0"]
    BB5["Block 5\n0x77cdb4\n0x77cdc8"]
    BB6["Block 6\n0x77cdcc\n0x77cdd8"]
    BB7["Block 7\n0x77cd54\n0x77cd74"]
    BB8["Block 8\n0x77cddc\n0x77cde4"]
    BB9["Block 9\n0x77cde8\n0x77ce64"]
    BB10["Block 10\n0x77ce64\n0x77ce64"]
    BB11["Block 11\n0x77ce68\n0x77ce9c"]
    BB12["Block 12\n0x77cea0\n0x77cea4"]
    BB13["Block 13\n0x77cea8\n0x77ceb4"]
    BB14["Block 14\n0x77ceb8\n0x77ced8"]
    BB15["Block 15\n0x77cedc\n0x77ceec"]
    BB16["Block 16\n0x77cef0\n0x77cf10"]
    BB17["Block 17\n0x77cf14\n0x77cf40"]
    BB18["Block 18\n0x77cf40\n0x77cf40"]
    BB19["Block 19\n0x77cf40\n0x77cf40"]
    BB20["Block 20\n0x77cf44\n0x77cf48"]
    BB21["Block 21\n0x77cf48\n0x77cf48"]
    BB22["Block 22\n0x77cf4c\n0x77cf50"]
    BB23["Block 23\n0x77cf50\n0x77cf50"]
    BB24["Block 24\n0x77cf54\n0x77cf54"]
    BB25["Block 25\n0x77cf68\n0x77cf84"]
    BB26["Block 26\n0x77d038\n0x77d040"]
    BB27["Block 27\n0x77d080\n0x77d084"]
    BB28["Block 28\n0x77d0d4\n0x77d0dc"]
    BB29["Block 29\n0x77d044\n0x77d048"]
    BB30["Block 30\n0x77d04c\n0x77d058"]
    BB31["Block 31\n0x77d05c\n0x77d068"]
    BB32["Block 32\n0x77d06c\n0x77d074"]
    BB33["Block 33\n0x77cf88\n0x77cf9c"]
    BB34["Block 34\n0x77cfa0\n0x77cfb4"]
    BB35["Block 35\n0x77d088\n0x77d094"]
    BB36["Block 36\n0x77cfb8\n0x77d004"]
    BB37["Block 37\n0x77d008\n0x77d00c"]
    BB38["Block 38\n0x77d010\n0x77d024"]
    BB39["Block 39\n0x77d028\n0x77d030"]
    BB40["Block 40\n0x77d098\n0x77d09c"]
    BB41["Block 41\n0x77d0a0\n0x77d0a4"]
    BB42["Block 42\n0x77d0a8\n0x77d0c8"]
    BB43["Block 43\n0x77d0cc\n0x77d0d0"]
    BB44["Block 44\n0x77cf58\n0x77cf64"]
    BB45["Block 45\n0x77d0e0\n0x77d114"]
    BB46["Block 46\n0x77d118\n0x77d11c"]
    BB47["Block 47\n0x77d130\n0x77d144"]
    BB48["Block 48\n0x77d120\n0x77d12c"]
    BB49["Block 49\n0x77d148\n0x77d148"]
    BB50["Block 50\n0x77d14c\n0x77d14c"]
    BB51["Block 51\n0x77d22c\n0x77d258"]
    BB52["Block 52\n0x77d280\n0x77d28c"]
    BB53["Block 53\n0x77d25c\n0x77d260"]
    BB54["Block 54\n0x77d264\n0x77d264"]
    BB55["Block 55\n0x77d268\n0x77d270"]
    BB56["Block 56\n0x77d2b4\n0x77d2b8"]
    BB57["Block 57\n0x77d2bc\n0x77d2c4"]
    BB58["Block 58\n0x77d274\n0x77d27c"]
    BB59["Block 59\n0x77d290\n0x77d298"]
    BB60["Block 60\n0x77d29c\n0x77d2ac"]
    BB61["Block 61\n0x77d150\n0x77d150"]
    BB62["Block 62\n0x77d154\n0x77d160"]
    BB63["Block 63\n0x77d164\n0x77d174"]
    BB64["Block 64\n0x77d178\n0x77d184"]
    BB65["Block 65\n0x77d188\n0x77d1d0"]
    BB66["Block 66\n0x77d1d4\n0x77d1e8"]
    BB67["Block 67\n0x77d1ec\n0x77d1f0"]
    BB68["Block 68\n0x77d1f4\n0x77d208"]
    BB69["Block 69\n0x77d20c\n0x77d228"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB44
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB35
    BB28 -->|"fallthrough"| BB45
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB35
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"fallthrough"| BB45
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB40
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB45
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB61
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB60
    BB53 -->|"branch false"| BB59
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB62
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB58
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB62
    BB58 -->|"fallthrough"| BB62
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77ccfc | 0x77cd3c | 0 | 2 |
| 1 | 0x77cd40 | 0x77cd50 | 1 | 2 |
| 2 | 0x77cd78 | 0x77cd84 | 1 | 2 |
| 3 | 0x77cd88 | 0x77cd98 | 1 | 2 |
| 4 | 0x77cd9c | 0x77cdb0 | 1 | 2 |
| 5 | 0x77cdb4 | 0x77cdc8 | 1 | 2 |
| 6 | 0x77cdcc | 0x77cdd8 | 1 | 2 |
| 7 | 0x77cd54 | 0x77cd74 | 3 | 1 |
| 8 | 0x77cddc | 0x77cde4 | 5 | 1 |
| 9 | 0x77cde8 | 0x77ce64 | 2 | 2 |
| 10 | 0x77ce64 | 0x77ce64 | 1 | 1 |
| 11 | 0x77ce68 | 0x77ce9c | 2 | 2 |
| 12 | 0x77cea0 | 0x77cea4 | 1 | 2 |
| 13 | 0x77cea8 | 0x77ceb4 | 1 | 2 |
| 14 | 0x77ceb8 | 0x77ced8 | 1 | 2 |
| 15 | 0x77cedc | 0x77ceec | 1 | 2 |
| 16 | 0x77cef0 | 0x77cf10 | 1 | 1 |
| 17 | 0x77cf14 | 0x77cf40 | 6 | 2 |
| 18 | 0x77cf40 | 0x77cf40 | 1 | 2 |
| 19 | 0x77cf40 | 0x77cf40 | 1 | 1 |
| 20 | 0x77cf44 | 0x77cf48 | 3 | 2 |
| 21 | 0x77cf48 | 0x77cf48 | 1 | 1 |
| 22 | 0x77cf4c | 0x77cf50 | 2 | 2 |
| 23 | 0x77cf50 | 0x77cf50 | 1 | 1 |
| 24 | 0x77cf54 | 0x77cf54 | 2 | 2 |
| 25 | 0x77cf68 | 0x77cf84 | 1 | 2 |
| 26 | 0x77d038 | 0x77d040 | 1 | 2 |
| 27 | 0x77d080 | 0x77d084 | 1 | 2 |
| 28 | 0x77d0d4 | 0x77d0dc | 1 | 1 |
| 29 | 0x77d044 | 0x77d048 | 1 | 2 |
| 30 | 0x77d04c | 0x77d058 | 1 | 2 |
| 31 | 0x77d05c | 0x77d068 | 1 | 2 |
| 32 | 0x77d06c | 0x77d074 | 2 | 1 |
| 33 | 0x77cf88 | 0x77cf9c | 1 | 2 |
| 34 | 0x77cfa0 | 0x77cfb4 | 1 | 2 |
| 35 | 0x77d088 | 0x77d094 | 5 | 2 |
| 36 | 0x77cfb8 | 0x77d004 | 1 | 2 |
| 37 | 0x77d008 | 0x77d00c | 2 | 2 |
| 38 | 0x77d010 | 0x77d024 | 1 | 2 |
| 39 | 0x77d028 | 0x77d030 | 1 | 2 |
| 40 | 0x77d098 | 0x77d09c | 3 | 2 |
| 41 | 0x77d0a0 | 0x77d0a4 | 2 | 2 |
| 42 | 0x77d0a8 | 0x77d0c8 | 1 | 2 |
| 43 | 0x77d0cc | 0x77d0d0 | 2 | 1 |
| 44 | 0x77cf58 | 0x77cf64 | 1 | 1 |
| 45 | 0x77d0e0 | 0x77d114 | 8 | 2 |
| 46 | 0x77d118 | 0x77d11c | 1 | 2 |
| 47 | 0x77d130 | 0x77d144 | 1 | 1 |
| 48 | 0x77d120 | 0x77d12c | 1 | 1 |
| 49 | 0x77d148 | 0x77d148 | 2 | 1 |
| 50 | 0x77d14c | 0x77d14c | 2 | 2 |
| 51 | 0x77d22c | 0x77d258 | 1 | 2 |
| 52 | 0x77d280 | 0x77d28c | 1 | 1 |
| 53 | 0x77d25c | 0x77d260 | 1 | 2 |
| 54 | 0x77d264 | 0x77d264 | 1 | 2 |
| 55 | 0x77d268 | 0x77d270 | 1 | 2 |
| 56 | 0x77d2b4 | 0x77d2b8 | 1 | 2 |
| 57 | 0x77d2bc | 0x77d2c4 | 1 | 1 |
| 58 | 0x77d274 | 0x77d27c | 1 | 1 |
| 59 | 0x77d290 | 0x77d298 | 1 | 1 |
| 60 | 0x77d29c | 0x77d2ac | 2 | 2 |
| 61 | 0x77d150 | 0x77d150 | 2 | 1 |
| 62 | 0x77d154 | 0x77d160 | 6 | 2 |
| 63 | 0x77d164 | 0x77d174 | 1 | 2 |
| 64 | 0x77d178 | 0x77d184 | 2 | 2 |
| 65 | 0x77d188 | 0x77d1d0 | 2 | 2 |
| 66 | 0x77d1d4 | 0x77d1e8 | 1 | 1 |
| 67 | 0x77d1ec | 0x77d1f0 | 3 | 2 |
| 68 | 0x77d1f4 | 0x77d208 | 1 | 1 |
| 69 | 0x77d20c | 0x77d228 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x77ccfc\n0x77cd3f"]
    BB1["Block 1\n0x77cd40\n0x77cd53"]
    BB2["Block 2\n0x77cd54\n0x77cd77"]
    BB3["Block 3\n0x77cd78\n0x77cd87"]
    BB4["Block 4\n0x77cd88\n0x77cd9b"]
    BB5["Block 5\n0x77cd9c\n0x77cdb3"]
    BB6["Block 6\n0x77cdb4\n0x77cdcb"]
    BB7["Block 7\n0x77cdcc\n0x77cddb"]
    BB8["Block 8\n0x77cddc\n0x77cde7"]
    BB9["Block 9\n0x77cde8\n0x77ce9f"]
    BB10["Block 10\n0x77cea0\n0x77cea7"]
    BB11["Block 11\n0x77cea8\n0x77ceb7"]
    BB12["Block 12\n0x77ceb8\n0x77cedb"]
    BB13["Block 13\n0x77cedc\n0x77ceef"]
    BB14["Block 14\n0x77cef0\n0x77cf13"]
    BB15["Block 15\n0x77cf14\n0x77cf57"]
    BB16["Block 16\n0x77cf58\n0x77cf67"]
    BB17["Block 17\n0x77cf68\n0x77cf87"]
    BB18["Block 18\n0x77cf88\n0x77cf9f"]
    BB19["Block 19\n0x77cfa0\n0x77cfb7"]
    BB20["Block 20\n0x77cfb8\n0x77d007"]
    BB21["Block 21\n0x77d008\n0x77d00f"]
    BB22["Block 22\n0x77d010\n0x77d027"]
    BB23["Block 23\n0x77d028\n0x77d033"]
    BB24["Block 24\n0x77d034\n0x77d037"]
    BB25["Block 25\n0x77d038\n0x77d043"]
    BB26["Block 26\n0x77d044\n0x77d04b"]
    BB27["Block 27\n0x77d04c\n0x77d05b"]
    BB28["Block 28\n0x77d05c\n0x77d06b"]
    BB29["Block 29\n0x77d06c\n0x77d077"]
    BB30["Block 30\n0x77d078\n0x77d07f"]
    BB31["Block 31\n0x77d080\n0x77d087"]
    BB32["Block 32\n0x77d088\n0x77d097"]
    BB33["Block 33\n0x77d098\n0x77d09f"]
    BB34["Block 34\n0x77d0a0\n0x77d0a7"]
    BB35["Block 35\n0x77d0a8\n0x77d0cb"]
    BB36["Block 36\n0x77d0cc\n0x77d0d3"]
    BB37["Block 37\n0x77d0d4\n0x77d0df"]
    BB38["Block 38\n0x77d0e0\n0x77d117"]
    BB39["Block 39\n0x77d118\n0x77d11f"]
    BB40["Block 40\n0x77d120\n0x77d12f"]
    BB41["Block 41\n0x77d130\n0x77d147"]
    BB42["Block 42\n0x77d148\n0x77d14b"]
    BB43["Block 43\n0x77d14c\n0x77d14f"]
    BB44["Block 44\n0x77d150\n0x77d153"]
    BB45["Block 45\n0x77d154\n0x77d163"]
    BB46["Block 46\n0x77d164\n0x77d177"]
    BB47["Block 47\n0x77d178\n0x77d187"]
    BB48["Block 48\n0x77d188\n0x77d1d3"]
    BB49["Block 49\n0x77d1d4\n0x77d1eb"]
    BB50["Block 50\n0x77d1ec\n0x77d1f3"]
    BB51["Block 51\n0x77d1f4\n0x77d20b"]
    BB52["Block 52\n0x77d20c\n0x77d22b"]
    BB53["Block 53\n0x77d22c\n0x77d25b"]
    BB54["Block 54\n0x77d25c\n0x77d263"]
    BB55["Block 55\n0x77d264\n0x77d267"]
    BB56["Block 56\n0x77d268\n0x77d273"]
    BB57["Block 57\n0x77d274\n0x77d27f"]
    BB58["Block 58\n0x77d280\n0x77d28f"]
    BB59["Block 59\n0x77d290\n0x77d29b"]
    BB60["Block 60\n0x77d29c\n0x77d2af"]
    BB61["Block 61\n0x77d2b0\n0x77d2b3"]
    BB62["Block 62\n0x77d2b4\n0x77d2bb"]
    BB63["Block 63\n0x77d2bc\n0x77d2c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB38
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB30
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB36
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB38
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB38
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB21
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB53
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB45
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB62
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB45
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB44
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB45
    BB62 -->|"CONDITIONAL JUMP"| BB45
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77ccfc | 0x77cd3f | 17 |
| 1 | 0x77cd40 | 0x77cd53 | 5 |
| 2 | 0x77cd54 | 0x77cd77 | 9 |
| 3 | 0x77cd78 | 0x77cd87 | 4 |
| 4 | 0x77cd88 | 0x77cd9b | 5 |
| 5 | 0x77cd9c | 0x77cdb3 | 6 |
| 6 | 0x77cdb4 | 0x77cdcb | 6 |
| 7 | 0x77cdcc | 0x77cddb | 4 |
| 8 | 0x77cddc | 0x77cde7 | 3 |
| 9 | 0x77cde8 | 0x77ce9f | 46 |
| 10 | 0x77cea0 | 0x77cea7 | 2 |
| 11 | 0x77cea8 | 0x77ceb7 | 4 |
| 12 | 0x77ceb8 | 0x77cedb | 9 |
| 13 | 0x77cedc | 0x77ceef | 5 |
| 14 | 0x77cef0 | 0x77cf13 | 9 |
| 15 | 0x77cf14 | 0x77cf57 | 17 |
| 16 | 0x77cf58 | 0x77cf67 | 4 |
| 17 | 0x77cf68 | 0x77cf87 | 8 |
| 18 | 0x77cf88 | 0x77cf9f | 6 |
| 19 | 0x77cfa0 | 0x77cfb7 | 6 |
| 20 | 0x77cfb8 | 0x77d007 | 20 |
| 21 | 0x77d008 | 0x77d00f | 2 |
| 22 | 0x77d010 | 0x77d027 | 6 |
| 23 | 0x77d028 | 0x77d033 | 3 |
| 24 | 0x77d034 | 0x77d037 | 1 |
| 25 | 0x77d038 | 0x77d043 | 3 |
| 26 | 0x77d044 | 0x77d04b | 2 |
| 27 | 0x77d04c | 0x77d05b | 4 |
| 28 | 0x77d05c | 0x77d06b | 4 |
| 29 | 0x77d06c | 0x77d077 | 3 |
| 30 | 0x77d078 | 0x77d07f | 2 |
| 31 | 0x77d080 | 0x77d087 | 2 |
| 32 | 0x77d088 | 0x77d097 | 4 |
| 33 | 0x77d098 | 0x77d09f | 2 |
| 34 | 0x77d0a0 | 0x77d0a7 | 2 |
| 35 | 0x77d0a8 | 0x77d0cb | 9 |
| 36 | 0x77d0cc | 0x77d0d3 | 2 |
| 37 | 0x77d0d4 | 0x77d0df | 3 |
| 38 | 0x77d0e0 | 0x77d117 | 14 |
| 39 | 0x77d118 | 0x77d11f | 2 |
| 40 | 0x77d120 | 0x77d12f | 4 |
| 41 | 0x77d130 | 0x77d147 | 6 |
| 42 | 0x77d148 | 0x77d14b | 1 |
| 43 | 0x77d14c | 0x77d14f | 1 |
| 44 | 0x77d150 | 0x77d153 | 1 |
| 45 | 0x77d154 | 0x77d163 | 4 |
| 46 | 0x77d164 | 0x77d177 | 5 |
| 47 | 0x77d178 | 0x77d187 | 4 |
| 48 | 0x77d188 | 0x77d1d3 | 19 |
| 49 | 0x77d1d4 | 0x77d1eb | 6 |
| 50 | 0x77d1ec | 0x77d1f3 | 2 |
| 51 | 0x77d1f4 | 0x77d20b | 6 |
| 52 | 0x77d20c | 0x77d22b | 8 |
| 53 | 0x77d22c | 0x77d25b | 12 |
| 54 | 0x77d25c | 0x77d263 | 2 |
| 55 | 0x77d264 | 0x77d267 | 1 |
| 56 | 0x77d268 | 0x77d273 | 3 |
| 57 | 0x77d274 | 0x77d27f | 3 |
| 58 | 0x77d280 | 0x77d28f | 4 |
| 59 | 0x77d290 | 0x77d29b | 3 |
| 60 | 0x77d29c | 0x77d2af | 5 |
| 61 | 0x77d2b0 | 0x77d2b3 | 1 |
| 62 | 0x77d2b4 | 0x77d2bb | 2 |
| 63 | 0x77d2bc | 0x77d2c7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 2 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 11 | 17 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 25 | 33 |
| 33 | 34 |
| 25 | 35 |
| 34 | 36 |
| 25 | 37 |
| 37 | 38 |
| 38 | 39 |
| 25 | 40 |
| 25 | 41 |
| 41 | 42 |
| 25 | 43 |
| 24 | 44 |
| 24 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 46 | 49 |
| 45 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 53 | 59 |
| 51 | 60 |
| 50 | 61 |
| 50 | 62 |
| 62 | 63 |
| 62 | 64 |
| 62 | 65 |
| 65 | 66 |
| 62 | 67 |
| 67 | 68 |
| 67 | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CtrlNum | typedef uint8 uchar |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31f6f0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x325c50, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32ae90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328570, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0x10000b5a, 8) |
| global_write | addr: (unique, 0x10000b6a, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessControlInputs["ProcessControlInputs"]
    ProcessControlInputs_caller["ProcessControlInputs"]
    ProcessControlInputs_caller --> ProcessControlInputs
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessControlInputs -->|"call"| FindActiveTaskByType_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetHandBrake_callee["GetHandBrake"]
    ProcessControlInputs -->|"call"| GetHandBrake_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessControlInputs -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessControlInputs -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ProcessControlInputs -->|"call"| FindActiveTaskByType_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetExitVehicle_callee["GetExitVehicle"]
    ProcessControlInputs -->|"call"| GetExitVehicle_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessControlInputs -->|"call"| GetSteeringLeftRight_callee
    GetNewSteeringAmt_callee["GetNewSteeringAmt"]
    ProcessControlInputs -->|"call"| GetNewSteeringAmt_callee
    None_callee[""]
    ProcessControlInputs -->|"call"| None_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControlInputs -->|"call"| GetAccelerate_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetBrake_callee["GetBrake"]
    ProcessControlInputs -->|"call"| GetBrake_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessControlInputs -->|"call"| GetSimplestActiveTask_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ProcessControlInputs -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    ProcessControlInputs --->|"indirect"| None_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControlInputs -->|"call"| GetAccelerate_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetBrake_callee["GetBrake"]
    ProcessControlInputs -->|"call"| GetBrake_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControlInputs -->|"call"| GetAccelerate_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetBrake_callee["GetBrake"]
    ProcessControlInputs -->|"call"| GetBrake_callee
    IsPlayerAllowedToGoInThisDirection_callee["IsPlayerAllowedToGoInThisDirection"]
    ProcessControlInputs -->|"call"| IsPlayerAllowedToGoInThisDirection_callee
    IsPlayerAllowedToGoInThisDirection_callee["IsPlayerAllowedToGoInThisDirection"]
    ProcessControlInputs -->|"call"| IsPlayerAllowedToGoInThisDirection_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControlInputs -->|"call"| FindPlayerPed_callee
    KeepAreaAroundPlayerClear_callee["KeepAreaAroundPlayerClear"]
    ProcessControlInputs -->|"call"| KeepAreaAroundPlayerClear_callee
    rand_callee["rand"]
    ProcessControlInputs -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControlInputs` | `CAutomobile` | `0x321e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x77cd4c` | No | Yes | FindActiveTaskByType |
| `GetPad` | `CPad` | `0x32fa20` | `0x77cd5c` | No | Yes | GetPad |
| `GetHandBrake` | `CPad` | `0x31f6f0` | `0x77cd60` | No | Yes | GetHandBrake |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x77cd94` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x77cdac` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x77cdc4` | No | Yes | FindActiveTaskByType |
| `GetPad` | `CPad` | `0x32fa20` | `0x77cdd0` | No | Yes | GetPad |
| `GetExitVehicle` | `CPad` | `0x325c50` | `0x77cdd4` | No | Yes | GetExitVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x77cdfc` | No | Yes | GetPad |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x77ce00` | No | Yes | GetSteeringLeftRight |
| `GetNewSteeringAmt` | `CVehicle` | `0x328570` | `0x77ce44` | No | Yes | GetNewSteeringAmt |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x77ce5c` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x77ce6c` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x77ce70` | No | Yes | GetAccelerate |
| `GetPad` | `CPad` | `0x32fa20` | `0x77ce7c` | No | Yes | GetPad |
| `GetBrake` | `CPad` | `0x31a550` | `0x77ce80` | No | Yes | GetBrake |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x77ceb0` | No | Yes | GetSimplestActiveTask |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x77cec4` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x77ced0` | Yes | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x77cef4` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x77cf00` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x77cf8c` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x77cf90` | No | Yes | GetAccelerate |
| `GetPad` | `CPad` | `0x32fa20` | `0x77cfa4` | No | Yes | GetPad |
| `GetBrake` | `CPad` | `0x31a550` | `0x77cfa8` | No | Yes | GetBrake |
| `GetPad` | `CPad` | `0x32fa20` | `0x77cfbc` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x77cfc0` | No | Yes | GetAccelerate |
| `GetPad` | `CPad` | `0x32fa20` | `0x77cfdc` | No | Yes | GetPad |
| `GetBrake` | `CPad` | `0x31a550` | `0x77cfe0` | No | Yes | GetBrake |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x3201c0` | `0x77d020` | No | Yes | IsPlayerAllowedToGoInThisDirection |
| `IsPlayerAllowedToGoInThisDirection` | `CGameLogic` | `0x3201c0` | `0x77d0c4` | No | Yes | IsPlayerAllowedToGoInThisDirection |
| `GetPad` | `CPad` | `0x32fa20` | `0x77d158` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x77d17c` | No | Yes | GetPad |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x77d1a4` | No | Yes | FindPlayerPed |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x3204c0` | `0x77d1a8` | No | Yes | KeepAreaAroundPlayerClear |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x77d22c` | No | Yes | rand |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941fe0` | — | — | DATA | No | Yes |
| `0x321e6c` | CAutomobile::ProcessControlInputs | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x884a78` | — | — | INDIRECTION | No | Yes |
| `0x902fe8` | — | — | DATA | No | Yes |
| `0x93bc18` | — | — | DATA | No | Yes |
| `0x93c7e0` | — | — | DATA | No | Yes |
| `0x93ced0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CAutomobile::ProcessControlInputs | CAutomobile | WRITE | Yes | Yes |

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
