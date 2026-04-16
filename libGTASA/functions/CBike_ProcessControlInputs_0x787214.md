# Function: `ProcessControlInputs`

> **Qualified Name:** `CBike::ProcessControlInputs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x787214` |
| **Signature** | `void ProcessControlInputs(CBike * this, uint8 CtrlNum)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 312 |
| **Body Range** | `0x787214` .. `0x7876f3` |

## Function Metadata

**Comment:**

Bike.cpp:4594
DWARF DIE: 10f5e8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlInputs(CBike * this, uint8 CtrlNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x787214
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void ProcessControlInputs(CBike * this, uint8 CtrlNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CEventKnockOffBike @ 0x322ed0 | CEventKnockOffBike
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventKnockOffBike @ 0x322d20 | CEventKnockOffBike
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetExitVehicle @ 0x325c50 | CPad
 * CALLEE: GetHandBrake @ 0x31f6f0 | CPad
 * CALLEE: GetSteeringLeftRight @ 0x32ae90 | CPad
 * CALLEE: GetSteeringUpDown @ 0x3275d0 | CPad
 * CALLEE: GetNewSteeringAmt @ 0x328570 | CVehicle
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: KeepAreaAroundPlayerClear @ 0x3204c0 | CPlayerPed
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: char | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ulong | ulong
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
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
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
 * TYPE: CBike * | CBike
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:4594
   DWARF DIE: 10f5e8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlInputs(CBike * this, uint8 CtrlNum) */

void __thiscall CBike::ProcessControlInputs(CBike *this,uint8 CtrlNum)

{
  char cVar1;
  uint32 uVar2;
  int16 iVar3;
  int16 iVar4;
  CPad *pCVar5;
  CPlayerPed *this_00;
  eWeaponType nWeaponType;
  int8 nDirn;
  CPed *pCVar6;
  CMatrix *pCVar7;
  ulong uVar8;
  CVehicleFlags CVar9;
  CVector *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  bool bVar15;
  RwV3d local_b0;
  CEventKnockOffBike CStack_a0;
  
                    /* Unresolved local var: float fStoppieAngle@[???]
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: float Forwardness@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  if (this->pBikeHandling->fStoppieBalancePoint -
      ((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zy <= 0.36) {
    if (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x3 >> 6 & 1) != 0) {
      pCVar10 = &(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed;
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector vecNorm@[???]
                       Unresolved local var: CEventKnockOffBike event@[???]
                       Begin: inline CVector operator-(CVector * v) */
      local_b0.z = -(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      local_b0.y = -(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      local_b0.x = -(pCVar10->super_RwV3d).x;
      CVector::Normalise((CVector *)&local_b0);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar11 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
      fVar13 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
      fVar12 = (pCVar10->super_RwV3d).x;
      fVar11 = (this->super_CVehicle).super_CPhysical.m_fMass *
               SQRT(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13);
      nWeaponType = WEAPONTYPE_DROWNING;
      nDirn = '\0';
      bVar15 = false;
      goto LAB_0078733c;
    }
  }
  else if ((((this->m_aWheelCounts[0] != 0.0) || (this->m_aWheelCounts[1] != 0.0)) ||
           (this->m_aWheelCounts[2] != 0.0)) || (this->m_aWheelCounts[3] != 0.0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEventKnockOffBike event@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_b0.z = 1.0;
    local_b0.x = 0.0;
    local_b0.y = 0.0;
    fVar11 = 0.0;
    nWeaponType = WEAPONTYPE_FALL;
    nDirn = '\x01';
    bVar15 = true;
LAB_0078733c:
    CEventKnockOffBike::CEventKnockOffBike
              (&CStack_a0,&this->super_CVehicle,
               &(this->super_CVehicle).super_CPhysical.m_vecMoveSpeed,(CVector *)&local_b0,fVar11,
               0.0,nWeaponType,nDirn,0,(CPed *)0x0,bVar15,false);
    pCVar6 = (this->super_CVehicle).pDriver;
    if (pCVar6 != (CPed *)0x0) {
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pCVar6->m_pPedIntelligence->m_eventGroup,&CStack_a0.super_CEvent,false);
    }
    pCVar6 = (this->super_CVehicle).pPassengers[0];
    if (pCVar6 != (CPed *)0x0) {
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pCVar6->m_pPedIntelligence->m_eventGroup,&CStack_a0.super_CEvent,false);
    }
    CEventKnockOffBike::~CEventKnockOffBike(&CStack_a0);
  }
  pCVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar11 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y * pCVar7->yy +
           pCVar7->xy * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
           pCVar7->zy * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  pCVar5 = CPad::GetPad((uint)CtrlNum);
  bVar15 = CPad::GetExitVehicle(pCVar5);
  if (bVar15) {
    uVar8 = 0x20;
  }
  else {
    pCVar5 = CPad::GetPad((uint)CtrlNum);
    iVar3 = CPad::GetHandBrake(pCVar5);
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    uVar8 = (ulong)(iVar3 != 0) << 5;
  }
  (this->super_CVehicle).m_nVehicleFlags =
       (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffffffffdf | uVar8);
  pCVar5 = CPad::GetPad((uint)CtrlNum);
  iVar3 = CPad::GetSteeringLeftRight(pCVar5);
                    /* Begin: inline float GetTimeStep(void) */
  fVar12 = (this->super_CVehicle).fSteer;
  (this->super_CVehicle).fSteer =
       fVar12 + ((float)-(int)iVar3 * 0.0078125 - fVar12) * 0.2 * CTimer::ms_fTimeStep;
  pCVar5 = CPad::GetPad((uint)CtrlNum);
  iVar3 = CPad::GetSteeringUpDown(pCVar5);
  fVar12 = (this->RideAnimData).m_fLeanFwd;
  (this->RideAnimData).m_fLeanFwd =
       fVar12 + ((float)-(int)iVar3 * 0.0078125 - fVar12) * 0.2 * CTimer::ms_fTimeStep;
  fVar12 = CVehicle::GetNewSteeringAmt(&this->super_CVehicle);
  fVar13 = (this->RideAnimData).m_fLeanFwd;
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float Min(float v1, float v2) */
  fVar12 = fVar12 + (this->super_CVehicle).fSteer;
  if (fVar13 <= -1.0) {
    fVar13 = -1.0;
  }
  if (fVar12 <= -1.0) {
    fVar12 = -1.0;
  }
  fVar13 = (float)NEON_fminnm(fVar13,0x3f800000);
  fVar12 = (float)NEON_fminnm(fVar12,0x3f800000);
  (this->super_CVehicle).fSteer = fVar12;
  (this->RideAnimData).m_fLeanFwd = fVar13;
  pCVar5 = CPad::GetPad((uint)CtrlNum);
  iVar3 = CPad::GetAccelerate(pCVar5);
  pCVar5 = CPad::GetPad((uint)CtrlNum);
  iVar4 = CPad::GetBrake(pCVar5);
  fVar12 = (float)((int)iVar3 - (int)iVar4) / 255.0;
  if (0.01 <= ABS(fVar11)) {
    if (fVar11 < 0.0) {
      if (0.0 <= fVar12) {
        (this->super_CVehicle).m_fGasPedal = 0.0;
        (this->super_CVehicle).m_fBrakePedal = fVar12;
        cVar1 = (this->super_CVehicle).AutoPilot.RecordingNumber;
        goto joined_r0x0078757c;
      }
    }
    else if (fVar12 < 0.0) {
      (this->super_CVehicle).m_fGasPedal = 0.0;
      (this->super_CVehicle).m_fBrakePedal = -fVar12;
      cVar1 = (this->super_CVehicle).AutoPilot.RecordingNumber;
      goto joined_r0x0078757c;
    }
  }
  else {
    pCVar5 = CPad::GetPad((uint)CtrlNum);
    iVar3 = CPad::GetAccelerate(pCVar5);
    if (0x96 < iVar3) {
      pCVar5 = CPad::GetPad((uint)CtrlNum);
      iVar3 = CPad::GetBrake(pCVar5);
      if ((0x96 < iVar3) && ((this->super_CVehicle).m_vehicleType != 10)) {
        pCVar5 = CPad::GetPad((uint)CtrlNum);
        iVar3 = CPad::GetAccelerate(pCVar5);
        (this->super_CVehicle).m_fGasPedal = (float)(int)iVar3 / 255.0;
        pCVar5 = CPad::GetPad((uint)CtrlNum);
        iVar3 = CPad::GetBrake(pCVar5);
        (this->super_CVehicle).m_fBrakePedal = (float)(int)iVar3 / 255.0;
        this->nBrakesOn = 1;
        cVar1 = (this->super_CVehicle).AutoPilot.RecordingNumber;
        goto joined_r0x0078757c;
      }
    }
  }
  (this->super_CVehicle).m_fGasPedal = fVar12;
  (this->super_CVehicle).m_fBrakePedal = 0.0;
  cVar1 = (this->super_CVehicle).AutoPilot.RecordingNumber;
joined_r0x0078757c:
  if (((long)cVar1 < 0) || (CVehicleRecording::bUseCarAI[cVar1] != false)) {
    (this->super_CVehicle).m_fSteerAngle =
         (this->super_CVehicle).fSteer *
         ((((this->super_CVehicle).pHandling)->fSteeringLock * 3.1415927) / 180.0);
  }
  uVar2 = CTimer::m_snTimeInMilliseconds;
  CVar9 = (this->super_CVehicle).m_nVehicleFlags;
  if ((CVar9._0_4_ >> 0xc & 1) != 0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if ((CTimer::m_snTimeInMilliseconds >> 0xc & 3) < 3) {
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
      (this->super_CVehicle).m_fGasPedal = 1.0;
    }
    if (((uVar2 >> 10) + 6 & 0xc) < 0xc) {
      (this->super_CVehicle).m_fBrakePedal = 0.0;
    }
    fVar11 = *(float *)(&DAT_008618a8 + (ulong)(uVar2 >> 0xb & 1) * 4);
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    (this->super_CVehicle).m_nVehicleFlags = (CVehicleFlags)((ulong)CVar9 & 0xffffffffffffffdf);
    (this->super_CVehicle).m_fSteerAngle = (this->super_CVehicle).m_fSteerAngle + fVar11;
  }
  pCVar5 = CPad::GetPad(0);
  if ((pCVar5->DisablePlayerControls != 0) && (CGameLogic::SkipState != 2)) {
                    /* Begin: lexical_block_26
                       Unresolved local var: float Speed@[???]
                       Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
    (this->super_CVehicle).m_fGasPedal = 0.0;
    (this->super_CVehicle).m_fBrakePedal = 1.0;
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags | 0x20);
    this_00 = FindPlayerPed(-1);
    CPlayerPed::KeepAreaAroundPlayerClear(this_00);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar12 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar11 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar13 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar14 = SQRT(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13);
    if (0.28 < fVar14) {
      fVar14 = 0.28 / fVar14;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x = fVar12 * fVar14;
      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y = fVar11 * fVar14;
      (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar13 * fVar14;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x787234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x787234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x787238` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x787238` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x787238` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x787238` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x787238` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(unique, 0x10000922, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x787238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a5b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x787240` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x787240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x787244` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x787244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x787250` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 13 | `0x787258` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3eb851ec, 4)` | Floating-point less-than-or-equal |
| 14 | `0x787258` | **CBRANCH** | `` | `(ram, 0x7872c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x78725c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x78725c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x787260` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 18 | `0x787264` | **CBRANCH** | `` | `(ram, 0x78728c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 19 | `0x787268` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x787268` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x787268` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x78726c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 23 | `0x787270` | **CBRANCH** | `` | `(ram, 0x78728c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 24 | `0x787274` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x787274` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x787274` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000205, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x787278` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 28 | `0x78727c` | **CBRANCH** | `` | `(ram, 0x78728c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 29 | `0x787280` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x787280` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x920, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x787280` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000215, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x787284` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 33 | `0x787288` | **CBRANCH** | `` | `(ram, 0x787388, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 34 | `0x787290` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 35 | `0x78729c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 36 | `0x78729c` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x78729c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x7872a4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7872a8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7872ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x7872b4` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |
| 42 | `0x7872b8` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x7872bc` | **COPY** | `(stack, 0xffffffffffffff40, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x7872c4` | **BRANCH** | `` | `(ram, 0x78733c, 1)` | Unconditional jump to target address |
| 45 | `0x7872c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x7872c8` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7872c8` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000235, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7872c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000689, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7872cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000167, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x7872cc` | **CBRANCH** | `` | `(ram, 0x787388, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7872cc` | **INT_RIGHT** | `(unique, 0x10000166, 1)` | `(unique, 0x10000bc9, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x7872cc` | **INT_AND** | `(unique, 0x10000167, 1)` | `(unique, 0x10000166, 1), (const, 0x1, 1)` | Bitwise AND |
| 53 | `0x7872cc` | **CAST** | `(unique, 0x10000bc9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 54 | `0x7872d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000699, 8)` | Load value from memory address |
| 55 | `0x7872d4` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7872d4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7872d4` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7872d4` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7872d4` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100006a1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7872d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 61 | `0x7872d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 62 | `0x7872d8` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7872d8` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7872d8` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7872d8` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7872d8` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(unique, 0x100006b1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7872d8` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(unique, 0x100006c1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7872d8` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x10000942, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7872d8` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(unique, 0x10000952, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7872d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7872d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7872dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7872e0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 74 | `0x7872e4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 75 | `0x7872e8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 76 | `0x7872ec` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 77 | `0x7872ec` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 78 | `0x7872ec` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 79 | `0x7872f4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000bca, 8)` | Direct function call |
| 80 | `0x7872f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7872f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7872f4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7872f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7872f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7872f4` | **CAST** | `(unique, 0x10000bca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x7872f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 87 | `0x7872f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x7872f8` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7872f8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7872f8` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7872f8` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7872f8` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(unique, 0x100006d1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7872f8` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0x100006e1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7872f8` | **PTRSUB** | `(unique, 0x10000a8b, 8)` | `(unique, 0x10000962, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7872f8` | **PTRSUB** | `(unique, 0x10000a9b, 8)` | `(unique, 0x10000972, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7872f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7872f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a9b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7872fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f1, 8)` | Load value from memory address |
| 99 | `0x7872fc` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7872fc` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x787300` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x787300` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x787300` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x787300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f9, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x787308` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x78730c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 107 | `0x78730c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x787310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 109 | `0x787310` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x787314` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 111 | `0x787318` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 112 | `0x787324` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| 113 | `0x787330` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x787338` | **COPY** | `(stack, 0xffffffffffffff40, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x78733c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x78733c` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x78733c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x78733c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x78733c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x78733c` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (register, 0x4028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x78733c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x78733c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x78733c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x78733c` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x78733c` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x100002bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x78733c` | **PTRSUB** | `(register, 0x4010, 8)` | `(unique, 0x10000709, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x787344` | **CALL** | `` | `(ram, 0x322ed0, 8), (register, 0x4000, 8), (unique, 0x10000bd2, 8), (...` | Direct function call |
| 128 | `0x787344` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x787344` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x787344` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x787344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x787344` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x787344` | **PTRSUB** | `(unique, 0x10000bd2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x787344` | **CAST** | `(unique, 0x10000bda, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 135 | `0x787348` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x787348` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x787348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x78734c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x78734c` | **CBRANCH** | `` | `(ram, 0x787364, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x787350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x787350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x787354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x78735c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x787360` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000be2, 8), (c...` | Direct function call |
| 145 | `0x787360` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x787360` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x787360` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x787360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x787360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x787360` | **PTRSUB** | `(unique, 0x10000be2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x787364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x787364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x787364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x787364` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x787364` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x787364` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x787364` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x787364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f5, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x787368` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x787368` | **CBRANCH** | `` | `(ram, 0x787380, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 161 | `0x78736c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x78736c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x787370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x787378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x78737c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000bea, 8), (c...` | Direct function call |
| 166 | `0x78737c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x78737c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x78737c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x78737c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x78737c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x78737c` | **PTRSUB** | `(unique, 0x10000bea, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x787380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x787380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x787380` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x787380` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x787380` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x787380` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x787384` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 179 | `0x787384` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x787384` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x787384` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x787384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x787384` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x787388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x787388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x787388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x787388` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x787388` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x787388` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x787388` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x787388` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x787388` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x10000729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x787388` | **PTRSUB** | `(unique, 0x10000aab, 8)` | `(unique, 0x10000992, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x787388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x78738c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000739, 8)` | Load value from memory address |
| 196 | `0x78738c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 197 | `0x78738c` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x78738c` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x78738c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x78738c` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x78738c` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x78738c` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x78738c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000741, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x78738c` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0x10000751, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x78738c` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0x100009aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x78738c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000abb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x787390` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x787390` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x787390` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x787390` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0x10000761, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x787390` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(unique, 0x100009ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x787390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000acb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x787398` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 214 | `0x787398` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 215 | `0x787398` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x787398` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x78739c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x78739c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7873a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 220 | `0x7873a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 221 | `0x7873a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x7873ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 223 | `0x7873ac` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x7873b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 225 | `0x7873b0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 226 | `0x7873b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7873b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7873b0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7873b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7873b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7873b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325c50, 8), (register, 0x4000, 8)` | Direct function call |
| 232 | `0x7873b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7873b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7873b4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7873b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7873b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7873b8` | **CBRANCH** | `` | `(ram, 0x7873c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 238 | `0x7873bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 239 | `0x7873c0` | **BRANCH** | `` | `(ram, 0x7873dc, 1)` | Unconditional jump to target address |
| 240 | `0x7873c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 241 | `0x7873c8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 242 | `0x7873c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7873c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7873c8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7873c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7873c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7873cc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31f6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 248 | `0x7873cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7873cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7873cc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7873cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7873cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7873d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 254 | `0x7873d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 255 | `0x7873d8` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 256 | `0x7873dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x7873dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7873dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7873dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7873dc` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7873dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7873dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7873dc` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7873dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000385, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7873e4` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000bf2, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 266 | `0x7873e4` | **CAST** | `(unique, 0x10000bf2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 267 | `0x7873e8` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Bitwise OR |
| 268 | `0x7873ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bfa, 8)` | Store value to memory address |
| 269 | `0x7873ec` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7873ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7873ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7873ec` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7873ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000395, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7873ec` | **CAST** | `(unique, 0x10000bfa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 275 | `0x7873f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 276 | `0x7873f0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 277 | `0x7873f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7873f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7873f0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7873f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7873f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7873f4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4000, 8)` | Direct function call |
| 283 | `0x7873f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7873f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7873f4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7873f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7873f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7873fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 289 | `0x7873fc` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7873fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a5, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x787418` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 292 | `0x787418` | **INT_2COMP** | `(unique, 0x10000128, 4)` | `(unique, 0x9f00, 4)` | Two's complement negation (unary minus) |
| 293 | `0x787420` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000128, 4)` | P-code operation |
| 294 | `0x787424` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 295 | `0x787424` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 296 | `0x787428` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 297 | `0x78742c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 298 | `0x78742c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 299 | `0x787434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 300 | `0x787434` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x787434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x787434` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x787434` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x787434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b5, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x787438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 306 | `0x787438` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 307 | `0x787438` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x787438` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x787438` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x787438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x787438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x78743c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3275d0, 8), (register, 0x4000, 8)` | Direct function call |
| 313 | `0x78743c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x78743c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x78743c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x78743c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x78743c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x787440` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x787440` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x787440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x787444` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 322 | `0x787444` | **INT_2COMP** | `(unique, 0x1000012c, 4)` | `(unique, 0x9f00, 4)` | Two's complement negation (unary minus) |
| 323 | `0x78744c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000012c, 4)` | P-code operation |
| 324 | `0x787450` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 325 | `0x787450` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 326 | `0x787454` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 327 | `0x787458` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 328 | `0x787458` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 329 | `0x787460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 330 | `0x787460` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x787460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x787460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x787460` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x787460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x787464` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328570, 8), (unique, 0x10000c02, 8)` | Direct function call |
| 336 | `0x787464` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x787464` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x787464` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x787464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x787464` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x787464` | **PTRSUB** | `(unique, 0x10000c02, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 342 | `0x787468` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 343 | `0x787468` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x787468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e5, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x78746c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x78746c` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x78746c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x787478` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 349 | `0x78747c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 350 | `0x78747c` | **CBRANCH** | `` | `(ram, 0x787480, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 351 | `0x78747c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 352 | `0x787480` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 353 | `0x787480` | **CBRANCH** | `` | `(ram, 0x787484, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 354 | `0x787480` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 355 | `0x787480` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x787484` | **CALLOTHER** | `(unique, 0x10000c0a, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 357 | `0x787484` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x787484` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000c0a, 4)` | Type cast without changing bit representation |
| 359 | `0x787488` | **CALLOTHER** | `(unique, 0x10000c0e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 360 | `0x787488` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c0e, 4)` | Type cast without changing bit representation |
| 361 | `0x787490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 362 | `0x787490` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x787490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x787490` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x787490` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x787490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000405, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x787494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 368 | `0x787494` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x787494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x787494` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x787494` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x787494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000415, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x787498` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 374 | `0x787498` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 375 | `0x787498` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x787498` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x787498` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x787498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x787498` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x78749c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 381 | `0x78749c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x78749c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x78749c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x78749c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x78749c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7874a0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 387 | `0x7874a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 388 | `0x7874a8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 389 | `0x7874a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7874a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7874a8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7874a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7874a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7874ac` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 395 | `0x7874ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7874ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7874ac` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7874ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7874ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7874c0` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 401 | `0x7874c0` | **INT_SUB** | `(unique, 0x78100, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer subtraction |
| 402 | `0x7874c4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78100, 4)` | P-code operation |
| 403 | `0x7874c8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 404 | `0x7874cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 405 | `0x7874d0` | **FLOAT_DIV** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 406 | `0x7874d4` | **CBRANCH** | `` | `(ram, 0x787560, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 407 | `0x7874dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 408 | `0x7874dc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 409 | `0x7874dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7874dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7874dc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7874dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7874dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7874e0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 415 | `0x7874e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7874e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7874e0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7874e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7874e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7874ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x96, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 421 | `0x7874ec` | **CBRANCH** | `` | `(ram, 0x78758c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 422 | `0x7874f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 423 | `0x7874f4` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 424 | `0x7874f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7874f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7874f4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7874f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7874f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7874f8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 430 | `0x7874f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7874f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7874f8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7874f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7874f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x787504` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x96, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 436 | `0x787504` | **CBRANCH** | `` | `(ram, 0x78758c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 437 | `0x787508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 438 | `0x787508` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x787508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000425, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x78750c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 441 | `0x787510` | **CBRANCH** | `` | `(ram, 0x78758c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 442 | `0x787518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 443 | `0x787518` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 444 | `0x787518` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x787518` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x787518` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x787518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x787518` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x78751c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 450 | `0x78751c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x78751c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x78751c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x78751c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x78751c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x787520` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 456 | `0x787524` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 457 | `0x787528` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 458 | `0x787530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 459 | `0x787530` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x787530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x787530` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x787530` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x787530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000435, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x787534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 465 | `0x787534` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 466 | `0x787534` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x787534` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x787534` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x787534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x787534` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x787538` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 472 | `0x787538` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x787538` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x787538` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x787538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x787538` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x78753c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 478 | `0x787540` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 479 | `0x787548` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 480 | `0x78754c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 481 | `0x78754c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x78754c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x78754c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x78754c` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x78754c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000445, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x787550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 487 | `0x787550` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x787550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x787550` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x787550` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x787554` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 492 | `0x787554` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x787554` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(unique, 0x1000045d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x787554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d9, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x787560` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than |
| 496 | `0x787564` | **CBRANCH** | `` | `(ram, 0x787584, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 497 | `0x787568` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 498 | `0x78756c` | **CBRANCH** | `` | `(ram, 0x78758c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 499 | `0x787570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 500 | `0x787570` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x787570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x787570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x787570` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x787570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046d, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x787574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 506 | `0x787574` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x787574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x787574` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x787574` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x787574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047d, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x787578` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 512 | `0x787578` | **INT_SEXT** | `(unique, 0x10000b7d, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 513 | `0x787578` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x787578` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x1000048d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x787578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007f9, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x78757c` | **INT_SLESS** | `(unique, 0x10000b85, 1)` | `(unique, 0x10000b7d, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 517 | `0x78757c` | **CBRANCH** | `` | `(ram, 0x78759c, 1), (unique, 0x10000b85, 1)` | Conditional branch based on boolean condition |
| 518 | `0x78757c` | **MULTIEQUAL** | `(unique, 0x10000b86, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x78757c` | **MULTIEQUAL** | `(unique, 0x10000b8e, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x78757c` | **MULTIEQUAL** | `(unique, 0x10000b92, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x78757c` | **MULTIEQUAL** | `(unique, 0x10000b96, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x78757c` | **MULTIEQUAL** | `(unique, 0x10000b9a, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x78757c` | **MULTIEQUAL** | `(unique, 0x4b100, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x787584` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than |
| 525 | `0x787588` | **CBRANCH** | `` | `(ram, 0x7876dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 526 | `0x78758c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 527 | `0x78758c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x78758c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x78758c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x78758c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x78758c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x78758c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x78758c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x78758c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x78758c` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x78758c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000049d, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x787590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 538 | `0x787590` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x787590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x787590` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x787590` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x787590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ad, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x787594` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 544 | `0x787594` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x787594` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(unique, 0x100004bd, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x787594` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000819, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7875a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bd, 8), (unique, 0x10000b7d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x7875a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 549 | `0x7875a4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(const, 0x0, 8), (const, 0xa97710, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x7875a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 551 | `0x7875a8` | **CBRANCH** | `` | `(ram, 0x7875d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 552 | `0x7875ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 553 | `0x7875ac` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x7875ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004cd, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x7875b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 556 | `0x7875b8` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7875b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004dd, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7875bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x7875bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7875c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 561 | `0x7875cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 562 | `0x7875d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 563 | `0x7875d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 564 | `0x7875d4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(unique, 0x10000b92, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7875d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000b96, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7875d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000b9a, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7875d4` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x7875d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f5, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7875d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 570 | `0x7875d8` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (unique, 0x10000b92, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7875d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000b96, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7875d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000b9a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7875d8` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x7875d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000505, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x7875d8` | **COPY** | `(unique, 0x10000bc5, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 576 | `0x7875dc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 577 | `0x7875dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 578 | `0x7875dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 579 | `0x7875dc` | **CBRANCH** | `` | `(ram, 0x78763c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 580 | `0x7875dc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 581 | `0x7875ec` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 582 | `0x7875ec` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 583 | `0x7875f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 584 | `0x7875f4` | **CBRANCH** | `` | `(ram, 0x787600, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 585 | `0x7875fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 586 | `0x7875fc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7875fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7875fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7875fc` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7875fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000515, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x787600` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bc5, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 592 | `0x787600` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x787600` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x787600` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x787604` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x6, 4)` | Integer addition |
| 596 | `0x787608` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xc, 4)` | Bitwise AND |
| 597 | `0x787610` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 598 | `0x787610` | **CBRANCH** | `` | `(ram, 0x787618, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 599 | `0x787614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 600 | `0x787614` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x787614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x787614` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x787614` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x787614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000525, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x787618` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x787618` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x787618` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x78761c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000bc5, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 609 | `0x78761c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 610 | `0x787624` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 611 | `0x787624` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x787624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000535, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x787628` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 614 | `0x787628` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 615 | `0x787628` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001b5, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x787628` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c12, 8)` | Load value from memory address |
| 617 | `0x787628` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(const, 0x0, 8), (const, 0x8618a8, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x787628` | **CAST** | `(unique, 0x10000c12, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 619 | `0x78762c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000c1a, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 620 | `0x78762c` | **CAST** | `(unique, 0x10000c1a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 621 | `0x787630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c22, 8)` | Store value to memory address |
| 622 | `0x787630` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x787630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x787630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x787630` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x787630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000545, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x787630` | **CAST** | `(unique, 0x10000c22, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 628 | `0x787634` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 629 | `0x787638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 630 | `0x787638` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x787638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x787638` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x787638` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x787638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000555, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x78763c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x78763c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x78763c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x787640` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 639 | `0x787640` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000b86, 8), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x787640` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000b8e, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x787640` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x787640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x787640` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x787644` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 645 | `0x787644` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x787648` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 647 | `0x787648` | **CBRANCH** | `` | `(ram, 0x7876c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 648 | `0x787658` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 649 | `0x78765c` | **CBRANCH** | `` | `(ram, 0x7876c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 650 | `0x787660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 651 | `0x787660` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x787660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x78766c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bad, 8), (const, 0x0, 4)` | Store value to memory address |
| 654 | `0x78766c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x78766c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x78766c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x78766c` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x78766c` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(unique, 0x10000ba5, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x78766c` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x78766c` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(unique, 0x10000bb5, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x78766c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bbd, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 662 | `0x787670` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000c2a, 8), (const, 0x20, 8)` | Bitwise OR |
| 663 | `0x787670` | **CAST** | `(unique, 0x10000c2a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 664 | `0x787674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c32, 8)` | Store value to memory address |
| 665 | `0x787674` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x787674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x787674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x787674` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x787674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000058d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x787674` | **CAST** | `(unique, 0x10000c32, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 671 | `0x787678` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 672 | `0x787678` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x787678` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x787678` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x787678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x787678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x78767c` | **CALL** | `` | `(ram, 0x3204c0, 8), (register, 0x4000, 8)` | Direct function call |
| 678 | `0x78767c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x78767c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x78767c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x78767c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x78767c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x787680` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000889, 8)` | Load value from memory address |
| 684 | `0x787680` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 685 | `0x787680` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x787680` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x787680` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x787680` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x100005ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x787680` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x1000059d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x787680` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x787680` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000891, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x787680` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x100008a1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x787680` | **PTRSUB** | `(unique, 0x10000adb, 8)` | `(unique, 0x100009ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x787680` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000adb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x787684` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 696 | `0x787684` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x787684` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x787684` | **PTRSUB** | `(unique, 0x100009fa, 8)` | `(unique, 0x100008b1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x787684` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x100009fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x787684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000aeb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x787690` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 702 | `0x787694` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 703 | `0x787694` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 704 | `0x787698` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 705 | `0x787698` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 706 | `0x78769c` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 707 | `0x7876a4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e8f5c29, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 708 | `0x7876a4` | **CBRANCH** | `` | `(ram, 0x7876c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 709 | `0x7876a8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3e8f5c29, 4), (register, 0x5080, 4)` | Floating-point division |
| 710 | `0x7876ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 711 | `0x7876b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 712 | `0x7876b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 713 | `0x7876b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c1, 8), (register, 0x5020, 4)` | Store value to memory address |
| 714 | `0x7876b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 715 | `0x7876b8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7876b8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7876b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7876b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7876b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x7876b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x7876b8` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x7876b8` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x7876b8` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x7876b8` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x100005e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x7876b8` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(unique, 0x100005d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x7876b8` | **PTRSUB** | `(unique, 0x100008d9, 8)` | `(unique, 0x100005ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x7876b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008c9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x7876b8` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(unique, 0x100008d9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x7876b8` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x10000a12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x7876b8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000afb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x7876bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 732 | `0x7876bc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x7876bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7876bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x7876bc` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x7876bc` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x7876bc` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(unique, 0x100008e9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x7876bc` | **PTRSUB** | `(unique, 0x10000b0b, 8)` | `(unique, 0x10000a22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7876bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b0b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x7876c0` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x7876c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x7876c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x7876d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 744 | `0x7876d8` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 745 | `0x7876d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 746 | `0x7876d8` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 747 | `0x7876dc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 748 | `0x7876e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 749 | `0x7876e0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7876e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7876e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7876e0` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7876e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060d, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x7876e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 755 | `0x7876e4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7876e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7876e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7876e4` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x7876e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000061d, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x7876e8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 761 | `0x7876e8` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7876e8` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(unique, 0x1000062d, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x7876e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000909, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SUB | Integer subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 2) | ? | — | 1095 | 1098 | 3 |
| iVar3 | (register, 0x4000, 2) | ? | — | 346 | 373 | 27 |
| iVar3 | (register, 0x4000, 2) | ? | — | 408 | 416 | 8 |
| iVar3 | (register, 0x4000, 2) | ? | — | 511 | 513 | 2 |
| iVar3 | (register, 0x4000, 2) | ? | — | 573 | 587 | 14 |
| iVar3 | (register, 0x4000, 2) | ? | — | 593 | 607 | 14 |
| iVar3 | (register, 0x4000, 2) | ? | — | 627 | 629 | 2 |
| iVar3 | (register, 0x4000, 2) | ? | — | 647 | 649 | 2 |
| iVar4 | (register, 0x4000, 2) | ? | — | 519 | 535 | 16 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 326 | 328 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1093 | 1095 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 344 | 346 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 406 | 408 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 509 | 511 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 517 | 519 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 571 | 573 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 591 | 593 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 625 | 627 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 645 | 647 | 2 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 830 | 5080 | 4250 |
| this_00 | (register, 0x4000, 8) | ? | — | 864 | 866 | 2 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 1050 | 5302 | 4252 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 1049 | 5302 | 4253 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 1083 | 5302 | 4219 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 668 | 5302 | 4634 |
| cVar1 | (unique, 0x4b100, 1) | ? | — | 1006 | 5302 | 4296 |
| uVar2 | (unique, 0x10000bc5, 4) | ? | — | 760 | 5320 | 4560 |
| uVar8 | (register, 0x4040, 8) | ? | — | 340 | 2350 | 2010 |
| uVar8 | (register, 0x4040, 8) | ? | — | 334 | 2350 | 2016 |
| uVar8 | (register, 0x4040, 8) | ? | — | 1105 | 2350 | 1245 |
| CVar9 | (register, 0x4040, 8) | ? | — | 722 | 5333 | 4611 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 4982 | 5217 | 235 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1164 | 1194 | 30 |
| fVar11 | (register, 0x5000, 4) | ? | — | 217 | 2513 | 2296 |
| fVar11 | (register, 0x5000, 4) | ? | — | 195 | 2513 | 2318 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1208 | 2513 | 1305 |
| fVar11 | (register, 0x5000, 4) | ? | — | 874 | 931 | 57 |
| fVar11 | (register, 0x5020, 4) | ? | — | 812 | 820 | 8 |
| fVar11 | (register, 0x5100, 4) | ? | — | 324 | 4164 | 3840 |
| nWeaponType | (register, 0x4020, 4) | ? | — | 217 | 4096 | 3879 |
| nWeaponType | (register, 0x4020, 4) | ? | — | 4094 | 4096 | 2 |
| nWeaponType | (register, 0x4020, 4) | ? | — | 4095 | 4096 | 1 |
| nDirn | (register, 0x4028, 1) | ? | — | 217 | 4734 | 4517 |
| nDirn | (register, 0x4028, 1) | ? | — | 4732 | 4734 | 2 |
| nDirn | (register, 0x4028, 1) | ? | — | 4733 | 4734 | 1 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 219 | 4999 | 4780 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 243 | 5004 | 4761 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 276 | 5019 | 4743 |
| CtrlNum | (register, 0x4008, 1) | ? | — | 1952 | 1961 | 9 |
| local_b0 | (unique, 0x10000b86, 8) | ? | — | 4317 | 5297 | 980 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4325 | 4325 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4327 | 5310 | 983 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4290 | 4291 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4291 | 4327 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4292 | 4327 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4292 | 4329 | 37 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4293 | 4329 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4294 | 4329 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4294 | 4326 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4295 | 4326 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4295 | 4325 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4296 | 4325 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4296 | 4297 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4297 | 4328 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4298 | 4299 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4299 | 4328 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4300 | 4328 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4300 | 4301 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4301 | 4302 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4302 | 4303 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4303 | 4304 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4304 | 4305 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4305 | 4306 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4306 | 4307 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4307 | 4308 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4308 | 5297 | 989 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4309 | 4310 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4310 | 4323 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4311 | 4312 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4312 | 4323 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4313 | 4314 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4314 | 4315 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4315 | 4316 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4316 | 5297 | 981 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4323 | 5297 | 974 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4317 | 4318 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4318 | 4319 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 4319 | 4319 | 0 |
| fVar12 | (register, 0x5000, 4) | ? | — | 349 | 401 | 52 |
| fVar12 | (register, 0x5000, 4) | ? | — | 410 | 444 | 34 |
| fVar12 | (register, 0x5000, 4) | ? | — | 502 | 2511 | 2009 |
| fVar12 | (register, 0x5000, 4) | ? | — | 472 | 2511 | 2039 |
| fVar12 | (register, 0x5000, 4) | ? | — | 496 | 2511 | 2015 |
| fVar12 | (register, 0x5000, 4) | ? | — | 449 | 472 | 23 |
| fVar12 | (register, 0x5000, 4) | ? | — | 505 | 5331 | 4826 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1176 | 1199 | 23 |
| fVar12 | (register, 0x5020, 4) | ? | — | 868 | 926 | 58 |
| fVar12 | (register, 0x5140, 4) | ? | — | 562 | 4172 | 3610 |
| this | (register, 0x4000, 8) | ? | — | 4964 | 5329 | 365 |
| fVar13 | (register, 0x5020, 4) | ? | — | 501 | 2721 | 2220 |
| fVar13 | (register, 0x5020, 4) | ? | — | 484 | 2721 | 2237 |
| fVar13 | (register, 0x5020, 4) | ? | — | 507 | 5330 | 4823 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1170 | 1201 | 31 |
| fVar13 | (register, 0x5040, 4) | ? | — | 457 | 2721 | 2264 |
| fVar13 | (register, 0x5040, 4) | ? | — | 880 | 936 | 56 |
| fVar14 | (register, 0x5060, 4) | ? | — | 921 | 936 | 15 |
| fVar14 | (register, 0x5080, 4) | ? | — | 901 | 921 | 20 |
| bVar15 | (register, 0x4000, 1) | ? | — | 328 | 333 | 5 |
| bVar15 | (stack, 0xffffffffffffff40, 1) | ? | — | 217 | 4245 | 4028 |
| bVar15 | (stack, 0xffffffffffffff40, 1) | ? | — | 210 | 4245 | 4035 |
| bVar15 | (stack, 0xffffffffffffff40, 1) | ? | — | 1238 | 4245 | 3007 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CtrlNum | typedef uint8 uchar | 1 |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x4b100, 1) | 0x78757c | INT_SEXT@0x787578 |
| uVar8 | (register, 0x4040, 8) | 0x7873dc | INT_OR@0x7873e8 |
| fVar11 | (register, 0x5000, 4) | 0x78733c | CALL@0x787344 |
| nWeaponType | (register, 0x4020, 4) | 0x78733c | CALL@0x787344 |
| nDirn | (register, 0x4028, 1) | 0x78733c | CALL@0x787344 |
| local_b0 | (unique, 0x10000b86, 8) | 0x78757c | INDIRECT@0x787640 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x78733c | INDIRECT@0x787344 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x787364 | INDIRECT@0x78737c, MULTIEQUAL@0x787380 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x787380 | INDIRECT@0x787384 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x787388 | INDIRECT@0x7873b0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7873dc | INDIRECT@0x7873f0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x78758c | MULTIEQUAL@0x78757c |
| fVar12 | (register, 0x5000, 4) | 0x787484 | CALLOTHER@0x787488 |
| fVar13 | (register, 0x5020, 4) | 0x787480 | CALLOTHER@0x787484 |
| bVar15 | (stack, 0xffffffffffffff40, 1) | 0x78733c | CALL@0x787344 |

### SSA Def-Use Graph

Nodes: 111 | Edges: 330

## Decompiler AST

Nodes: 1574 | Edges: 1573

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x787214 | — |
| block_1 | BlockNode | B1 | 0x7872c8 | — |
| block_2 | BlockNode | B2 | 0x7872d0 | — |
| block_3 | BlockNode | B3 | 0x78725c | — |
| block_4 | BlockNode | B4 | 0x787268 | — |
| block_5 | BlockNode | B5 | 0x787274 | — |
| block_6 | BlockNode | B6 | 0x787280 | — |
| block_7 | BlockNode | B7 | 0x78728c | — |
| block_8 | BlockNode | B8 | 0x78733c | — |
| block_9 | BlockNode | B9 | 0x787350 | — |
| block_10 | BlockNode | B10 | 0x787364 | — |
| block_11 | BlockNode | B11 | 0x78736c | — |
| block_12 | BlockNode | B12 | 0x787380 | — |
| block_13 | BlockNode | B13 | 0x787388 | — |
| block_14 | BlockNode | B14 | 0x7873c4 | — |
| block_15 | BlockNode | B15 | 0x7873bc | — |
| block_16 | BlockNode | B16 | 0x7873dc | — |
| block_17 | BlockNode | B17 | 0x78747c | — |
| block_18 | BlockNode | B18 | 0x787480 | — |
| block_19 | BlockNode | B19 | 0x787480 | — |
| block_20 | BlockNode | B20 | 0x787484 | — |
| block_21 | BlockNode | B21 | 0x787560 | — |
| block_22 | BlockNode | B22 | 0x787568 | — |
| block_23 | BlockNode | B23 | 0x787570 | — |
| block_24 | BlockNode | B24 | 0x787584 | — |
| block_25 | BlockNode | B25 | 0x7876dc | — |
| block_26 | BlockNode | B26 | 0x7874d8 | — |
| block_27 | BlockNode | B27 | 0x7874f0 | — |
| block_28 | BlockNode | B28 | 0x787508 | — |
| block_29 | BlockNode | B29 | 0x787514 | — |
| block_30 | BlockNode | B30 | 0x78758c | — |
| block_31 | BlockNode | B31 | 0x78757c | — |
| block_32 | BlockNode | B32 | 0x78759c | — |
| block_33 | BlockNode | B33 | 0x7875ac | — |
| block_34 | BlockNode | B34 | 0x7875d8 | — |
| block_35 | BlockNode | B35 | 0x7875e0 | — |
| block_36 | BlockNode | B36 | 0x7875f8 | — |
| block_37 | BlockNode | B37 | 0x787600 | — |
| block_38 | BlockNode | B38 | 0x787614 | — |
| block_39 | BlockNode | B39 | 0x787618 | — |
| block_40 | BlockNode | B40 | 0x78763c | — |
| block_41 | BlockNode | B41 | 0x78764c | — |
| block_42 | BlockNode | B42 | 0x787660 | — |
| block_43 | BlockNode | B43 | 0x7876a8 | — |
| block_44 | BlockNode | B44 | 0x7876c0 | — |
| stmt_0 | StmtNode | load | 0x787234 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x787234 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x828, 8) | — | — |
| stmt_4 | StmtNode | load | 0x787238 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x787238 | 3 |
| expr_7 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x787238 | 4 |
| expr_9 | ExprNode | (unique, 0x10000661, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x787238 | 5 |
| expr_11 | ExprNode | (unique, 0x10000922, 8) (unique, 0x10000661, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x787238 | 6 |
| expr_13 | ExprNode | (unique, 0x10000a5b, 8) (unique, 0x10000922, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x787238 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a5b, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x787240 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x787240 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | load | 0x787244 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x787244 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x787250 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x787258 | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3eb851ec, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x787258 | 14 |
| expr_29 | ExprNode | None (ram, 0x7872c8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x78725c | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78725c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x787260 | 17 |
| expr_35 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x787264 | 18 |
| expr_37 | ExprNode | None (ram, 0x78728c, 1), (register, 0x101, 1) | — | — |
| stmt_38 | StmtNode | load | 0x787268 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x787268 | 20 |
| expr_41 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x787268 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x78726c | 22 |
| expr_45 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x787270 | 23 |
| expr_47 | ExprNode | None (ram, 0x78728c, 1), (register, 0x101, 1) | — | — |
| stmt_48 | StmtNode | load | 0x787274 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x787274 | 25 |
| expr_51 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x787274 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000205, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x787278 | 27 |
| expr_55 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x78727c | 28 |
| expr_57 | ExprNode | None (ram, 0x78728c, 1), (register, 0x101, 1) | — | — |
| stmt_58 | StmtNode | load | 0x787280 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x787280 | 30 |
| expr_61 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x920, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x787280 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000215, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x787284 | 32 |
| expr_65 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x787288 | 33 |
| expr_67 | ExprNode | None (ram, 0x787388, 1), (register, 0x101, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x787290 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x78729c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x78729c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x78729c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7872a4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7872a8 | 39 |
| expr_79 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7872ac | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7872b4 | 41 |
| expr_83 | ExprNode | (register, 0x4020, 4) (const, 0x36, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7872b8 | 42 |
| expr_85 | ExprNode | (register, 0x4028, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7872bc | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff40, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x7872c4 | 44 |
| expr_89 | ExprNode | None (ram, 0x78733c, 1) | — | — |
| stmt_90 | StmtNode | load | 0x7872c8 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7872c8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7872c8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000689, 8) (unique, 0x10000235, 8), (const, 0x568, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7872c8 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000689, 8), (const, 0x3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7872cc | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000167, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x7872cc | 50 |
| expr_101 | ExprNode | None (ram, 0x787388, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7872cc | 51 |
| expr_103 | ExprNode | (unique, 0x10000166, 1) (unique, 0x10000bc9, 1), (const, 0x6, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7872cc | 52 |
| expr_105 | ExprNode | (unique, 0x10000167, 1) (unique, 0x10000166, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7872cc | 53 |
| expr_107 | ExprNode | (unique, 0x10000bc9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | load | 0x7872d4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000699, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7872d4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7872d4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000255, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7872d4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000699, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7872d4 | 58 |
| expr_117 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7872d4 | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 8) (unique, 0x100006a1, 8), (const, 0x68, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7872d8 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_122 | StmtNode | load | 0x7872d8 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7872d8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7872d8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7872d8 | 64 |
| expr_129 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7872d8 | 65 |
| expr_131 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7872d8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000942, 8) (unique, 0x100006b1, 8), (const, 0x68, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7872d8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000952, 8) (unique, 0x100006c1, 8), (const, 0x68, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7872d8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000a6b, 8) (unique, 0x10000942, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7872d8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000a7b, 8) (unique, 0x10000952, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7872d8 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000a6b, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7872d8 | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a7b, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7872dc | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7872e0 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7872e4 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7872e8 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7872ec | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x7872ec | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7872ec | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | call | 0x7872f4 | 79 |
| expr_159 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x10000bca, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7872f4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x48a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7872f4 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5040, 4), (const, 0x48a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7872f4 | 82 |
| expr_165 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x48a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7872f4 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x48a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7872f4 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x48a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7872f4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000bca, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7872f8 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_174 | StmtNode | load | 0x7872f8 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7872f8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7872f8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7872f8 | 90 |
| expr_181 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7872f8 | 91 |
| expr_183 | ExprNode | (unique, 0x100006e1, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7872f8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000962, 8) (unique, 0x100006d1, 8), (const, 0x68, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7872f8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000972, 8) (unique, 0x100006e1, 8), (const, 0x68, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7872f8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000a8b, 8) (unique, 0x10000962, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7872f8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000a9b, 8) (unique, 0x10000972, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7872f8 | 96 |
| expr_193 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000a8b, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7872f8 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a9b, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x7872fc | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100006f1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7872fc | 99 |
| expr_199 | ExprNode | (unique, 0x100002a5, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7872fc | 100 |
| expr_201 | ExprNode | (unique, 0x100006f1, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x787300 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x787300 | 102 |
| expr_205 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x787300 | 103 |
| expr_207 | ExprNode | (unique, 0x100006f9, 8) (unique, 0x100002ad, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x787300 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006f9, 8), (const, 0xb0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x787308 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x78730c | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x78730c | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x787310 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x787310 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x787314 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x787318 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x787324 | 112 |
| expr_225 | ExprNode | (register, 0x4020, 4) (const, 0x35, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x787330 | 113 |
| expr_227 | ExprNode | (register, 0x4028, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x787338 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff40, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x78733c | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x78733c | 116 |
| expr_233 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (register, 0x4020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x78733c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff40, 1) (stack, 0xffffffffffffff40, 1), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x78733c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x78733c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x78733c | 120 |
| expr_241 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (register, 0x4028, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x78733c | 121 |
| expr_243 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x78733c | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x78733c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x78733c | 124 |
| expr_249 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x78733c | 125 |
| expr_251 | ExprNode | (unique, 0x10000709, 8) (unique, 0x100002bd, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x78733c | 126 |
| expr_253 | ExprNode | (register, 0x4010, 8) (unique, 0x10000709, 8), (const, 0x68, 8) | — | — |
| stmt_254 | StmtNode | call | 0x787344 | 127 |
| expr_255 | ExprNode | None (ram, 0x322ed0, 8), (register, 0x4000, 8), (unique, 0x10000bd2, 8), (reg... | — | — |
| stmt_256 | StmtNode | assignment | 0x787344 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xd9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x787344 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xd9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x787344 | 130 |
| expr_261 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xd9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x787344 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x787344 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x787344 | 133 |
| expr_267 | ExprNode | (unique, 0x10000bd2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x787344 | 134 |
| expr_269 | ExprNode | (unique, 0x10000bda, 8) (register, 0x4018, 8) | — | — |
| stmt_270 | StmtNode | load | 0x787348 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x787348 | 136 |
| expr_273 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x787348 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cd, 8), (const, 0x5a0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x78734c | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x78734c | 139 |
| expr_279 | ExprNode | None (ram, 0x787364, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | load | 0x787350 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x787350 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x787354 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x78735c | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x787360 | 144 |
| expr_289 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000be2, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x787360 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xf1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x787360 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xf1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x787360 | 147 |
| expr_295 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xf1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x787360 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x787360 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x787360 | 150 |
| expr_301 | ExprNode | (unique, 0x10000be2, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | load | 0x787364 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x787364 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x787364 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x787364 | 154 |
| expr_309 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x787364 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x787364 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x787364 | 157 |
| expr_315 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x787364 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f5, 8), (const, 0x5a8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x787368 | 159 |
| expr_319 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x787368 | 160 |
| expr_321 | ExprNode | None (ram, 0x787380, 1), (unique, 0x31600, 1) | — | — |
| stmt_322 | StmtNode | load | 0x78736c | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x78736c | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x787370 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x787378 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x78737c | 165 |
| expr_331 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000bea, 8), (cons... | — | — |
| stmt_332 | StmtNode | assignment | 0x78737c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x109, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x78737c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x109, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x78737c | 168 |
| expr_337 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x109, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x78737c | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x109, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x78737c | 170 |
| expr_341 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x109, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x78737c | 171 |
| expr_343 | ExprNode | (unique, 0x10000bea, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x787380 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x787380 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x787380 | 174 |
| expr_349 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x787380 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x787380 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x787380 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_356 | StmtNode | call | 0x787384 | 178 |
| expr_357 | ExprNode | None (ram, 0x322d20, 8), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x787384 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x112, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x787384 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x112, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x787384 | 181 |
| expr_363 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x112, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x787384 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x787384 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x112, 4) | — | — |
| stmt_368 | StmtNode | load | 0x787388 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x787388 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x787388 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x787388 | 187 |
| expr_375 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x787388 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x787388 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x787388 | 190 |
| expr_381 | ExprNode | (unique, 0x10000325, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x787388 | 191 |
| expr_383 | ExprNode | (unique, 0x10000729, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x787388 | 192 |
| expr_385 | ExprNode | (unique, 0x10000992, 8) (unique, 0x10000729, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x787388 | 193 |
| expr_387 | ExprNode | (unique, 0x10000aab, 8) (unique, 0x10000992, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x787388 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000aab, 8), (const, 0x18, 8) | — | — |
| stmt_390 | StmtNode | load | 0x78738c | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000739, 8) | — | — |
| stmt_392 | StmtNode | load | 0x78738c | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x78738c | 197 |
| expr_395 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x78738c | 198 |
| expr_397 | ExprNode | (unique, 0x10000345, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x78738c | 199 |
| expr_399 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x78738c | 200 |
| expr_401 | ExprNode | (unique, 0x10000739, 8) (unique, 0x10000345, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x78738c | 201 |
| expr_403 | ExprNode | (unique, 0x10000741, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x78738c | 202 |
| expr_405 | ExprNode | (unique, 0x10000751, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x78738c | 203 |
| expr_407 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000741, 8), (const, 0x68, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x78738c | 204 |
| expr_409 | ExprNode | (unique, 0x100009aa, 8) (unique, 0x10000751, 8), (const, 0x68, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x78738c | 205 |
| expr_411 | ExprNode | (unique, 0x10000abb, 8) (unique, 0x100009aa, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x78738c | 206 |
| expr_413 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000abb, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | load | 0x787390 | 207 |
| expr_415 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x787390 | 208 |
| expr_417 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x787390 | 209 |
| expr_419 | ExprNode | (unique, 0x10000761, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x787390 | 210 |
| expr_421 | ExprNode | (unique, 0x100009ba, 8) (unique, 0x10000761, 8), (const, 0x68, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x787390 | 211 |
| expr_423 | ExprNode | (unique, 0x10000acb, 8) (unique, 0x100009ba, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x787390 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000acb, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | load | 0x787398 | 213 |
| expr_427 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_428 | StmtNode | load | 0x787398 | 214 |
| expr_429 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x787398 | 215 |
| expr_431 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x787398 | 216 |
| expr_433 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_434 | StmtNode | load | 0x78739c | 217 |
| expr_435 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x78739c | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7873a4 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7873a8 | 220 |
| expr_441 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7873a8 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7873ac | 222 |
| expr_445 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7873ac | 223 |
| expr_447 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_448 | StmtNode | call | 0x7873b0 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7873b0 | 225 |
| expr_451 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7873b0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x146, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x787234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x787234 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x828, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x828, 8) | inferred |
| 2 | 0x787238 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x787238 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x787238 | (unique, 0x10000661, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 5 | 0x787238 | (unique, 0x10000922, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x0, 8)) | (unique, 0x10000922, 8) | (unique, 0x10000661, 8), (const, 0x0, 8) | inferred |
| 6 | 0x787238 | (unique, 0x10000a5b, 8) = ptrsub((unique, 0x10000922, 8), (const, 0x0, 8)) | (unique, 0x10000a5b, 8) | (unique, 0x10000922, 8), (const, 0x0, 8) | inferred |
| 7 | 0x787238 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a5b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a5b, 8), (const, 0x18, 8) | inferred |
| 8 | 0x787240 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x787240 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x787244 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x787244 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 12 | 0x787250 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x787258 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3eb851ec, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3eb851ec, 4) | inferred |
| 14 | 0x787258 | if ((unique, 0x2b00, 1)) goto (ram, 0x7872c8, 1) |  | (ram, 0x7872c8, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x78725c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x78725c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 17 | 0x787260 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x787264 | if ((register, 0x101, 1)) goto (ram, 0x78728c, 1) |  | (ram, 0x78728c, 1), (register, 0x101, 1) | inferred |
| 19 | 0x787268 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x787268 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 21 | 0x787268 | (unique, 0xc000, 8) = ptradd((unique, 0x100001f5, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 22 | 0x78726c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x787270 | if ((register, 0x101, 1)) goto (ram, 0x78728c, 1) |  | (ram, 0x78728c, 1), (register, 0x101, 1) | inferred |
| 24 | 0x787274 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x787274 | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 26 | 0x787274 | (unique, 0xc000, 8) = ptradd((unique, 0x10000205, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000205, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 27 | 0x787278 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x78727c | if ((register, 0x101, 1)) goto (ram, 0x78728c, 1) |  | (ram, 0x78728c, 1), (register, 0x101, 1) | inferred |
| 29 | 0x787280 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x787280 | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x920, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x920, 8) | inferred |
| 31 | 0x787280 | (unique, 0xc000, 8) = ptradd((unique, 0x10000215, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000215, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 32 | 0x787284 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x787288 | if ((register, 0x101, 1)) goto (ram, 0x787388, 1) |  | (ram, 0x787388, 1), (register, 0x101, 1) | inferred |
| 34 | 0x787290 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x3f800000, 4) | inferred |
| 35 | 0x78729c | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 36 | 0x78729c | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x78729c | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x7872a4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 39 | 0x7872a8 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 40 | 0x7872ac | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x7872b4 | (register, 0x4020, 4) = copy((const, 0x36, 4)) | (register, 0x4020, 4) | (const, 0x36, 4) | inferred |
| 42 | 0x7872b8 | (register, 0x4028, 1) = copy((const, 0x1, 1)) | (register, 0x4028, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x7872bc | (stack, 0xffffffffffffff40, 1) = copy((const, 0x1, 1)) | (stack, 0xffffffffffffff40, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x7872c4 | branch((ram, 0x78733c, 1)) |  | (ram, 0x78733c, 1) | inferred |
| 45 | 0x7872c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x7872c8 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7872c8 | (unique, 0x10000689, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x568, 8)) | (unique, 0x10000689, 8) | (unique, 0x10000235, 8), (const, 0x568, 8) | inferred |
| 48 | 0x7872c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000689, 8), (const, 0x3, 8) | inferred |
| 49 | 0x7872cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000167, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000167, 1), (const, 0x0, 1) | inferred |
| 50 | 0x7872cc | if ((unique, 0x30c00, 1)) goto (ram, 0x787388, 1) |  | (ram, 0x787388, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x7872cc | (unique, 0x10000166, 1) = int_right((unique, 0x10000bc9, 1), (const, 0x6, 4)) | (unique, 0x10000166, 1) | (unique, 0x10000bc9, 1), (const, 0x6, 4) | inferred |
| 52 | 0x7872cc | (unique, 0x10000167, 1) = int_and((unique, 0x10000166, 1), (const, 0x1, 1)) | (unique, 0x10000167, 1) | (unique, 0x10000166, 1), (const, 0x1, 1) | inferred |
| 53 | 0x7872cc | (unique, 0x10000bc9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bc9, 1) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x7872d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000699, 8) | exact |
| 55 | 0x7872d4 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7872d4 | (unique, 0x10000255, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7872d4 | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7872d4 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7872d4 | (register, 0x40a8, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x68, 8)) | (register, 0x40a8, 8) | (unique, 0x100006a1, 8), (const, 0x68, 8) | inferred |
| 60 | 0x7872d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 61 | 0x7872d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 62 | 0x7872d8 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7872d8 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7872d8 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7872d8 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7872d8 | (unique, 0x10000942, 8) = ptrsub((unique, 0x100006b1, 8), (const, 0x68, 8)) | (unique, 0x10000942, 8) | (unique, 0x100006b1, 8), (const, 0x68, 8) | inferred |
| 67 | 0x7872d8 | (unique, 0x10000952, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x68, 8)) | (unique, 0x10000952, 8) | (unique, 0x100006c1, 8), (const, 0x68, 8) | inferred |
| 68 | 0x7872d8 | (unique, 0x10000a6b, 8) = ptrsub((unique, 0x10000942, 8), (const, 0x0, 8)) | (unique, 0x10000a6b, 8) | (unique, 0x10000942, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7872d8 | (unique, 0x10000a7b, 8) = ptrsub((unique, 0x10000952, 8), (const, 0x0, 8)) | (unique, 0x10000a7b, 8) | (unique, 0x10000952, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7872d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000a6b, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a6b, 8), (const, 0x4, 8) | inferred |
| 71 | 0x7872d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a7b, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a7b, 8), (const, 0x8, 8) | inferred |
| 72 | 0x7872dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 73 | 0x7872e0 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x7872e4 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 75 | 0x7872e8 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 76 | 0x7872ec | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 77 | 0x7872ec | (stack, 0xffffffffffffff54, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4) | inferred |
| 78 | 0x7872ec | (stack, 0xffffffffffffff50, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x7872f4 | (ram, 0x32b8a0, 8)((unique, 0x10000bca, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000bca, 8) | inferred |
| 80 | 0x7872f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x48a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x48a, 4) | inferred |
| 81 | 0x7872f4 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x48a, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x48a, 4) | inferred |
| 82 | 0x7872f4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x48a, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x48a, 4) | inferred |
| 83 | 0x7872f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x48a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x48a, 4) | inferred |
| 84 | 0x7872f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x48a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x48a, 4) | inferred |
| 85 | 0x7872f4 | (unique, 0x10000bca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bca, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x7872f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 87 | 0x7872f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x7872f8 | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7872f8 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7872f8 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7872f8 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x100006e1, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7872f8 | (unique, 0x10000962, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x68, 8)) | (unique, 0x10000962, 8) | (unique, 0x100006d1, 8), (const, 0x68, 8) | inferred |
| 93 | 0x7872f8 | (unique, 0x10000972, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x68, 8)) | (unique, 0x10000972, 8) | (unique, 0x100006e1, 8), (const, 0x68, 8) | inferred |
| 94 | 0x7872f8 | (unique, 0x10000a8b, 8) = ptrsub((unique, 0x10000962, 8), (const, 0x0, 8)) | (unique, 0x10000a8b, 8) | (unique, 0x10000962, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7872f8 | (unique, 0x10000a9b, 8) = ptrsub((unique, 0x10000972, 8), (const, 0x0, 8)) | (unique, 0x10000a9b, 8) | (unique, 0x10000972, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7872f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000a8b, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a8b, 8), (const, 0x4, 8) | inferred |
| 97 | 0x7872f8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a9b, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a9b, 8), (const, 0x8, 8) | inferred |
| 98 | 0x7872fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100006f1, 8) | exact |
| 99 | 0x7872fc | (unique, 0x100002a5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7872fc | (unique, 0x100006f1, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 101 | 0x787300 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x787300 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x787300 | (unique, 0x100006f9, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 104 | 0x787300 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f9, 8), (const, 0xb0, 8) | inferred |
| 105 | 0x787308 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x78730c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x78730c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x787310 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x787310 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x787314 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 111 | 0x787318 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x787324 | (register, 0x4020, 4) = copy((const, 0x35, 4)) | (register, 0x4020, 4) | (const, 0x35, 4) | inferred |
| 113 | 0x787330 | (register, 0x4028, 1) = copy((const, 0x0, 1)) | (register, 0x4028, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x787338 | (stack, 0xffffffffffffff40, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff40, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x78733c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x78733c | (register, 0x4020, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (register, 0x4020, 4) | inferred |
| 117 | 0x78733c | (stack, 0xffffffffffffff40, 1) = phi((stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1)) | (stack, 0xffffffffffffff40, 1) | (stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff40, 1) | inferred |
| 118 | 0x78733c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 119 | 0x78733c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 120 | 0x78733c | (register, 0x4028, 1) = phi((register, 0x4028, 1), (register, 0x4028, 1)) | (register, 0x4028, 1) | (register, 0x4028, 1), (register, 0x4028, 1) | inferred |
| 121 | 0x78733c | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 122 | 0x78733c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 123 | 0x78733c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 124 | 0x78733c | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x78733c | (unique, 0x10000709, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0x100002bd, 8), (const, 0x0, 8) | inferred |
| 126 | 0x78733c | (register, 0x4010, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x68, 8)) | (register, 0x4010, 8) | (unique, 0x10000709, 8), (const, 0x68, 8) | inferred |
| 127 | 0x787344 | (ram, 0x322ed0, 8)((register, 0x4000, 8), (unique, 0x10000bd2, 8), (register, 0x4010, 8), (unique, 0x10000bda, 8), (register, 0x5000, 4), (const, 0x0, 4), (register, 0x4020, 4), (register, 0x4028, 1), (const, 0x0, 4), (const, 0x0, 8), (stack, 0xffffffffffffff40, 1), (const, 0x0, 1)) |  | (ram, 0x322ed0, 8), (register, 0x4000, 8), (unique, 0x10000bd2, 8),... | inferred |
| 128 | 0x787344 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xd9, 4) | inferred |
| 129 | 0x787344 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd9, 4) | inferred |
| 130 | 0x787344 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xd9, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xd9, 4) | inferred |
| 131 | 0x787344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd9, 4) | inferred |
| 132 | 0x787344 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd9, 4) | inferred |
| 133 | 0x787344 | (unique, 0x10000bd2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000bd2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x787344 | (unique, 0x10000bda, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000bda, 8) | (register, 0x4018, 8) | inferred |
| 135 | 0x787348 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x787348 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x787348 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8), (const, 0x5a0, 8) | inferred |
| 138 | 0x78734c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 139 | 0x78734c | if ((unique, 0x31600, 1)) goto (ram, 0x787364, 1) |  | (ram, 0x787364, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x787350 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x787350 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 142 | 0x787354 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 143 | 0x78735c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 144 | 0x787360 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000be2, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000be2, 8), ... | inferred |
| 145 | 0x787360 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xf1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xf1, 4) | inferred |
| 146 | 0x787360 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xf1, 4) | inferred |
| 147 | 0x787360 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xf1, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xf1, 4) | inferred |
| 148 | 0x787360 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 149 | 0x787360 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf1, 4) | inferred |
| 150 | 0x787360 | (unique, 0x10000be2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000be2, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 151 | 0x787364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x787364 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 153 | 0x787364 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 154 | 0x787364 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 155 | 0x787364 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 156 | 0x787364 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 157 | 0x787364 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x787364 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f5, 8), (const, 0x5a8, 8) | inferred |
| 159 | 0x787368 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 160 | 0x787368 | if ((unique, 0x31600, 1)) goto (ram, 0x787380, 1) |  | (ram, 0x787380, 1), (unique, 0x31600, 1) | inferred |
| 161 | 0x78736c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x78736c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 163 | 0x787370 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 164 | 0x787378 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 165 | 0x78737c | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000bea, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000bea, 8), ... | inferred |
| 166 | 0x78737c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x109, 4) | inferred |
| 167 | 0x78737c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x109, 4) | inferred |
| 168 | 0x78737c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x109, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x109, 4) | inferred |
| 169 | 0x78737c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x109, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x109, 4) | inferred |
| 170 | 0x78737c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x109, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x109, 4) | inferred |
| 171 | 0x78737c | (unique, 0x10000bea, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000bea, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 172 | 0x787380 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 173 | 0x787380 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 174 | 0x787380 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 175 | 0x787380 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 176 | 0x787380 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 177 | 0x787380 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 178 | 0x787384 | (ram, 0x322d20, 8)((unique, 0x23700, 8)) |  | (ram, 0x322d20, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x787384 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x112, 4) | inferred |
| 180 | 0x787384 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x112, 4) | inferred |
| 181 | 0x787384 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x112, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x112, 4) | inferred |
| 182 | 0x787384 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 183 | 0x787384 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x112, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x112, 4) | inferred |
| 184 | 0x787388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x787388 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 186 | 0x787388 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 187 | 0x787388 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 188 | 0x787388 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 189 | 0x787388 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 190 | 0x787388 | (unique, 0x10000325, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x787388 | (unique, 0x10000729, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 192 | 0x787388 | (unique, 0x10000992, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x0, 8)) | (unique, 0x10000992, 8) | (unique, 0x10000729, 8), (const, 0x0, 8) | inferred |
| 193 | 0x787388 | (unique, 0x10000aab, 8) = ptrsub((unique, 0x10000992, 8), (const, 0x0, 8)) | (unique, 0x10000aab, 8) | (unique, 0x10000992, 8), (const, 0x0, 8) | inferred |
| 194 | 0x787388 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aab, 8), (const, 0x18, 8) | inferred |
| 195 | 0x78738c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000739, 8) | exact |
| 196 | 0x78738c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 197 | 0x78738c | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x78738c | (unique, 0x10000345, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 199 | 0x78738c | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x78738c | (unique, 0x10000739, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000345, 8), (const, 0x0, 8) | inferred |
| 201 | 0x78738c | (unique, 0x10000741, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 202 | 0x78738c | (unique, 0x10000751, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x10000751, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 203 | 0x78738c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000741, 8), (const, 0x68, 8) | inferred |
| 204 | 0x78738c | (unique, 0x100009aa, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x68, 8)) | (unique, 0x100009aa, 8) | (unique, 0x10000751, 8), (const, 0x68, 8) | inferred |
| 205 | 0x78738c | (unique, 0x10000abb, 8) = ptrsub((unique, 0x100009aa, 8), (const, 0x0, 8)) | (unique, 0x10000abb, 8) | (unique, 0x100009aa, 8), (const, 0x0, 8) | inferred |
| 206 | 0x78738c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000abb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000abb, 8), (const, 0x4, 8) | inferred |
| 207 | 0x787390 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 208 | 0x787390 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x787390 | (unique, 0x10000761, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000761, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 210 | 0x787390 | (unique, 0x100009ba, 8) = ptrsub((unique, 0x10000761, 8), (const, 0x68, 8)) | (unique, 0x100009ba, 8) | (unique, 0x10000761, 8), (const, 0x68, 8) | inferred |
| 211 | 0x787390 | (unique, 0x10000acb, 8) = ptrsub((unique, 0x100009ba, 8), (const, 0x0, 8)) | (unique, 0x10000acb, 8) | (unique, 0x100009ba, 8), (const, 0x0, 8) | inferred |
| 212 | 0x787390 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000acb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000acb, 8), (const, 0x8, 8) | inferred |
| 213 | 0x787398 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 214 | 0x787398 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 215 | 0x787398 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 216 | 0x787398 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 217 | 0x78739c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x78739c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 219 | 0x7873a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 220 | 0x7873a8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x7873a8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x7873ac | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 223 | 0x7873ac | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x7873b0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 225 | 0x7873b0 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 226 | 0x7873b0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x146, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x146, 4) | inferred |
| 227 | 0x7873b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x146, 4) | inferred |
| 228 | 0x7873b0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x146, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x146, 4) | inferred |
| 229 | 0x7873b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x146, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x146, 4) | inferred |
| 230 | 0x7873b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x146, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x146, 4) | inferred |
| 231 | 0x7873b4 | (register, 0x4000, 1) = (ram, 0x325c50, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x325c50, 8), (register, 0x4000, 8) | inferred |
| 232 | 0x7873b4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x148, 4) | inferred |
| 233 | 0x7873b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x148, 4) | inferred |
| 234 | 0x7873b4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x148, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x148, 4) | inferred |
| 235 | 0x7873b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x148, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x148, 4) | inferred |
| 236 | 0x7873b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x148, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x148, 4) | inferred |
| 237 | 0x7873b8 | if ((register, 0x4000, 1)) goto (ram, 0x7873c4, 1) |  | (ram, 0x7873c4, 1), (register, 0x4000, 1) | inferred |
| 238 | 0x7873bc | (register, 0x4040, 8) = copy((const, 0x20, 8)) | (register, 0x4040, 8) | (const, 0x20, 8) | inferred |
| 239 | 0x7873c0 | branch((ram, 0x7873dc, 1)) |  | (ram, 0x7873dc, 1) | inferred |
| 240 | 0x7873c8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 241 | 0x7873c8 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 242 | 0x7873c8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x445, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x445, 4) | inferred |
| 243 | 0x7873c8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x445, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x445, 4) | inferred |
| 244 | 0x7873c8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x445, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x445, 4) | inferred |
| 245 | 0x7873c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x445, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x445, 4) | inferred |
| 246 | 0x7873c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x445, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x445, 4) | inferred |
| 247 | 0x7873cc | (register, 0x4000, 2) = (ram, 0x31f6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31f6f0, 8), (register, 0x4000, 8) | inferred |
| 248 | 0x7873cc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x447, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x447, 4) | inferred |
| 249 | 0x7873cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x447, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x447, 4) | inferred |
| 250 | 0x7873cc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x447, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x447, 4) | inferred |
| 251 | 0x7873cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x447, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x447, 4) | inferred |
| 252 | 0x7873cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x447, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x447, 4) | inferred |
| 253 | 0x7873d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (register, 0x4000, 2), (const, 0x0, 2) | inferred |
| 254 | 0x7873d4 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 255 | 0x7873d8 | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 256 | 0x7873dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x7873dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 258 | 0x7873dc | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 259 | 0x7873dc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 260 | 0x7873dc | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 261 | 0x7873dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 262 | 0x7873dc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 263 | 0x7873dc | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x7873dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000385, 8), (const, 0x568, 8) | inferred |
| 265 | 0x7873e4 | (register, 0x4048, 8) = int_and((unique, 0x10000bf2, 8), (const, 0xffffffffffffffdf, 8)) | (register, 0x4048, 8) | (unique, 0x10000bf2, 8), (const, 0xffffffffffffffdf, 8) | inferred |
| 266 | 0x7873e4 | (unique, 0x10000bf2, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000bf2, 8) | (register, 0x4048, 8) | inferred |
| 267 | 0x7873e8 | (register, 0x4040, 8) = int_or((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 268 | 0x7873ec | *((unique, 0xc200, 8)) = (unique, 0x10000bfa, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bfa, 8) | exact |
| 269 | 0x7873ec | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x156, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x156, 4) | inferred |
| 270 | 0x7873ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 271 | 0x7873ec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x156, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x156, 4) | inferred |
| 272 | 0x7873ec | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7873ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000395, 8), (const, 0x568, 8) | inferred |
| 274 | 0x7873ec | (unique, 0x10000bfa, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000bfa, 8) | (register, 0x4040, 8) | inferred |
| 275 | 0x7873f0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 276 | 0x7873f0 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 277 | 0x7873f0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x158, 4) | inferred |
| 278 | 0x7873f0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x158, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x158, 4) | inferred |
| 279 | 0x7873f0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x158, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x158, 4) | inferred |
| 280 | 0x7873f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x158, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x158, 4) | inferred |
| 281 | 0x7873f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x158, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x158, 4) | inferred |
| 282 | 0x7873f4 | (register, 0x4000, 2) = (ram, 0x32ae90, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32ae90, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x7873f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x15a, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x15a, 4) | inferred |
| 284 | 0x7873f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x15a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x15a, 4) | inferred |
| 285 | 0x7873f4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x15a, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x15a, 4) | inferred |
| 286 | 0x7873f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15a, 4) | inferred |
| 287 | 0x7873f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15a, 4) | inferred |
| 288 | 0x7873fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 289 | 0x7873fc | (unique, 0x100003a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7873fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a5, 8), (const, 0x730, 8) | inferred |
| 291 | 0x787418 | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 292 | 0x787418 | (unique, 0x10000128, 4) = int_2comp((unique, 0x9f00, 4)) | (unique, 0x10000128, 4) | (unique, 0x9f00, 4) | inferred |
| 293 | 0x787420 | (register, 0x5040, 4) = int2float((unique, 0x10000128, 4)) | (register, 0x5040, 4) | (unique, 0x10000128, 4) | inferred |
| 294 | 0x787424 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3c000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3c000000, 4) | inferred |
| 295 | 0x787424 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 296 | 0x787428 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 297 | 0x78742c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 298 | 0x78742c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 299 | 0x787434 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 300 | 0x787434 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x194, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x194, 4) | inferred |
| 301 | 0x787434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x194, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x194, 4) | inferred |
| 302 | 0x787434 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x194, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x194, 4) | inferred |
| 303 | 0x787434 | (unique, 0x100003b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x787434 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b5, 8), (const, 0x730, 8) | inferred |
| 305 | 0x787438 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 306 | 0x787438 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 307 | 0x787438 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x196, 4) | inferred |
| 308 | 0x787438 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x196, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x196, 4) | inferred |
| 309 | 0x787438 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x196, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x196, 4) | inferred |
| 310 | 0x787438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x196, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x196, 4) | inferred |
| 311 | 0x787438 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x196, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x196, 4) | inferred |
| 312 | 0x78743c | (register, 0x4000, 2) = (ram, 0x3275d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x3275d0, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x78743c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x198, 4) | inferred |
| 314 | 0x78743c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x198, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x198, 4) | inferred |
| 315 | 0x78743c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x198, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x198, 4) | inferred |
| 316 | 0x78743c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x198, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x198, 4) | inferred |
| 317 | 0x78743c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x198, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x198, 4) | inferred |
| 318 | 0x787440 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x787440 | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 320 | 0x787440 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c5, 8), (const, 0x10, 8) | inferred |
| 321 | 0x787444 | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 322 | 0x787444 | (unique, 0x1000012c, 4) = int_2comp((unique, 0x9f00, 4)) | (unique, 0x1000012c, 4) | (unique, 0x9f00, 4) | inferred |
| 323 | 0x78744c | (register, 0x5040, 4) = int2float((unique, 0x1000012c, 4)) | (register, 0x5040, 4) | (unique, 0x1000012c, 4) | inferred |
| 324 | 0x787450 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3c000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3c000000, 4) | inferred |
| 325 | 0x787450 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 326 | 0x787454 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e4ccccd, 4) | inferred |
| 327 | 0x787458 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 328 | 0x787458 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 329 | 0x787460 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 330 | 0x787460 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1bf, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1bf, 4) | inferred |
| 331 | 0x787460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bf, 4) | inferred |
| 332 | 0x787460 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1bf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1bf, 4) | inferred |
| 333 | 0x787460 | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 334 | 0x787460 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d5, 8), (const, 0x10, 8) | inferred |
| 335 | 0x787464 | (register, 0x5000, 4) = (ram, 0x328570, 8)((unique, 0x10000c02, 8)) | (register, 0x5000, 4) | (ram, 0x328570, 8), (unique, 0x10000c02, 8) | inferred |
| 336 | 0x787464 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1c1, 4) | inferred |
| 337 | 0x787464 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1c1, 4) | inferred |
| 338 | 0x787464 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1c1, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1c1, 4) | inferred |
| 339 | 0x787464 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c1, 4) | inferred |
| 340 | 0x787464 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c1, 4) | inferred |
| 341 | 0x787464 | (unique, 0x10000c02, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c02, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 342 | 0x787468 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 343 | 0x787468 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x787468 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e5, 8), (const, 0x730, 8) | inferred |
| 345 | 0x78746c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x78746c | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 347 | 0x78746c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f5, 8), (const, 0x10, 8) | inferred |
| 348 | 0x787478 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 349 | 0x78747c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0xbf800000, 4) | inferred |
| 350 | 0x78747c | if ((unique, 0x177b00, 1)) goto (ram, 0x787480, 1) |  | (ram, 0x787480, 1), (unique, 0x177b00, 1) | inferred |
| 351 | 0x78747c | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 352 | 0x787480 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 353 | 0x787480 | if ((unique, 0x177b00, 1)) goto (ram, 0x787484, 1) |  | (ram, 0x787484, 1), (unique, 0x177b00, 1) | inferred |
| 354 | 0x787480 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 355 | 0x787480 | (register, 0x5020, 4) = phi((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 356 | 0x787484 | (unique, 0x10000c0a, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x10000c0a, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 357 | 0x787484 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 358 | 0x787484 | (register, 0x5020, 4) = cast((unique, 0x10000c0a, 4)) | (register, 0x5020, 4) | (unique, 0x10000c0a, 4) | inferred |
| 359 | 0x787488 | (unique, 0x10000c0e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000c0e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 360 | 0x787488 | (register, 0x5000, 4) = cast((unique, 0x10000c0e, 4)) | (register, 0x5000, 4) | (unique, 0x10000c0e, 4) | inferred |
| 361 | 0x787490 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 362 | 0x787490 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1f9, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1f9, 4) | inferred |
| 363 | 0x787490 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f9, 4) | inferred |
| 364 | 0x787490 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f9, 4) | inferred |
| 365 | 0x787490 | (unique, 0x10000405, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 366 | 0x787490 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x730, 8)) | (unique, 0xc000, 8) | (unique, 0x10000405, 8), (const, 0x730, 8) | inferred |
| 367 | 0x787494 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 368 | 0x787494 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1fb, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1fb, 4) | inferred |
| 369 | 0x787494 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fb, 4) | inferred |
| 370 | 0x787494 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1fb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1fb, 4) | inferred |
| 371 | 0x787494 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x830, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x830, 8) | inferred |
| 372 | 0x787494 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000415, 8), (const, 0x10, 8) | inferred |
| 373 | 0x787498 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 374 | 0x787498 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 375 | 0x787498 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1fd, 4) | inferred |
| 376 | 0x787498 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1fd, 4) | inferred |
| 377 | 0x787498 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1fd, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1fd, 4) | inferred |
| 378 | 0x787498 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fd, 4) | inferred |
| 379 | 0x787498 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1fd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1fd, 4) | inferred |
| 380 | 0x78749c | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 381 | 0x78749c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x1ff, 4) | inferred |
| 382 | 0x78749c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ff, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ff, 4) | inferred |
| 383 | 0x78749c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x1ff, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x1ff, 4) | inferred |
| 384 | 0x78749c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 385 | 0x78749c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ff, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ff, 4) | inferred |
| 386 | 0x7874a0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 387 | 0x7874a8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 388 | 0x7874a8 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 389 | 0x7874a8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x205, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x205, 4) | inferred |
| 390 | 0x7874a8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x205, 4) | inferred |
| 391 | 0x7874a8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x205, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x205, 4) | inferred |
| 392 | 0x7874a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x205, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x205, 4) | inferred |
| 393 | 0x7874a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x205, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x205, 4) | inferred |
| 394 | 0x7874ac | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 395 | 0x7874ac | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x207, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x207, 4) | inferred |
| 396 | 0x7874ac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x207, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x207, 4) | inferred |
| 397 | 0x7874ac | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x207, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x207, 4) | inferred |
| 398 | 0x7874ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x207, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x207, 4) | inferred |
| 399 | 0x7874ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x207, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x207, 4) | inferred |
| 400 | 0x7874c0 | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 401 | 0x7874c0 | (unique, 0x78100, 4) = (unique, 0x7cb00, 4) - (unique, 0x9f00, 4) | (unique, 0x78100, 4) | (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | exact |
| 402 | 0x7874c4 | (register, 0x5020, 4) = int2float((unique, 0x78100, 4)) | (register, 0x5020, 4) | (unique, 0x78100, 4) | inferred |
| 403 | 0x7874c8 | (register, 0x5040, 4) = float_abs((register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4) | inferred |
| 404 | 0x7874cc | (register, 0x100, 1) = float_lessequal((const, 0x3c23d70a, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x3c23d70a, 4), (register, 0x5040, 4) | inferred |
| 405 | 0x7874d0 | (register, 0x5140, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 406 | 0x7874d4 | if ((register, 0x100, 1)) goto (ram, 0x787560, 1) |  | (ram, 0x787560, 1), (register, 0x100, 1) | inferred |
| 407 | 0x7874dc | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 408 | 0x7874dc | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 409 | 0x7874dc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x23b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x23b, 4) | inferred |
| 410 | 0x7874dc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x23b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x23b, 4) | inferred |
| 411 | 0x7874dc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x23b, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x23b, 4) | inferred |
| 412 | 0x7874dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23b, 4) | inferred |
| 413 | 0x7874dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23b, 4) | inferred |
| 414 | 0x7874e0 | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 415 | 0x7874e0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x23d, 4) | inferred |
| 416 | 0x7874e0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x23d, 4) | inferred |
| 417 | 0x7874e0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x23d, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x23d, 4) | inferred |
| 418 | 0x7874e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23d, 4) | inferred |
| 419 | 0x7874e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23d, 4) | inferred |
| 420 | 0x7874ec | (unique, 0x2400, 1) = int_sless((const, 0x96, 2), (register, 0x4000, 2)) | (unique, 0x2400, 1) | (const, 0x96, 2), (register, 0x4000, 2) | inferred |
| 421 | 0x7874ec | if ((unique, 0x2400, 1)) goto (ram, 0x78758c, 1) |  | (ram, 0x78758c, 1), (unique, 0x2400, 1) | inferred |
| 422 | 0x7874f4 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 423 | 0x7874f4 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 424 | 0x7874f4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x24f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x24f, 4) | inferred |
| 425 | 0x7874f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x24f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x24f, 4) | inferred |
| 426 | 0x7874f4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x24f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x24f, 4) | inferred |
| 427 | 0x7874f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24f, 4) | inferred |
| 428 | 0x7874f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x24f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x24f, 4) | inferred |
| 429 | 0x7874f8 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 430 | 0x7874f8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x251, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x251, 4) | inferred |
| 431 | 0x7874f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x251, 4) | inferred |
| 432 | 0x7874f8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x251, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x251, 4) | inferred |
| 433 | 0x7874f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x251, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x251, 4) | inferred |
| 434 | 0x7874f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x251, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x251, 4) | inferred |
| 435 | 0x787504 | (unique, 0x2400, 1) = int_sless((const, 0x96, 2), (register, 0x4000, 2)) | (unique, 0x2400, 1) | (const, 0x96, 2), (register, 0x4000, 2) | inferred |
| 436 | 0x787504 | if ((unique, 0x2400, 1)) goto (ram, 0x78758c, 1) |  | (ram, 0x78758c, 1), (unique, 0x2400, 1) | inferred |
| 437 | 0x787508 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 438 | 0x787508 | (unique, 0x10000425, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 439 | 0x787508 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x10000425, 8), (const, 0x738, 8) | inferred |
| 440 | 0x78750c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 441 | 0x787510 | if ((register, 0x108, 1)) goto (ram, 0x78758c, 1) |  | (ram, 0x78758c, 1), (register, 0x108, 1) | inferred |
| 442 | 0x787518 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 443 | 0x787518 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 444 | 0x787518 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x271, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x271, 4) | inferred |
| 445 | 0x787518 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x271, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x271, 4) | inferred |
| 446 | 0x787518 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x271, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x271, 4) | inferred |
| 447 | 0x787518 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x271, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x271, 4) | inferred |
| 448 | 0x787518 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x271, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x271, 4) | inferred |
| 449 | 0x78751c | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 450 | 0x78751c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x273, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x273, 4) | inferred |
| 451 | 0x78751c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x273, 4) | inferred |
| 452 | 0x78751c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x273, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x273, 4) | inferred |
| 453 | 0x78751c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x273, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x273, 4) | inferred |
| 454 | 0x78751c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x273, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x273, 4) | inferred |
| 455 | 0x787520 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 456 | 0x787524 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 457 | 0x787528 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 458 | 0x787530 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 459 | 0x787530 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x283, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x283, 4) | inferred |
| 460 | 0x787530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x283, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x283, 4) | inferred |
| 461 | 0x787530 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x283, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x283, 4) | inferred |
| 462 | 0x787530 | (unique, 0x10000435, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x787530 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x10000435, 8), (const, 0x608, 8) | inferred |
| 464 | 0x787534 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 465 | 0x787534 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 466 | 0x787534 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x285, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x285, 4) | inferred |
| 467 | 0x787534 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x285, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x285, 4) | inferred |
| 468 | 0x787534 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x285, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x285, 4) | inferred |
| 469 | 0x787534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x285, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x285, 4) | inferred |
| 470 | 0x787534 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x285, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x285, 4) | inferred |
| 471 | 0x787538 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 472 | 0x787538 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x287, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x287, 4) | inferred |
| 473 | 0x787538 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x287, 4) | inferred |
| 474 | 0x787538 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x287, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x287, 4) | inferred |
| 475 | 0x787538 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x287, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x287, 4) | inferred |
| 476 | 0x787538 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x287, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x287, 4) | inferred |
| 477 | 0x78753c | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 478 | 0x787540 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 479 | 0x787548 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 480 | 0x78754c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 481 | 0x78754c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x297, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x297, 4) | inferred |
| 482 | 0x78754c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x297, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x297, 4) | inferred |
| 483 | 0x78754c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x297, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x297, 4) | inferred |
| 484 | 0x78754c | (unique, 0x10000445, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x78754c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x60c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000445, 8), (const, 0x60c, 8) | inferred |
| 486 | 0x787550 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 487 | 0x787550 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x29a, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x29a, 4) | inferred |
| 488 | 0x787550 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29a, 4) | inferred |
| 489 | 0x787550 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x29a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x29a, 4) | inferred |
| 490 | 0x787550 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x998, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x998, 8) | inferred |
| 491 | 0x787554 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 492 | 0x787554 | (unique, 0x1000045d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x787554 | (unique, 0x100007d9, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x4c0, 8)) | (unique, 0x100007d9, 8) | (unique, 0x1000045d, 8), (const, 0x4c0, 8) | inferred |
| 494 | 0x787554 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007d9, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007d9, 8), (const, 0xa0, 8) | inferred |
| 495 | 0x787560 | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 496 | 0x787564 | if ((register, 0x100, 1)) goto (ram, 0x787584, 1) |  | (ram, 0x787584, 1), (register, 0x100, 1) | inferred |
| 497 | 0x787568 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5140, 4) | inferred |
| 498 | 0x78756c | if ((register, 0x100, 1)) goto (ram, 0x78758c, 1) |  | (ram, 0x78758c, 1), (register, 0x100, 1) | inferred |
| 499 | 0x787570 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x787214\n0x787258"]
    BB1["Block 1\n0x7872c8\n0x7872cc"]
    BB2["Block 2\n0x7872d0\n0x787338"]
    BB3["Block 3\n0x78725c\n0x787264"]
    BB4["Block 4\n0x787268\n0x787270"]
    BB5["Block 5\n0x787274\n0x78727c"]
    BB6["Block 6\n0x787280\n0x787288"]
    BB7["Block 7\n0x78728c\n0x7872c4"]
    BB8["Block 8\n0x78733c\n0x78734c"]
    BB9["Block 9\n0x787350\n0x787360"]
    BB10["Block 10\n0x787364\n0x787368"]
    BB11["Block 11\n0x78736c\n0x78737c"]
    BB12["Block 12\n0x787380\n0x787384"]
    BB13["Block 13\n0x787388\n0x7873b8"]
    BB14["Block 14\n0x7873c4\n0x7873d8"]
    BB15["Block 15\n0x7873bc\n0x7873c0"]
    BB16["Block 16\n0x7873dc\n0x78747c"]
    BB17["Block 17\n0x78747c\n0x78747c"]
    BB18["Block 18\n0x787480\n0x787480"]
    BB19["Block 19\n0x787480\n0x787480"]
    BB20["Block 20\n0x787484\n0x7874d4"]
    BB21["Block 21\n0x787560\n0x787564"]
    BB22["Block 22\n0x787568\n0x78756c"]
    BB23["Block 23\n0x787570\n0x78757c"]
    BB24["Block 24\n0x787584\n0x787588"]
    BB25["Block 25\n0x7876dc\n0x7876ec"]
    BB26["Block 26\n0x7874d8\n0x7874ec"]
    BB27["Block 27\n0x7874f0\n0x787504"]
    BB28["Block 28\n0x787508\n0x787510"]
    BB29["Block 29\n0x787514\n0x787558"]
    BB30["Block 30\n0x78758c\n0x787598"]
    BB31["Block 31\n0x78757c\n0x78757c"]
    BB32["Block 32\n0x78759c\n0x7875a8"]
    BB33["Block 33\n0x7875ac\n0x7875d4"]
    BB34["Block 34\n0x7875d8\n0x7875dc"]
    BB35["Block 35\n0x7875e0\n0x7875f4"]
    BB36["Block 36\n0x7875f8\n0x7875fc"]
    BB37["Block 37\n0x787600\n0x787610"]
    BB38["Block 38\n0x787614\n0x787614"]
    BB39["Block 39\n0x787618\n0x787638"]
    BB40["Block 40\n0x78763c\n0x787648"]
    BB41["Block 41\n0x78764c\n0x78765c"]
    BB42["Block 42\n0x787660\n0x7876a4"]
    BB43["Block 43\n0x7876a8\n0x7876bc"]
    BB44["Block 44\n0x7876c0\n0x7876d8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB31
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x787214 | 0x787258 | 0 | 2 |
| 1 | 0x7872c8 | 0x7872cc | 1 | 2 |
| 2 | 0x7872d0 | 0x787338 | 1 | 1 |
| 3 | 0x78725c | 0x787264 | 1 | 2 |
| 4 | 0x787268 | 0x787270 | 1 | 2 |
| 5 | 0x787274 | 0x78727c | 1 | 2 |
| 6 | 0x787280 | 0x787288 | 1 | 2 |
| 7 | 0x78728c | 0x7872c4 | 4 | 1 |
| 8 | 0x78733c | 0x78734c | 2 | 2 |
| 9 | 0x787350 | 0x787360 | 1 | 1 |
| 10 | 0x787364 | 0x787368 | 2 | 2 |
| 11 | 0x78736c | 0x78737c | 1 | 1 |
| 12 | 0x787380 | 0x787384 | 2 | 1 |
| 13 | 0x787388 | 0x7873b8 | 3 | 2 |
| 14 | 0x7873c4 | 0x7873d8 | 1 | 1 |
| 15 | 0x7873bc | 0x7873c0 | 1 | 1 |
| 16 | 0x7873dc | 0x78747c | 2 | 2 |
| 17 | 0x78747c | 0x78747c | 1 | 1 |
| 18 | 0x787480 | 0x787480 | 2 | 2 |
| 19 | 0x787480 | 0x787480 | 1 | 1 |
| 20 | 0x787484 | 0x7874d4 | 2 | 2 |
| 21 | 0x787560 | 0x787564 | 1 | 2 |
| 22 | 0x787568 | 0x78756c | 1 | 2 |
| 23 | 0x787570 | 0x78757c | 1 | 1 |
| 24 | 0x787584 | 0x787588 | 1 | 2 |
| 25 | 0x7876dc | 0x7876ec | 1 | 1 |
| 26 | 0x7874d8 | 0x7874ec | 1 | 2 |
| 27 | 0x7874f0 | 0x787504 | 1 | 2 |
| 28 | 0x787508 | 0x787510 | 1 | 2 |
| 29 | 0x787514 | 0x787558 | 1 | 1 |
| 30 | 0x78758c | 0x787598 | 5 | 1 |
| 31 | 0x78757c | 0x78757c | 4 | 2 |
| 32 | 0x78759c | 0x7875a8 | 1 | 2 |
| 33 | 0x7875ac | 0x7875d4 | 2 | 1 |
| 34 | 0x7875d8 | 0x7875dc | 2 | 2 |
| 35 | 0x7875e0 | 0x7875f4 | 1 | 2 |
| 36 | 0x7875f8 | 0x7875fc | 1 | 1 |
| 37 | 0x787600 | 0x787610 | 2 | 2 |
| 38 | 0x787614 | 0x787614 | 1 | 1 |
| 39 | 0x787618 | 0x787638 | 2 | 1 |
| 40 | 0x78763c | 0x787648 | 2 | 2 |
| 41 | 0x78764c | 0x78765c | 1 | 2 |
| 42 | 0x787660 | 0x7876a4 | 1 | 2 |
| 43 | 0x7876a8 | 0x7876bc | 1 | 1 |
| 44 | 0x7876c0 | 0x7876d8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x787214\n0x78725b"]
    BB1["Block 1\n0x78725c\n0x787267"]
    BB2["Block 2\n0x787268\n0x787273"]
    BB3["Block 3\n0x787274\n0x78727f"]
    BB4["Block 4\n0x787280\n0x78728b"]
    BB5["Block 5\n0x78728c\n0x7872c7"]
    BB6["Block 6\n0x7872c8\n0x7872cf"]
    BB7["Block 7\n0x7872d0\n0x78733b"]
    BB8["Block 8\n0x78733c\n0x78734f"]
    BB9["Block 9\n0x787350\n0x787363"]
    BB10["Block 10\n0x787364\n0x78736b"]
    BB11["Block 11\n0x78736c\n0x78737f"]
    BB12["Block 12\n0x787380\n0x787387"]
    BB13["Block 13\n0x787388\n0x7873bb"]
    BB14["Block 14\n0x7873bc\n0x7873c3"]
    BB15["Block 15\n0x7873c4\n0x7873db"]
    BB16["Block 16\n0x7873dc\n0x7874d7"]
    BB17["Block 17\n0x7874d8\n0x7874ef"]
    BB18["Block 18\n0x7874f0\n0x787507"]
    BB19["Block 19\n0x787508\n0x787513"]
    BB20["Block 20\n0x787514\n0x78755b"]
    BB21["Block 21\n0x78755c\n0x78755f"]
    BB22["Block 22\n0x787560\n0x787567"]
    BB23["Block 23\n0x787568\n0x78756f"]
    BB24["Block 24\n0x787570\n0x78757f"]
    BB25["Block 25\n0x787580\n0x787583"]
    BB26["Block 26\n0x787584\n0x78758b"]
    BB27["Block 27\n0x78758c\n0x78759b"]
    BB28["Block 28\n0x78759c\n0x7875ab"]
    BB29["Block 29\n0x7875ac\n0x7875d7"]
    BB30["Block 30\n0x7875d8\n0x7875df"]
    BB31["Block 31\n0x7875e0\n0x7875f7"]
    BB32["Block 32\n0x7875f8\n0x7875ff"]
    BB33["Block 33\n0x787600\n0x787613"]
    BB34["Block 34\n0x787614\n0x787617"]
    BB35["Block 35\n0x787618\n0x78763b"]
    BB36["Block 36\n0x78763c\n0x78764b"]
    BB37["Block 37\n0x78764c\n0x78765f"]
    BB38["Block 38\n0x787660\n0x7876a7"]
    BB39["Block 39\n0x7876a8\n0x7876bf"]
    BB40["Block 40\n0x7876c0\n0x7876db"]
    BB41["Block 41\n0x7876dc\n0x7876ef"]
    BB42["Block 42\n0x7876f0\n0x7876f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB29
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB29
    BB26 -->|"CONDITIONAL JUMP"| BB41
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"CONDITIONAL JUMP"| BB28
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x787214 | 0x78725b | 18 |
| 1 | 0x78725c | 0x787267 | 3 |
| 2 | 0x787268 | 0x787273 | 3 |
| 3 | 0x787274 | 0x78727f | 3 |
| 4 | 0x787280 | 0x78728b | 3 |
| 5 | 0x78728c | 0x7872c7 | 15 |
| 6 | 0x7872c8 | 0x7872cf | 2 |
| 7 | 0x7872d0 | 0x78733b | 27 |
| 8 | 0x78733c | 0x78734f | 5 |
| 9 | 0x787350 | 0x787363 | 5 |
| 10 | 0x787364 | 0x78736b | 2 |
| 11 | 0x78736c | 0x78737f | 5 |
| 12 | 0x787380 | 0x787387 | 2 |
| 13 | 0x787388 | 0x7873bb | 13 |
| 14 | 0x7873bc | 0x7873c3 | 2 |
| 15 | 0x7873c4 | 0x7873db | 6 |
| 16 | 0x7873dc | 0x7874d7 | 63 |
| 17 | 0x7874d8 | 0x7874ef | 6 |
| 18 | 0x7874f0 | 0x787507 | 6 |
| 19 | 0x787508 | 0x787513 | 3 |
| 20 | 0x787514 | 0x78755b | 18 |
| 21 | 0x78755c | 0x78755f | 1 |
| 22 | 0x787560 | 0x787567 | 2 |
| 23 | 0x787568 | 0x78756f | 2 |
| 24 | 0x787570 | 0x78757f | 4 |
| 25 | 0x787580 | 0x787583 | 1 |
| 26 | 0x787584 | 0x78758b | 2 |
| 27 | 0x78758c | 0x78759b | 4 |
| 28 | 0x78759c | 0x7875ab | 4 |
| 29 | 0x7875ac | 0x7875d7 | 11 |
| 30 | 0x7875d8 | 0x7875df | 2 |
| 31 | 0x7875e0 | 0x7875f7 | 6 |
| 32 | 0x7875f8 | 0x7875ff | 2 |
| 33 | 0x787600 | 0x787613 | 5 |
| 34 | 0x787614 | 0x787617 | 1 |
| 35 | 0x787618 | 0x78763b | 9 |
| 36 | 0x78763c | 0x78764b | 4 |
| 37 | 0x78764c | 0x78765f | 5 |
| 38 | 0x787660 | 0x7876a7 | 18 |
| 39 | 0x7876a8 | 0x7876bf | 6 |
| 40 | 0x7876c0 | 0x7876db | 7 |
| 41 | 0x7876dc | 0x7876ef | 5 |
| 42 | 0x7876f0 | 0x7876f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 20 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 20 | 30 |
| 20 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 34 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 40 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CtrlNum | typedef uint8 uchar |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x322d20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x325c50, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31f6f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32ae90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3275d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328570, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessControlInputs["ProcessControlInputs"]
    Normalise_callee["Normalise"]
    ProcessControlInputs -->|"call"| Normalise_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    ProcessControlInputs -->|"call"| CEventKnockOffBike_callee
    Add_callee["Add"]
    ProcessControlInputs -->|"call"| Add_callee
    Add_callee["Add"]
    ProcessControlInputs -->|"call"| Add_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    ProcessControlInputs -->|"call"| _CEventKnockOffBike_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetExitVehicle_callee["GetExitVehicle"]
    ProcessControlInputs -->|"call"| GetExitVehicle_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetHandBrake_callee["GetHandBrake"]
    ProcessControlInputs -->|"call"| GetHandBrake_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessControlInputs -->|"call"| GetSteeringLeftRight_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetSteeringUpDown_callee["GetSteeringUpDown"]
    ProcessControlInputs -->|"call"| GetSteeringUpDown_callee
    GetNewSteeringAmt_callee["GetNewSteeringAmt"]
    ProcessControlInputs -->|"call"| GetNewSteeringAmt_callee
    None_callee[""]
    ProcessControlInputs -->|"call"| None_callee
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
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControlInputs -->|"call"| FindPlayerPed_callee
    KeepAreaAroundPlayerClear_callee["KeepAreaAroundPlayerClear"]
    ProcessControlInputs -->|"call"| KeepAreaAroundPlayerClear_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7872f4` | No | Yes | Normalise |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x787344` | No | Yes | CEventKnockOffBike |
| `Add` | `CEventGroup` | `0x3196e0` | `0x787360` | No | Yes | Add |
| `Add` | `CEventGroup` | `0x3196e0` | `0x78737c` | No | Yes | Add |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x787384` | No | Yes | ~CEventKnockOffBike |
| `GetPad` | `CPad` | `0x32fa20` | `0x7873b0` | No | Yes | GetPad |
| `GetExitVehicle` | `CPad` | `0x325c50` | `0x7873b4` | No | Yes | GetExitVehicle |
| `GetPad` | `CPad` | `0x32fa20` | `0x7873c8` | No | Yes | GetPad |
| `GetHandBrake` | `CPad` | `0x31f6f0` | `0x7873cc` | No | Yes | GetHandBrake |
| `GetPad` | `CPad` | `0x32fa20` | `0x7873f0` | No | Yes | GetPad |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x7873f4` | No | Yes | GetSteeringLeftRight |
| `GetPad` | `CPad` | `0x32fa20` | `0x787438` | No | Yes | GetPad |
| `GetSteeringUpDown` | `CPad` | `0x3275d0` | `0x78743c` | No | Yes | GetSteeringUpDown |
| `GetNewSteeringAmt` | `CVehicle` | `0x328570` | `0x787464` | No | Yes | GetNewSteeringAmt |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x787484` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x787488` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x787498` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x78749c` | No | Yes | GetAccelerate |
| `GetPad` | `CPad` | `0x32fa20` | `0x7874a8` | No | Yes | GetPad |
| `GetBrake` | `CPad` | `0x31a550` | `0x7874ac` | No | Yes | GetBrake |
| `GetPad` | `CPad` | `0x32fa20` | `0x7874dc` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x7874e0` | No | Yes | GetAccelerate |
| `GetPad` | `CPad` | `0x32fa20` | `0x7874f4` | No | Yes | GetPad |
| `GetBrake` | `CPad` | `0x31a550` | `0x7874f8` | No | Yes | GetBrake |
| `GetPad` | `CPad` | `0x32fa20` | `0x787518` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x78751c` | No | Yes | GetAccelerate |
| `GetPad` | `CPad` | `0x32fa20` | `0x787534` | No | Yes | GetPad |
| `GetBrake` | `CPad` | `0x31a550` | `0x787538` | No | Yes | GetBrake |
| `GetPad` | `CPad` | `0x32fa20` | `0x787640` | No | Yes | GetPad |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x787678` | No | Yes | FindPlayerPed |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x3204c0` | `0x78767c` | No | Yes | KeepAreaAroundPlayerClear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884cf8` | — | — | INDIRECTION | No | Yes |
| `0x903ba0` | — | — | DATA | No | Yes |
| `0x93bf08` | — | — | DATA | No | Yes |
| `0x93c138` | — | — | DATA | No | Yes |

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
