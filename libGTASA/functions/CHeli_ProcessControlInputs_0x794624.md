# Function: `ProcessControlInputs`

> **Qualified Name:** `CHeli::ProcessControlInputs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x794624` |
| **Signature** | `void ProcessControlInputs(CHeli * this, uint8 CtrlNum)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 280 |
| **Body Range** | `0x794624` .. `0x794a83` |

## Function Metadata

**Comment:**

Heli.cpp:513
DWARF DIE: 114e493
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlInputs(CHeli * this, uint8 CtrlNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x794624
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void ProcessControlInputs(CHeli * this, uint8 CtrlNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: GetSteeringLeftRight @ 0x32ae90 | CPad
 * CALLEE: GetSteeringUpDown @ 0x3275d0 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetTurretLeft @ 0x3243f0 | CPad
 * CALLEE: GetTurretRight @ 0x326a60 | CPad
 * CALLEE: GetHorn @ 0x328220 | CPad
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: KeepAreaAroundPlayerClear @ 0x3204c0 | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef int16 sword | typedef int16 sword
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
 * TYPE: CPad * | CPad
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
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
 * TYPE: undefined4 | undefined4
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CHeli * | CHeli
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:513
   DWARF DIE: 114e493
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlInputs(CHeli * this, uint8 CtrlNum) */

void __thiscall CHeli::ProcessControlInputs(CHeli *this,uint8 CtrlNum)

{
  CVehicle *pCVar1;
  bool bVar2;
  int16 iVar3;
  int16 iVar4;
  HIDInputType HVar5;
  CPad *this_00;
  CPlayerPed *this_01;
  CMatrix *pCVar6;
  CVehicleFlags CVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  CVector CVar14;
  RwV3d local_60;
  CVector local_50;
  
                    /* Unresolved local var: CPad * pPad@[???] */
  this_00 = CPad::GetPad((uint)CtrlNum);
  HVar5 = CHID::GetInputType();
  if (HVar5 == HID_INPUT_TYPE_KEYBOARD) {
    this->m_fThrottleControl = 0.0;
    bVar2 = CHID::IsPressed(HID_MAPPING_FLIGHT_ASCEND,(float *)0x0);
    if (bVar2) {
      this->m_fThrottleControl = 1.0;
    }
    bVar2 = CHID::IsPressed(HID_MAPPING_FLIGHT_DESCEND,(float *)0x0);
    if (bVar2) {
      this->m_fThrottleControl = -1.0;
    }
    bVar2 = CHID::IsPressed(HID_MAPPING_FLIGHT_ASCEND,(float *)0x0);
    if ((bVar2) && (bVar2 = CHID::IsPressed(HID_MAPPING_FLIGHT_DESCEND,(float *)0x0), bVar2)) {
      this->m_fThrottleControl = 0.0;
    }
  }
  else {
    iVar4 = CPad::GetAccelerate(this_00);
    iVar3 = CPad::GetBrake(this_00);
    this->m_fThrottleControl = (float)((int)iVar4 - (int)iVar3) / 255.0;
  }
  iVar4 = CPad::GetSteeringLeftRight(this_00);
  this->m_fRollControl = (float)-(int)iVar4 * 0.0078125;
  iVar4 = CPad::GetSteeringUpDown(this_00);
  this->m_fPitchControl = (float)(int)iVar4 * 0.0078125;
  HVar5 = CHID::GetInputType();
  if (HVar5 == HID_INPUT_TYPE_KEYBOARD) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fPitch@[???] */
    local_50.super_RwV3d.x = 0.0;
    bVar2 = CHID::IsPressed(HID_MAPPING_ACCELERATE,(float *)&local_50);
    if (bVar2) {
      this->m_fPitchControl = local_50.super_RwV3d.x;
    }
    bVar2 = CHID::IsPressed(HID_MAPPING_BRAKE,(float *)&local_50);
    if (bVar2) {
      this->m_fPitchControl = -local_50.super_RwV3d.x;
    }
    bVar2 = CHID::IsPressed(HID_MAPPING_ACCELERATE,(float *)0x0);
    if ((bVar2) && (bVar2 = CHID::IsPressed(HID_MAPPING_BRAKE,(float *)0x0), bVar2)) {
      this->m_fPitchControl = 0.0;
    }
    CHID::IsPressed(HID_MAPPING_VEHICLE_STEER_X,&this->m_fRollControl);
    fVar9 = -this->m_fPitchControl;
    fVar8 = -this->m_fRollControl;
    this->m_fPitchControl = fVar9;
    this->m_fRollControl = fVar8;
  }
  else {
    fVar9 = this->m_fPitchControl;
    fVar8 = this->m_fRollControl;
  }
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline float Max(float v1, float v2) */
  fVar9 = (float)NEON_fminnm(fVar9,0x3f800000);
  fVar8 = (float)NEON_fminnm(fVar8,0x3f800000);
  if (fVar9 <= -1.0) {
    fVar9 = -1.0;
  }
  if (fVar8 <= -1.0) {
    fVar8 = -1.0;
  }
  this->m_fPitchControl = fVar9;
  this->m_fRollControl = fVar8;
  HVar5 = CHID::GetInputType();
  if (HVar5 == HID_INPUT_TYPE_KEYBOARD) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fSensitivityX@[???]
                       Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
    fVar9 = CPad::NewMouseControllerState.m_AmountMoved.x * 0.15;
    bVar2 = CHID::IsPressed(HID_MAPPING_FLIGHT_ALT_LEFT,(float *)0x0);
    fVar8 = -1.0;
    if (!bVar2) {
      fVar8 = fVar9;
    }
    bVar2 = CHID::IsPressed(HID_MAPPING_FLIGHT_ALT_RIGHT,(float *)0x0);
    fVar9 = 1.0;
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if (!bVar2) {
      fVar9 = fVar8;
    }
    this->m_fYawControl =
         fVar9 * (((float)MobileSettings::settings[0x1f].value / 100.0) * 0.5 + 0.5);
  }
  else {
    this->m_fYawControl = 0.0;
    bVar2 = CPad::GetTurretLeft(this_00);
    if ((bVar2) && (bVar2 = CPad::GetTurretRight(this_00), bVar2)) {
      this->m_fYawControl = 0.0;
    }
    else {
      bVar2 = CPad::GetTurretLeft(this_00);
      if (bVar2) {
        fVar8 = -1.0;
      }
      else {
        bVar2 = CPad::GetTurretRight(this_00);
        if (!bVar2) goto LAB_007948a4;
        fVar8 = 1.0;
      }
      this->m_fYawControl = fVar8;
    }
  }
LAB_007948a4:
  bVar2 = CPad::GetHorn(this_00,true);
  if ((bVar2) &&
     (pCVar6 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
               super_CPlaceable.m_pMat, 0.0 < pCVar6->zz)) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CVector vecTemp@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    this->m_fYawControl = 0.0;
    local_60.x = 0.0;
    local_60.y = 0.0;
    local_60.z = 1.0;
    CVar14 = CrossProduct((CVector *)&local_60,(CVector *)pCVar6);
    local_50.super_RwV3d.z = CVar14.super_RwV3d.z;
    local_50.super_RwV3d.y = CVar14.super_RwV3d.y;
    local_50.super_RwV3d.x = CVar14.super_RwV3d.x;
    CVector::Normalise(&local_50);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    pCVar1 = &(this->super_CAutomobile).super_CVehicle;
    uVar10 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    uVar11 = (pCVar1->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar8 = ((float)uVar10 * local_50.super_RwV3d.y +
             local_50.super_RwV3d.x *
             (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
            (float)uVar11 * local_50.super_RwV3d.z) *
            ((this->super_CAutomobile).super_CVehicle.pFlyingHandling)->fPitchStabilise;
    if (((2.0 < fVar8) || (fVar9 = -2.0, -2.0 <= fVar8)) && (fVar9 = 2.0, fVar8 <= 2.0)) {
      fVar9 = fVar8;
    }
    pCVar6 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable
             .m_pMat;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    this->m_fPitchControl = fVar9;
    local_60.x = 0.0;
    local_60.y = 0.0;
    local_60.z = 1.0;
    CVar14 = CrossProduct((CVector *)&pCVar6->xy,(CVector *)&local_60);
    local_50.super_RwV3d.z = CVar14.super_RwV3d.z;
    local_50.super_RwV3d.y = CVar14.super_RwV3d.y;
    local_50.super_RwV3d.x = CVar14.super_RwV3d.x;
    CVector::Normalise(&local_50);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar8 = ((this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y *
             local_50.super_RwV3d.y +
             local_50.super_RwV3d.x *
             (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
            local_50.super_RwV3d.z *
            (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z) *
            ((this->super_CAutomobile).super_CVehicle.pFlyingHandling)->fRollStabilise;
    if (((2.0 < fVar8) || (fVar9 = -2.0, -2.0 <= fVar8)) && (fVar9 = 2.0, fVar8 <= 2.0)) {
      fVar9 = fVar8;
    }
    this->m_fRollControl = fVar9;
  }
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
  CVar7 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
                    /* Begin: inline void SetBrakePedal(CVehicle * this, float fPedal) */
  (this->super_CAutomobile).super_CVehicle.m_fSteerAngle = 0.0;
  (this->super_CAutomobile).super_CVehicle.m_fBrakePedal = 1.0;
  (this->super_CAutomobile).super_CVehicle.m_fGasPedal = 0.0;
  (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)((ulong)CVar7 & 0xffffffffffffffdf);
  if (this_00->DisablePlayerControls != 0) {
                    /* Begin: lexical_block_12
                       Unresolved local var: float Speed@[???] */
    this_01 = FindPlayerPed(-1);
    CPlayerPed::KeepAreaAroundPlayerClear(this_01);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar9 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar8 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar12 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar13 = SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar12 * fVar12);
    if (0.28 < fVar13) {
      fVar13 = 0.28 / fVar13;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x =
           fVar9 * fVar13;
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y =
           fVar8 * fVar13;
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z =
           fVar12 * fVar13;
    }
  }
  if ((this->super_CAutomobile).super_CVehicle.m_nHealth < 250.0) {
    this->m_fThrottleControl = -0.1;
    this->m_fYawControl = this->m_fYawControl + 0.5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x794624` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x794624` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x794648` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 3 | `0x794648` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x794648` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x794648` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x794648` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x794648` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x794648` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x794648` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x794648` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x794650` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 12 | `0x794650` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x794650` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x794650` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x794650` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x794650` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x794650` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x794650` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x794654` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 20 | `0x794658` | **CBRANCH** | `` | `(ram, 0x7946b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x794664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x794664` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x794664` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x794664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x794668` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x56, 4), (const, 0x0, 8)` | Direct function call |
| 26 | `0x794668` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x794668` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x794668` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x794668` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x794668` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x794668` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x794668` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x79466c` | **CBRANCH** | `` | `(ram, 0x794678, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 34 | `0x794674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 35 | `0x794674` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x794674` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x794674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x794678` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x794678` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x794680` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x57, 4), (const, 0x0, 8)` | Direct function call |
| 41 | `0x794680` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x794680` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x794680` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x794680` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x794680` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x794680` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x794680` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x794684` | **CBRANCH** | `` | `(ram, 0x794690, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 49 | `0x79468c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 50 | `0x79468c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x79468c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x79468c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x794690` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x794690` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x794698` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x56, 4), (const, 0x0, 8)` | Direct function call |
| 56 | `0x794698` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x794698` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x794698` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x794698` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x794698` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x794698` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x794698` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x79469c` | **CBRANCH** | `` | `(ram, 0x7946e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7946a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x57, 4), (const, 0x0, 8)` | Direct function call |
| 65 | `0x7946a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7946a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7946a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7946a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7946a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7946a8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7946a8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7946ac` | **CBRANCH** | `` | `(ram, 0x7946e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7946b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x7946b0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7946b0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7946b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7946b4` | **BRANCH** | `` | `(ram, 0x7946e4, 1)` | Unconditional jump to target address |
| 78 | `0x7946bc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 79 | `0x7946bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7946bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7946bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7946bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7946bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7946bc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7946bc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7946c0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x7946c8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x7946c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7946c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7946c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7946c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7946c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7946c8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7946c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7946d4` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 96 | `0x7946d4` | **INT_SUB** | `(unique, 0x78100, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer subtraction |
| 97 | `0x7946d8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x78100, 4)` | P-code operation |
| 98 | `0x7946dc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 99 | `0x7946e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 100 | `0x7946e0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7946e0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7946e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7946e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7946e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7946e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7946e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7946e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7946e4` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7946e4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7946e8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4000, 8)` | Direct function call |
| 111 | `0x7946e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7946e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7946e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7946e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7946e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7946e8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7946e8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7946f8` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 119 | `0x7946f8` | **INT_2COMP** | `(unique, 0x1000013e, 4)` | `(unique, 0x9f00, 4)` | Two's complement negation (unary minus) |
| 120 | `0x7946fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000013e, 4)` | P-code operation |
| 121 | `0x794700` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 122 | `0x794708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x79470c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 124 | `0x79470c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x79470c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x79470c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x794710` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3275d0, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x794710` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x794710` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x794710` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x794710` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x794710` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x794710` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x794710` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x794714` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 136 | `0x794718` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 137 | `0x79471c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 138 | `0x794720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 139 | `0x794720` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x794720` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x794720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x794724` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 143 | `0x794724` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x794724` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x794724` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x794724` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x794724` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x794724` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x794724` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x794728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 151 | `0x79472c` | **CBRANCH** | `` | `(ram, 0x7947b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x794734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x794738` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x79473c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x8, 4), (unique, 0x100008c1, 8)` | Direct function call |
| 155 | `0x79473c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x79473c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x79473c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x79473c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x79473c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x79473c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x79473c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x79473c` | **CAST** | `(unique, 0x100008c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x794740` | **CBRANCH** | `` | `(ram, 0x79474c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 164 | `0x794748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4)` | Store value to memory address |
| 165 | `0x794748` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x794748` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x794748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x79474c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x79474c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x794750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x794754` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x6, 4), (unique, 0x100008c9, 8)` | Direct function call |
| 172 | `0x794754` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x794754` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x794754` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x794754` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x794754` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x794754` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x794754` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x794754` | **CAST** | `(unique, 0x100008c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 180 | `0x794758` | **CBRANCH** | `` | `(ram, 0x794768, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 181 | `0x794760` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Floating-point negation (unary minus) |
| 182 | `0x794764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 183 | `0x794764` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x794764` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x794764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x794768` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x794768` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x794770` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 189 | `0x794770` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x794770` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x794770` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x794770` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x794770` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x794770` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x794770` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x794774` | **CBRANCH** | `` | `(ram, 0x79478c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 197 | `0x794780` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 198 | `0x794780` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x794780` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x794780` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x794780` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x794780` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x794780` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x794780` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x794784` | **CBRANCH** | `` | `(ram, 0x79478c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 206 | `0x794788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 207 | `0x794788` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x794788` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x794788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x79478c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x79478c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x79478c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x79478c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x79478c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x79478c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x79478c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x794794` | **CALL** | `` | `(ram, 0x326690, 8), (const, 0x18, 4), (unique, 0x23700, 8)` | Direct function call |
| 218 | `0x794794` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x794794` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x794794` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x794794` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x794794` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x794794` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x794794` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x794798` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x794798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x79479c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x79479c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7947a0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 230 | `0x7947a4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 231 | `0x7947a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 232 | `0x7947a8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7947a8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7947a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7947ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 236 | `0x7947ac` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7947ac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7947ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7947b0` | **BRANCH** | `` | `(ram, 0x7947bc, 1)` | Unconditional jump to target address |
| 240 | `0x7947b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x7947b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7947b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x7947b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7947bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x7947bc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 246 | `0x7947bc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7947bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x7947bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x7947bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x7947bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x7947bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x7947bc` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x7947bc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x7947c0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 255 | `0x7947c4` | **CALLOTHER** | `(unique, 0x100008d1, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 256 | `0x7947c4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100008d1, 4)` | Type cast without changing bit representation |
| 257 | `0x7947c8` | **CALLOTHER** | `(unique, 0x100008d5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 258 | `0x7947c8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100008d5, 4)` | Type cast without changing bit representation |
| 259 | `0x7947cc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 260 | `0x7947cc` | **CBRANCH** | `` | `(ram, 0x7947d0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x7947cc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 262 | `0x7947d0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 263 | `0x7947d0` | **CBRANCH** | `` | `(ram, 0x7947d4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 264 | `0x7947d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 265 | `0x7947d0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x7947d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 267 | `0x7947d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x7947d4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7947d4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7947d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7947d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 272 | `0x7947d8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7947d8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7947d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7947dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 276 | `0x7947dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7947dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7947dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7947dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7947dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7947dc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7947dc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7947e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 284 | `0x7947e4` | **CBRANCH** | `` | `(ram, 0x794858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 285 | `0x794804` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 286 | `0x794808` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x5a, 4), (const, 0x0, 8)` | Direct function call |
| 287 | `0x794808` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x794808` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x794808` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x794808` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x794808` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x794808` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x794808` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x794818` | **CBRANCH** | `` | `(ram, 0x79481c, 1), (unique, 0x10000191, 1)` | Conditional branch based on boolean condition |
| 295 | `0x794818` | **BOOL_NEGATE** | `(unique, 0x10000191, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 296 | `0x794818` | **COPY** | `(unique, 0x10000899, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 297 | `0x794818` | **COPY** | `(unique, 0x1000089d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 298 | `0x79481c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x5b, 4), (const, 0x0, 8)` | Direct function call |
| 299 | `0x79481c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000899, 4), (unique, 0x1000089d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x79481c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x79481c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x79481c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x79481c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x79481c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x79481c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x79481c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x794838` | **CBRANCH** | `` | `(ram, 0x79483c, 1), (unique, 0x10000192, 1)` | Conditional branch based on boolean condition |
| 308 | `0x794838` | **BOOL_NEGATE** | `(unique, 0x10000192, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 309 | `0x794838` | **COPY** | `(unique, 0x100008a1, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 310 | `0x794838` | **COPY** | `(unique, 0x100008a5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 311 | `0x79483c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x9bf020, 4)` | P-code operation |
| 312 | `0x79483c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100008a1, 4), (unique, 0x100008a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x794840` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 314 | `0x794848` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 315 | `0x794848` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 316 | `0x79484c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 317 | `0x794850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 318 | `0x794850` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x794850` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x794850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x794854` | **BRANCH** | `` | `(ram, 0x7948a4, 1)` | Unconditional jump to target address |
| 322 | `0x79485c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 323 | `0x79485c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x79485c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x79485c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x794860` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3243f0, 8), (register, 0x4000, 8)` | Direct function call |
| 327 | `0x794860` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x794860` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x794860` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x794860` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x794860` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x794860` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x794860` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x794864` | **CBRANCH** | `` | `(ram, 0x79487c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 335 | `0x79486c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a60, 8), (register, 0x4000, 8)` | Direct function call |
| 336 | `0x79486c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x79486c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x79486c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x79486c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x79486c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x79486c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x79486c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x794870` | **CBRANCH** | `` | `(ram, 0x79487c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 344 | `0x794874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 345 | `0x794874` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x794874` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x794874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x794878` | **BRANCH** | `` | `(ram, 0x7948a4, 1)` | Unconditional jump to target address |
| 349 | `0x79487c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x79487c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x79487c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x79487c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x79487c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x79487c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x79487c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x794880` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3243f0, 8), (register, 0x4000, 8)` | Direct function call |
| 357 | `0x794880` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x794880` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x794880` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x794880` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x794880` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x794880` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x794880` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x794884` | **CBRANCH** | `` | `(ram, 0x794890, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 365 | `0x794888` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 366 | `0x79488c` | **BRANCH** | `` | `(ram, 0x7948a0, 1)` | Unconditional jump to target address |
| 367 | `0x794894` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a60, 8), (register, 0x4000, 8)` | Direct function call |
| 368 | `0x794894` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x794894` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x794894` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x794894` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x794894` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x794894` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x794894` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x794898` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 376 | `0x794898` | **CBRANCH** | `` | `(ram, 0x7948a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 377 | `0x79489c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 378 | `0x7948a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 379 | `0x7948a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7948a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7948a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7948a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7948a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7948a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7948a0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7948a0` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7948a0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7948a0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7948a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7948a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7948a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7948a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7948a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7948a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7948a4` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7948a4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7948ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328220, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 398 | `0x7948ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7948ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7948ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7948ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7948ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7948ac` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7948ac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7948b0` | **CBRANCH** | `` | `(ram, 0x7949c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 406 | `0x7948b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 407 | `0x7948b4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7948b4` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x1000027f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7948b4` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7948b4` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x100005c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x7948b4` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(unique, 0x100006d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x7948b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000781, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7948b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 414 | `0x7948b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7948c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 416 | `0x7948c0` | **CBRANCH** | `` | `(ram, 0x7949c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 417 | `0x7948cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 418 | `0x7948cc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7948cc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7948cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7948d0` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 422 | `0x7948d0` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 423 | `0x7948d0` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 424 | `0x7948d4` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 425 | `0x7948d8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100008d9, 8), (unique, 0x100008e1, 8)` | Direct function call |
| 426 | `0x7948d8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 427 | `0x7948d8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x7948d8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 429 | `0x7948d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7948d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7948d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7948d8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7948d8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7948d8` | **CAST** | `(unique, 0x100008d9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 435 | `0x7948d8` | **CAST** | `(unique, 0x100008e1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 436 | `0x7948dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7948e8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 438 | `0x7948e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7948e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7948e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7948e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7948e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7948e8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7948e8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7948ec` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7948ec` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7948ec` | **PTRSUB** | `(unique, 0x10000859, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7948ec` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x10000859, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7948ec` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7948ec` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(unique, 0x10000869, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7948ec` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x1000045f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7948ec` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000879, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7948ec` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000881, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7948ec` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x10000889, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7948ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000871, 8)` | Load value from memory address |
| 456 | `0x7948ec` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000891, 8)` | Load value from memory address |
| 457 | `0x7948f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 458 | `0x7948f4` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7948f4` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x100002b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7948f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046f, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7948f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000047f, 8)` | Load value from memory address |
| 462 | `0x7948f8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7948f8` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7948f8` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7948f8` | **PTRSUB** | `(unique, 0x10000487, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7948f8` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x10000487, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x7948f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x794900` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100008e9, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 469 | `0x794900` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x100008ed, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point multiplication |
| 470 | `0x794900` | **CAST** | `(unique, 0x100008e9, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 471 | `0x794900` | **CAST** | `(unique, 0x100008ed, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 472 | `0x794904` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x794904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x79490c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 475 | `0x79490c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 476 | `0x794914` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 477 | `0x794918` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 478 | `0x794920` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 479 | `0x794924` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 480 | `0x794924` | **CBRANCH** | `` | `(ram, 0x794938, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 481 | `0x79492c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 482 | `0x794934` | **CBRANCH** | `` | `(ram, 0x794948, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 483 | `0x794934` | **COPY** | `(unique, 0x100008a9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 484 | `0x79493c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 485 | `0x794940` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 486 | `0x794940` | **CBRANCH** | `` | `(ram, 0x794948, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 487 | `0x794940` | **COPY** | `(unique, 0x100008ad, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 488 | `0x794944` | **COPY** | `(unique, 0x100008b1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 489 | `0x794948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 490 | `0x794948` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100008a9, 4), (unique, 0x100008ad, 4), (unique, 0x100008b1...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x794948` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x794948` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x794948` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x794948` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x100005f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x794948` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x100006f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x794948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x794954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 498 | `0x794954` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x794954` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x794954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x794958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x79495c` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 503 | `0x79495c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 504 | `0x79495c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 505 | `0x794960` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 506 | `0x794964` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100008f1, 8), (unique, 0x100008f9, 8)` | Direct function call |
| 507 | `0x794964` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 508 | `0x794964` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x794964` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x794964` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x794964` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x794964` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x794964` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x794964` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x794964` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x794964` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x794964` | **CAST** | `(unique, 0x100008f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 518 | `0x794964` | **CAST** | `(unique, 0x100008f9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 519 | `0x794968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x794974` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 521 | `0x794974` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x794974` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x794974` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x794974` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x794974` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x794974` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x794974` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x794978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 529 | `0x794978` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x794978` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x794978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a7, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x794980` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b7, 8)` | Load value from memory address |
| 533 | `0x794980` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 534 | `0x794980` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x794980` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x794980` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x794980` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x794980` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x1000031f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x794980` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x10000337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x794980` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x794980` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x100004cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x794980` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000611, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x794980` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x10000621, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x794980` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x10000711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x794980` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x794984` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 547 | `0x794984` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x794984` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x794984` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x794984` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000631, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x794984` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(unique, 0x10000721, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x794984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x79498c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 554 | `0x79498c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x794990` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 556 | `0x794994` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 557 | `0x794994` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 558 | `0x794998` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 559 | `0x794998` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 560 | `0x79499c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 561 | `0x7949a4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 562 | `0x7949a4` | **CBRANCH** | `` | `(ram, 0x7949b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 563 | `0x7949ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 564 | `0x7949b0` | **CBRANCH** | `` | `(ram, 0x7949c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 565 | `0x7949b0` | **COPY** | `(unique, 0x100008b5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 566 | `0x7949b4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 567 | `0x7949bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 568 | `0x7949bc` | **CBRANCH** | `` | `(ram, 0x7949c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 569 | `0x7949bc` | **COPY** | `(unique, 0x100008b9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 570 | `0x7949c0` | **COPY** | `(unique, 0x100008bd, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 571 | `0x7949c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5100, 4)` | Store value to memory address |
| 572 | `0x7949c4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100008b5, 4), (unique, 0x100008b9, 4), (unique, 0x100008bd...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7949c4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7949c4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7949c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 576 | `0x7949c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7949c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7949c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7949c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7949c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7949c8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7949c8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7949c8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7949c8` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7949c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ef, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7949d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 587 | `0x7949d0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7949d0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7949d0` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7949d0` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7949d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ff, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x7949d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 593 | `0x7949d4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7949d4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7949d4` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7949d4` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7949d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050f, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7949d8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000901, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 599 | `0x7949d8` | **CAST** | `(unique, 0x10000901, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 600 | `0x7949dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 601 | `0x7949dc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x7949dc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x7949dc` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7949dc` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x7949dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051f, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7949e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000909, 8)` | Store value to memory address |
| 607 | `0x7949e0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7949e0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x7949e0` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7949e0` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x7949e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052f, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x7949e0` | **CAST** | `(unique, 0x10000909, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 613 | `0x7949e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 614 | `0x7949e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x7949e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 616 | `0x7949e8` | **CBRANCH** | `` | `(ram, 0x794a38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 617 | `0x7949f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 618 | `0x7949f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7949f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7949f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7949f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7949f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7949f0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7949f0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7949f4` | **CALL** | `` | `(ram, 0x3204c0, 8), (register, 0x4000, 8)` | Direct function call |
| 626 | `0x7949f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7949f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7949f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7949f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7949f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7949f4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7949f4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7949f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8)` | Load value from memory address |
| 634 | `0x7949f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 635 | `0x7949f8` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x7949f8` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x7949f8` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x7949f8` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x100003c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7949f8` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7949f8` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7949f8` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7949f8` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000557, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7949f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000669, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7949f8` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000679, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x7949f8` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x10000739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x7949f8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x7949fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 648 | `0x7949fc` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x7949fc` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x7949fc` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7949fc` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x10000689, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x7949fc` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(unique, 0x10000749, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x7949fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x794a08` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 655 | `0x794a0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 656 | `0x794a0c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 657 | `0x794a10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 658 | `0x794a10` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 659 | `0x794a14` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 660 | `0x794a1c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e8f5c29, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 661 | `0x794a1c` | **CBRANCH** | `` | `(ram, 0x794a38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 662 | `0x794a20` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3e8f5c29, 4), (register, 0x5080, 4)` | Floating-point division |
| 663 | `0x794a24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 664 | `0x794a28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 665 | `0x794a2c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 666 | `0x794a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000577, 8), (register, 0x5020, 4)` | Store value to memory address |
| 667 | `0x794a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 668 | `0x794a30` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x794a30` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x794a30` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x794a30` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x794a30` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x794a30` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x794a30` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x794a30` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x794a30` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x794a30` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x794a30` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x1000057f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x794a30` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x1000058f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x794a30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000699, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x794a30` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x100006a9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x794a30` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x794a30` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100007f1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x794a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 685 | `0x794a34` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x794a34` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x794a34` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x794a34` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x794a34` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x1000059f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x794a34` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x100006b9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x794a34` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x10000771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x794a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000801, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x794a38` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x794a38` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x794a3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 696 | `0x794a3c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x794a3c` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x794a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005af, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x794a44` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x437a0000, 4)` | Floating-point less-than |
| 700 | `0x794a48` | **CBRANCH** | `` | `(ram, 0x794a68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 701 | `0x794a4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 702 | `0x794a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x794a5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 704 | `0x794a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbdcccccd, 4)` | Store value to memory address |
| 705 | `0x794a60` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x794a60` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x794a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd8, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x794a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 709 | `0x794a64` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x794a64` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x794a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x794a68` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x794a68` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x794a80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 715 | `0x794a80` | **COPY** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4)` | Direct copy/assignment of a value |
| 716 | `0x794a80` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 54 | 59 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 68 | 73 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 80 | 85 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 89 | 94 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 180 | 185 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 202 | 207 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 224 | 229 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 235 | 240 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 981 | 986 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 989 | 994 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1001 | 1006 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1013 | 1016 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 355 | 4549 | 4194 |
| bVar2 | (register, 0x4000, 1) | ? | — | 379 | 4550 | 4171 |
| bVar2 | (register, 0x4000, 1) | ? | — | 444 | 449 | 5 |
| pCVar1 | (unique, 0x1000045f, 8) | ? | — | 4806 | 4942 | 136 |
| iVar4 | (register, 0x4000, 2) | ? | — | 1036 | 1038 | 2 |
| iVar4 | (register, 0x4000, 2) | ? | — | 101 | 112 | 11 |
| iVar4 | (register, 0x4000, 2) | ? | — | 138 | 140 | 2 |
| iVar3 | (register, 0x4000, 2) | ? | — | 1042 | 1051 | 9 |
| local_50 | (register, 0x5000, 4) | ? | — | 1159 | 4145 | 2986 |
| local_50 | (register, 0x5000, 4) | ? | — | 1155 | 4143 | 2988 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4118 | 4118 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4118 | 4119 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4119 | 4122 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4122 | 4123 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4123 | 4124 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4124 | 4155 | 31 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4125 | 4155 | 30 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4120 | 4121 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4121 | 4155 | 34 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4126 | 4155 | 29 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4126 | 4127 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4127 | 4128 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4128 | 4153 | 25 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 178 | 4129 | 3951 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 190 | 4130 | 3940 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 214 | 4131 | 3917 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4131 | 4154 | 23 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4132 | 4154 | 22 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4133 | 4154 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4133 | 4153 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4134 | 4153 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4134 | 4139 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4139 | 4140 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4140 | 4150 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4135 | 4152 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4136 | 4152 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4137 | 4152 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4137 | 4151 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4138 | 4151 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4150 | 4151 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4141 | 4150 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4141 | 4148 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4142 | 4142 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 543 | 4144 | 3601 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4144 | 4144 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 711 | 4148 | 3437 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4146 | 4148 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4146 | 4147 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 4147 | 4147 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 32 | 4784 | 4752 |
| HVar5 | (register, 0x4000, 4) | ? | — | 35 | 41 | 6 |
| HVar5 | (register, 0x4000, 4) | ? | — | 155 | 161 | 6 |
| HVar5 | (register, 0x4000, 4) | ? | — | 318 | 324 | 6 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 451 | 4967 | 4516 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 626 | 4762 | 4136 |
| this_01 | (register, 0x4000, 8) | ? | — | 804 | 806 | 2 |
| fVar8 | (unique, 0x10000899, 4) | ? | — | 3920 | 4952 | 1032 |
| fVar8 | (unique, 0x1000089d, 4) | ? | — | 3920 | 4953 | 1033 |
| fVar8 | (register, 0x4040, 4) | ? | — | 1010 | 3930 | 2920 |
| fVar8 | (register, 0x4040, 4) | ? | — | 3930 | 3931 | 1 |
| fVar8 | (register, 0x4040, 4) | ? | — | 3929 | 3930 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 288 | 2018 | 1730 |
| fVar8 | (register, 0x5000, 4) | ? | — | 267 | 2018 | 1751 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1029 | 2018 | 989 |
| fVar8 | (register, 0x5000, 4) | ? | — | 316 | 2020 | 1704 |
| fVar8 | (register, 0x5000, 4) | ? | — | 306 | 4965 | 4659 |
| fVar8 | (register, 0x5000, 4) | ? | — | 308 | 2020 | 1712 |
| fVar8 | (register, 0x5000, 4) | ? | — | 555 | 4958 | 4403 |
| fVar8 | (register, 0x5000, 4) | ? | — | 715 | 4961 | 4246 |
| fVar8 | (register, 0x5000, 4) | ? | — | 814 | 871 | 57 |
| fVar8 | (register, 0x5120, 4) | ? | — | 3920 | 4955 | 1035 |
| CVar7 | (register, 0x4040, 8) | ? | — | 782 | 4972 | 4190 |
| uVar10 | (register, 0x5020, 4) | ? | — | 4947 | 4968 | 21 |
| fVar9 | (unique, 0x100008a1, 4) | ? | — | 3926 | 4954 | 1028 |
| fVar9 | (unique, 0x100008a5, 4) | ? | — | 3926 | 4955 | 1029 |
| fVar9 | (unique, 0x100008a9, 4) | ? | — | 3947 | 4956 | 1009 |
| fVar9 | (unique, 0x100008ad, 4) | ? | — | 3947 | 4957 | 1010 |
| fVar9 | (unique, 0x100008b1, 4) | ? | — | 3947 | 4958 | 1011 |
| fVar9 | (unique, 0x100008b5, 4) | ? | — | 3952 | 4959 | 1007 |
| fVar9 | (unique, 0x100008b9, 4) | ? | — | 3952 | 4960 | 1008 |
| fVar9 | (unique, 0x100008bd, 4) | ? | — | 3952 | 4961 | 1009 |
| fVar9 | (register, 0x5020, 4) | ? | — | 287 | 3899 | 3612 |
| fVar9 | (register, 0x5020, 4) | ? | — | 262 | 3899 | 3637 |
| fVar9 | (register, 0x5020, 4) | ? | — | 1023 | 3899 | 2876 |
| fVar9 | (register, 0x5020, 4) | ? | — | 314 | 3908 | 3594 |
| fVar9 | (register, 0x5020, 4) | ? | — | 294 | 4964 | 4670 |
| fVar9 | (register, 0x5020, 4) | ? | — | 3908 | 3909 | 1 |
| fVar9 | (register, 0x5020, 4) | ? | — | 632 | 3947 | 3315 |
| fVar9 | (register, 0x5020, 4) | ? | — | 808 | 866 | 58 |
| fVar9 | (register, 0x5040, 4) | ? | — | 433 | 3926 | 3493 |
| fVar9 | (register, 0x5100, 4) | ? | — | 780 | 3952 | 3172 |
| fVar9 | (register, 0x5140, 4) | ? | — | 349 | 4953 | 4604 |
| fVar12 | (register, 0x5040, 4) | ? | — | 820 | 876 | 56 |
| uVar11 | (register, 0x5024, 4) | ? | — | 4948 | 4969 | 21 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 487 | 1155 | 668 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 646 | 1159 | 513 |
| CtrlNum | (register, 0x4008, 1) | ? | — | 1736 | 1736 | 0 |
| fVar13 | (register, 0x5060, 4) | ? | — | 861 | 876 | 15 |
| fVar13 | (register, 0x5080, 4) | ? | — | 841 | 861 | 20 |
| this | (register, 0x4000, 8) | ? | — | 4721 | 4803 | 82 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4042 | 4042 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4042 | 4043 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4043 | 4046 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4046 | 4047 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4047 | 4048 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4048 | 4079 | 31 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4049 | 4079 | 30 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4044 | 4045 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4045 | 4079 | 34 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4050 | 4079 | 29 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4050 | 4051 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4051 | 4052 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4052 | 4077 | 25 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4053 | 4054 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4054 | 4055 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4055 | 4078 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4056 | 4078 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4057 | 4078 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4057 | 4077 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4058 | 4077 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4058 | 4063 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4063 | 4064 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4064 | 4074 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4059 | 4076 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4060 | 4076 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4061 | 4076 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4061 | 4075 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4062 | 4075 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4074 | 4075 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4065 | 4074 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4065 | 4072 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4066 | 4935 | 869 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4066 | 4067 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4067 | 4067 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4068 | 4949 | 881 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4068 | 4069 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4069 | 4072 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4070 | 4072 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4070 | 4071 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 4071 | 4071 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CtrlNum | typedef uint8 uchar | 1 |
| this | CHeli * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7946e4 | INDIRECT@0x7946e8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x79478c | INDIRECT@0x794794 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7947bc | INDIRECT@0x7947dc |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x79487c | INDIRECT@0x794880 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7948a0 | MULTIEQUAL@0x7948a4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7948a4 | INDIRECT@0x7948ac |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x7949c8 | INDIRECT@0x7949f0 |
| fVar8 | (register, 0x4040, 4) | 0x7948a0 | STORE@0x7948a0 |
| fVar8 | (register, 0x5000, 4) | 0x7947bc | CALLOTHER@0x7947c8 |
| fVar8 | (register, 0x5000, 4) | 0x7947d4 | STORE@0x7947d8 |
| fVar8 | (register, 0x5120, 4) | 0x79481c | COPY@0x794838 |
| fVar9 | (register, 0x5020, 4) | 0x7947bc | CALLOTHER@0x7947c4 |
| fVar9 | (register, 0x5020, 4) | 0x7947d0 | STORE@0x7947d4 |
| fVar9 | (register, 0x5020, 4) | 0x794948 | STORE@0x794954 |
| fVar9 | (register, 0x5040, 4) | 0x79483c | FLOAT_MULT@0x79484c |
| fVar9 | (register, 0x5100, 4) | 0x7949c4 | STORE@0x7949c4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x7946e4 | INDIRECT@0x7946e8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x79478c | INDIRECT@0x794794 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x7947bc | INDIRECT@0x7947dc |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x79487c | INDIRECT@0x794880 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x7948a0 | MULTIEQUAL@0x7948a4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x7948a4 | INDIRECT@0x7948ac |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x7949c8 | INDIRECT@0x7949f0 |

### SSA Def-Use Graph

Nodes: 152 | Edges: 405

## Decompiler AST

Nodes: 1489 | Edges: 1488

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x794624 | — |
| block_1 | BlockNode | B1 | 0x7946b8 | — |
| block_2 | BlockNode | B2 | 0x79465c | — |
| block_3 | BlockNode | B3 | 0x794670 | — |
| block_4 | BlockNode | B4 | 0x794678 | — |
| block_5 | BlockNode | B5 | 0x794688 | — |
| block_6 | BlockNode | B6 | 0x794690 | — |
| block_7 | BlockNode | B7 | 0x7946a0 | — |
| block_8 | BlockNode | B8 | 0x7946b0 | — |
| block_9 | BlockNode | B9 | 0x7946e4 | — |
| block_10 | BlockNode | B10 | 0x7947b4 | — |
| block_11 | BlockNode | B11 | 0x794730 | — |
| block_12 | BlockNode | B12 | 0x794744 | — |
| block_13 | BlockNode | B13 | 0x79474c | — |
| block_14 | BlockNode | B14 | 0x79475c | — |
| block_15 | BlockNode | B15 | 0x794768 | — |
| block_16 | BlockNode | B16 | 0x794778 | — |
| block_17 | BlockNode | B17 | 0x794788 | — |
| block_18 | BlockNode | B18 | 0x79478c | — |
| block_19 | BlockNode | B19 | 0x7947bc | — |
| block_20 | BlockNode | B20 | 0x7947cc | — |
| block_21 | BlockNode | B21 | 0x7947d0 | — |
| block_22 | BlockNode | B22 | 0x7947d0 | — |
| block_23 | BlockNode | B23 | 0x7947d4 | — |
| block_24 | BlockNode | B24 | 0x794858 | — |
| block_25 | BlockNode | B25 | 0x794868 | — |
| block_26 | BlockNode | B26 | 0x79487c | — |
| block_27 | BlockNode | B27 | 0x794890 | — |
| block_28 | BlockNode | B28 | 0x79489c | — |
| block_29 | BlockNode | B29 | 0x794888 | — |
| block_30 | BlockNode | B30 | 0x7948a0 | — |
| block_31 | BlockNode | B31 | 0x794874 | — |
| block_32 | BlockNode | B32 | 0x7947e8 | — |
| block_33 | BlockNode | B33 | 0x794818 | — |
| block_34 | BlockNode | B34 | 0x79481c | — |
| block_35 | BlockNode | B35 | 0x794838 | — |
| block_36 | BlockNode | B36 | 0x79483c | — |
| block_37 | BlockNode | B37 | 0x7948a4 | — |
| block_38 | BlockNode | B38 | 0x7948b4 | — |
| block_39 | BlockNode | B39 | 0x7948c4 | — |
| block_40 | BlockNode | B40 | 0x794928 | — |
| block_41 | BlockNode | B41 | 0x794938 | — |
| block_42 | BlockNode | B42 | 0x794944 | — |
| block_43 | BlockNode | B43 | 0x794948 | — |
| block_44 | BlockNode | B44 | 0x7949a8 | — |
| block_45 | BlockNode | B45 | 0x7949b4 | — |
| block_46 | BlockNode | B46 | 0x7949c0 | — |
| block_47 | BlockNode | B47 | 0x7949c4 | — |
| block_48 | BlockNode | B48 | 0x7949c8 | — |
| block_49 | BlockNode | B49 | 0x7949ec | — |
| block_50 | BlockNode | B50 | 0x794a20 | — |
| block_51 | BlockNode | B51 | 0x794a38 | — |
| block_52 | BlockNode | B52 | 0x794a4c | — |
| block_53 | BlockNode | B53 | 0x794a68 | — |
| stmt_0 | StmtNode | assignment | 0x794624 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x794624 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x794648 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x794648 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x794648 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x794648 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x794648 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x794648 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x794648 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x794648 | 9 |
| expr_19 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x794648 | 10 |
| expr_21 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | call | 0x794650 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x794650 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x794650 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x794650 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x794650 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x794650 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x23, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x794650 | 17 |
| expr_35 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x23, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x794650 | 18 |
| expr_37 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x23, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x794654 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x794658 | 20 |
| expr_41 | ExprNode | None (ram, 0x7946b8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | store | 0x794664 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x794664 | 22 |
| expr_45 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x794664 | 23 |
| expr_47 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x794664 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x794668 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x56, 4), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x794668 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x36, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x794668 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x36, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x794668 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x36, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x794668 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x36, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x794668 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x36, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x794668 | 31 |
| expr_63 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x36, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x794668 | 32 |
| expr_65 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x79466c | 33 |
| expr_67 | ExprNode | None (ram, 0x794678, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | store | 0x794674 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x794674 | 35 |
| expr_71 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x794674 | 36 |
| expr_73 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x794674 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x794678 | 38 |
| expr_77 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x794678 | 39 |
| expr_79 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | — | — |
| stmt_80 | StmtNode | call | 0x794680 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x57, 4), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x794680 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x44, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x794680 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x44, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x794680 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x44, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x794680 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x44, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x794680 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x44, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x794680 | 46 |
| expr_93 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x44, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x794680 | 47 |
| expr_95 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x44, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x794684 | 48 |
| expr_97 | ExprNode | None (ram, 0x794690, 1), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | store | 0x79468c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x79468c | 50 |
| expr_101 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x4c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x79468c | 51 |
| expr_103 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x4c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x79468c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x794690 | 53 |
| expr_107 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x794690 | 54 |
| expr_109 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | — | — |
| stmt_110 | StmtNode | call | 0x794698 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x56, 4), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x794698 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x50, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x794698 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x50, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x794698 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x50, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x794698 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x50, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x794698 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x50, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x794698 | 61 |
| expr_123 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x50, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x794698 | 62 |
| expr_125 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x50, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x79469c | 63 |
| expr_127 | ExprNode | None (ram, 0x7946e4, 1), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | call | 0x7946a8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x57, 4), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7946a8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x59, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7946a8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x59, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7946a8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x59, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7946a8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x59, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7946a8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7946a8 | 70 |
| expr_141 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x59, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7946a8 | 71 |
| expr_143 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x59, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7946ac | 72 |
| expr_145 | ExprNode | None (ram, 0x7946e4, 1), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | store | 0x7946b0 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7946b0 | 74 |
| expr_149 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x61, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7946b0 | 75 |
| expr_151 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x61, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7946b0 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x7946b4 | 77 |
| expr_155 | ExprNode | None (ram, 0x7946e4, 1) | — | — |
| stmt_156 | StmtNode | call | 0x7946bc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 2) (ram, 0x32d1e0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7946bc | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x40c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7946bc | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x40c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7946bc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x40c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7946bc | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x40c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7946bc | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x40c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7946bc | 84 |
| expr_169 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x40c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7946bc | 85 |
| expr_171 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x40c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7946c0 | 86 |
| expr_173 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_174 | StmtNode | call | 0x7946c8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 2) (ram, 0x31a550, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7946c8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x412, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7946c8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x412, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7946c8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x412, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7946c8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x412, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7946c8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x412, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7946c8 | 93 |
| expr_187 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x412, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7946c8 | 94 |
| expr_189 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x412, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7946d4 | 95 |
| expr_191 | ExprNode | (unique, 0x9f00, 4) (register, 0x4000, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x7946d4 | 96 |
| expr_193 | ExprNode | (unique, 0x78100, 4) (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7946d8 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (unique, 0x78100, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7946dc | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_198 | StmtNode | store | 0x7946e0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7946e0 | 100 |
| expr_201 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x42b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7946e0 | 101 |
| expr_203 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x42b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7946e0 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7946e4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x7946e4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x7946e4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x7946e4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x7946e4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x7946e4 | 108 |
| expr_217 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)... | — | — |
| stmt_218 | StmtNode | assignment | 0x7946e4 | 109 |
| expr_219 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)... | — | — |
| stmt_220 | StmtNode | call | 0x7946e8 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 2) (ram, 0x32ae90, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7946e8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x65, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7946e8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x65, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7946e8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x65, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7946e8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x65, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7946e8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7946e8 | 116 |
| expr_233 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x65, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7946e8 | 117 |
| expr_235 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x65, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7946f8 | 118 |
| expr_237 | ExprNode | (unique, 0x9f00, 4) (register, 0x4000, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x7946f8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x9f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7946fc | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (unique, 0x1000013e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x794700 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c000000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x794708 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xbd4, 8) | — | — |
| stmt_246 | StmtNode | store | 0x79470c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x79470c | 124 |
| expr_249 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x88, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x79470c | 125 |
| expr_251 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x88, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x79470c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd4, 8) | — | — |
| stmt_254 | StmtNode | call | 0x794710 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 2) (ram, 0x3275d0, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x794710 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x794710 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x794710 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x794710 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x794710 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x794710 | 133 |
| expr_267 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x8a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x794710 | 134 |
| expr_269 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x8a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x794714 | 135 |
| expr_271 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x794718 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x79471c | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c000000, 4) | — | — |
| stmt_276 | StmtNode | store | 0x794720 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x794720 | 139 |
| expr_279 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x99, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x794720 | 140 |
| expr_281 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x99, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x794720 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_284 | StmtNode | call | 0x794724 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x794724 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x9b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x794724 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x9b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x794724 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x794724 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x794724 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x794724 | 148 |
| expr_297 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x9b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x794724 | 149 |
| expr_299 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x9b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x794728 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x79472c | 151 |
| expr_303 | ExprNode | None (ram, 0x7947b4, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x794734 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x794738 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | call | 0x79473c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x8, 4), (unique, 0x100008c... | — | — |
| stmt_310 | StmtNode | assignment | 0x79473c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x79473c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x79473c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xb4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x79473c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xb4, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x79473c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb4, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x79473c | 160 |
| expr_321 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0xb4, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x79473c | 161 |
| expr_323 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xb4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x79473c | 162 |
| expr_325 | ExprNode | (unique, 0x100008c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x794740 | 163 |
| expr_327 | ExprNode | None (ram, 0x79474c, 1), (register, 0x4000, 1) | — | — |
| stmt_328 | StmtNode | store | 0x794748 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x794748 | 165 |
| expr_331 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0xbe, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x794748 | 166 |
| expr_333 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xbe, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x794748 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x79474c | 168 |
| expr_337 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x79474c | 169 |
| expr_339 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x794750 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_342 | StmtNode | call | 0x794754 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x6, 4), (unique, 0x100008c... | — | — |
| stmt_344 | StmtNode | assignment | 0x794754 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xca, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x794754 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xca, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x794754 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xca, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x794754 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xca, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x794754 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xca, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x794754 | 177 |
| expr_355 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0xca, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x794754 | 178 |
| expr_357 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xca, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x794754 | 179 |
| expr_359 | ExprNode | (unique, 0x100008c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x794758 | 180 |
| expr_361 | ExprNode | None (ram, 0x794768, 1), (register, 0x4000, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x794760 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_364 | StmtNode | store | 0x794764 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x794764 | 183 |
| expr_367 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0xdc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x794764 | 184 |
| expr_369 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xdc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x794764 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x794768 | 186 |
| expr_373 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x794768 | 187 |
| expr_375 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | — | — |
| stmt_376 | StmtNode | call | 0x794770 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x794770 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xe0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x794770 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x794770 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x794770 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x794770 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x794770 | 194 |
| expr_389 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0xe0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x794770 | 195 |
| expr_391 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xe0, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x794774 | 196 |
| expr_393 | ExprNode | None (ram, 0x79478c, 1), (register, 0x4000, 1) | — | — |
| stmt_394 | StmtNode | call | 0x794780 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x6, 4), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x794780 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xeb, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x794780 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xeb, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x794780 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xeb, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x794780 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xeb, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x794780 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x794780 | 203 |
| expr_407 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0xeb, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x794780 | 204 |
| expr_409 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xeb, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x794784 | 205 |
| expr_411 | ExprNode | None (ram, 0x79478c, 1), (register, 0x4000, 1) | — | — |
| stmt_412 | StmtNode | store | 0x794788 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x794788 | 207 |
| expr_415 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0xf3, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x794788 | 208 |
| expr_417 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xf3, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x794788 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbd0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x79478c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x79478c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x79478c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x79478c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x79478c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x79478c | 215 |
| expr_431 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x79478c | 216 |
| expr_433 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | — | — |
| stmt_434 | StmtNode | call | 0x794794 | 217 |
| expr_435 | ExprNode | None (ram, 0x326690, 8), (const, 0x18, 4), (unique, 0x23700, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x794794 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xf9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x794794 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x794794 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xf9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x794794 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xf9, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x794794 | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x794624 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x794624 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x794648 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x794648 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 4 | 0x794648 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x20, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x20, 4) | inferred |
| 5 | 0x794648 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x20, 4) | inferred |
| 6 | 0x794648 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x20, 4) | inferred |
| 7 | 0x794648 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x20, 4) | inferred |
| 8 | 0x794648 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x20, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x20, 4) | inferred |
| 9 | 0x794648 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x20, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x20, 4) | inferred |
| 10 | 0x794648 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x20, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x20, 4) | inferred |
| 11 | 0x794650 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 12 | 0x794650 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x23, 4) | inferred |
| 13 | 0x794650 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x23, 4) | inferred |
| 14 | 0x794650 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x23, 4) | inferred |
| 15 | 0x794650 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x23, 4) | inferred |
| 16 | 0x794650 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x23, 4) | inferred |
| 17 | 0x794650 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x23, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x23, 4) | inferred |
| 18 | 0x794650 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x23, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x23, 4) | inferred |
| 19 | 0x794654 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 20 | 0x794658 | if ((register, 0x108, 1)) goto (ram, 0x7946b8, 1) |  | (ram, 0x7946b8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x794664 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 22 | 0x794664 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x34, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x34, 4) | inferred |
| 23 | 0x794664 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x34, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x34, 4) | inferred |
| 24 | 0x794664 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 25 | 0x794668 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x56, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x56, 4), (const, 0x0, 8) | inferred |
| 26 | 0x794668 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x36, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x36, 4) | inferred |
| 27 | 0x794668 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x36, 4) | inferred |
| 28 | 0x794668 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x36, 4) | inferred |
| 29 | 0x794668 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x36, 4) | inferred |
| 30 | 0x794668 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x36, 4) | inferred |
| 31 | 0x794668 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x36, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x36, 4) | inferred |
| 32 | 0x794668 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x36, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x36, 4) | inferred |
| 33 | 0x79466c | if ((register, 0x4000, 1)) goto (ram, 0x794678, 1) |  | (ram, 0x794678, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x794674 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 35 | 0x794674 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x40, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x40, 4) | inferred |
| 36 | 0x794674 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x40, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x40, 4) | inferred |
| 37 | 0x794674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 38 | 0x794678 | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 39 | 0x794678 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 40 | 0x794680 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x57, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x57, 4), (const, 0x0, 8) | inferred |
| 41 | 0x794680 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x44, 4) | inferred |
| 42 | 0x794680 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x44, 4) | inferred |
| 43 | 0x794680 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x44, 4) | inferred |
| 44 | 0x794680 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x44, 4) | inferred |
| 45 | 0x794680 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x44, 4) | inferred |
| 46 | 0x794680 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x44, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x44, 4) | inferred |
| 47 | 0x794680 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x44, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x44, 4) | inferred |
| 48 | 0x794684 | if ((register, 0x4000, 1)) goto (ram, 0x794690, 1) |  | (ram, 0x794690, 1), (register, 0x4000, 1) | inferred |
| 49 | 0x79468c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 50 | 0x79468c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x4c, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x4c, 4) | inferred |
| 51 | 0x79468c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x4c, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x4c, 4) | inferred |
| 52 | 0x79468c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 53 | 0x794690 | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 54 | 0x794690 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 55 | 0x794698 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x56, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x56, 4), (const, 0x0, 8) | inferred |
| 56 | 0x794698 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x50, 4) | inferred |
| 57 | 0x794698 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x50, 4) | inferred |
| 58 | 0x794698 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x50, 4) | inferred |
| 59 | 0x794698 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x50, 4) | inferred |
| 60 | 0x794698 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x50, 4) | inferred |
| 61 | 0x794698 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x50, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x50, 4) | inferred |
| 62 | 0x794698 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x50, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x50, 4) | inferred |
| 63 | 0x79469c | if ((register, 0x4000, 1)) goto (ram, 0x7946e4, 1) |  | (ram, 0x7946e4, 1), (register, 0x4000, 1) | inferred |
| 64 | 0x7946a8 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x57, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x57, 4), (const, 0x0, 8) | inferred |
| 65 | 0x7946a8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x59, 4) | inferred |
| 66 | 0x7946a8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x59, 4) | inferred |
| 67 | 0x7946a8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x59, 4) | inferred |
| 68 | 0x7946a8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x59, 4) | inferred |
| 69 | 0x7946a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x59, 4) | inferred |
| 70 | 0x7946a8 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x59, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x59, 4) | inferred |
| 71 | 0x7946a8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x59, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x59, 4) | inferred |
| 72 | 0x7946ac | if ((register, 0x4000, 1)) goto (ram, 0x7946e4, 1) |  | (ram, 0x7946e4, 1), (register, 0x4000, 1) | inferred |
| 73 | 0x7946b0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 74 | 0x7946b0 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x61, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x61, 4) | inferred |
| 75 | 0x7946b0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x61, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x61, 4) | inferred |
| 76 | 0x7946b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 77 | 0x7946b4 | branch((ram, 0x7946e4, 1)) |  | (ram, 0x7946e4, 1) | inferred |
| 78 | 0x7946bc | (register, 0x4000, 2) = (ram, 0x32d1e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32d1e0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x7946bc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x40c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x40c, 4) | inferred |
| 80 | 0x7946bc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x40c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x40c, 4) | inferred |
| 81 | 0x7946bc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x40c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x40c, 4) | inferred |
| 82 | 0x7946bc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x40c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x40c, 4) | inferred |
| 83 | 0x7946bc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x40c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x40c, 4) | inferred |
| 84 | 0x7946bc | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x40c, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x40c, 4) | inferred |
| 85 | 0x7946bc | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x40c, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x40c, 4) | inferred |
| 86 | 0x7946c0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 87 | 0x7946c8 | (register, 0x4000, 2) = (ram, 0x31a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31a550, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x7946c8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x412, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x412, 4) | inferred |
| 89 | 0x7946c8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x412, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x412, 4) | inferred |
| 90 | 0x7946c8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x412, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x412, 4) | inferred |
| 91 | 0x7946c8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x412, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x412, 4) | inferred |
| 92 | 0x7946c8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x412, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x412, 4) | inferred |
| 93 | 0x7946c8 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x412, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x412, 4) | inferred |
| 94 | 0x7946c8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x412, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x412, 4) | inferred |
| 95 | 0x7946d4 | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 96 | 0x7946d4 | (unique, 0x78100, 4) = (unique, 0x7cb00, 4) - (unique, 0x9f00, 4) | (unique, 0x78100, 4) | (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | exact |
| 97 | 0x7946d8 | (register, 0x5020, 4) = int2float((unique, 0x78100, 4)) | (register, 0x5020, 4) | (unique, 0x78100, 4) | inferred |
| 98 | 0x7946dc | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 99 | 0x7946e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 100 | 0x7946e0 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x42b, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x42b, 4) | inferred |
| 101 | 0x7946e0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x42b, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x42b, 4) | inferred |
| 102 | 0x7946e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd8, 8) | inferred |
| 103 | 0x7946e4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 104 | 0x7946e4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 105 | 0x7946e4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 106 | 0x7946e4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 107 | 0x7946e4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 108 | 0x7946e4 | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0... | inferred |
| 109 | 0x7946e4 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0... | inferred |
| 110 | 0x7946e8 | (register, 0x4000, 2) = (ram, 0x32ae90, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32ae90, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x7946e8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x65, 4) | inferred |
| 112 | 0x7946e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x65, 4) | inferred |
| 113 | 0x7946e8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x65, 4) | inferred |
| 114 | 0x7946e8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x65, 4) | inferred |
| 115 | 0x7946e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x65, 4) | inferred |
| 116 | 0x7946e8 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x65, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x65, 4) | inferred |
| 117 | 0x7946e8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x65, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x65, 4) | inferred |
| 118 | 0x7946f8 | (unique, 0x9f00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x9f00, 4) | (register, 0x4000, 2) | inferred |
| 119 | 0x7946f8 | (unique, 0x1000013e, 4) = int_2comp((unique, 0x9f00, 4)) | (unique, 0x1000013e, 4) | (unique, 0x9f00, 4) | inferred |
| 120 | 0x7946fc | (register, 0x5000, 4) = int2float((unique, 0x1000013e, 4)) | (register, 0x5000, 4) | (unique, 0x1000013e, 4) | inferred |
| 121 | 0x794700 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c000000, 4) | inferred |
| 122 | 0x794708 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 123 | 0x79470c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 124 | 0x79470c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x88, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x88, 4) | inferred |
| 125 | 0x79470c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x88, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x88, 4) | inferred |
| 126 | 0x79470c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 127 | 0x794710 | (register, 0x4000, 2) = (ram, 0x3275d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x3275d0, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x794710 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8a, 4) | inferred |
| 129 | 0x794710 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8a, 4) | inferred |
| 130 | 0x794710 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8a, 4) | inferred |
| 131 | 0x794710 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8a, 4) | inferred |
| 132 | 0x794710 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8a, 4) | inferred |
| 133 | 0x794710 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x8a, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x8a, 4) | inferred |
| 134 | 0x794710 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x8a, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x8a, 4) | inferred |
| 135 | 0x794714 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 136 | 0x794718 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 137 | 0x79471c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c000000, 4) | inferred |
| 138 | 0x794720 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 139 | 0x794720 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x99, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x99, 4) | inferred |
| 140 | 0x794720 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x99, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x99, 4) | inferred |
| 141 | 0x794720 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 142 | 0x794724 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 143 | 0x794724 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x9b, 4) | inferred |
| 144 | 0x794724 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x9b, 4) | inferred |
| 145 | 0x794724 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9b, 4) | inferred |
| 146 | 0x794724 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9b, 4) | inferred |
| 147 | 0x794724 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9b, 4) | inferred |
| 148 | 0x794724 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x9b, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x9b, 4) | inferred |
| 149 | 0x794724 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x9b, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x9b, 4) | inferred |
| 150 | 0x794728 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 151 | 0x79472c | if ((register, 0x108, 1)) goto (ram, 0x7947b4, 1) |  | (ram, 0x7947b4, 1), (register, 0x108, 1) | inferred |
| 152 | 0x794734 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 153 | 0x794738 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 154 | 0x79473c | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x8, 4), (unique, 0x100008c1, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x8, 4), (unique, 0x100008c1, 8) | inferred |
| 155 | 0x79473c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb4, 4) | inferred |
| 156 | 0x79473c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb4, 4) | inferred |
| 157 | 0x79473c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xb4, 4) | inferred |
| 158 | 0x79473c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xb4, 4) | inferred |
| 159 | 0x79473c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb4, 4) | inferred |
| 160 | 0x79473c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xb4, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xb4, 4) | inferred |
| 161 | 0x79473c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xb4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xb4, 4) | inferred |
| 162 | 0x79473c | (unique, 0x100008c1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008c1, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x794740 | if ((register, 0x4000, 1)) goto (ram, 0x79474c, 1) |  | (ram, 0x79474c, 1), (register, 0x4000, 1) | inferred |
| 164 | 0x794748 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | exact |
| 165 | 0x794748 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xbe, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xbe, 4) | inferred |
| 166 | 0x794748 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xbe, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xbe, 4) | inferred |
| 167 | 0x794748 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 168 | 0x79474c | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 169 | 0x79474c | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 170 | 0x794750 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 171 | 0x794754 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x6, 4), (unique, 0x100008c9, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x6, 4), (unique, 0x100008c9, 8) | inferred |
| 172 | 0x794754 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xca, 4) | inferred |
| 173 | 0x794754 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xca, 4) | inferred |
| 174 | 0x794754 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xca, 4) | inferred |
| 175 | 0x794754 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xca, 4) | inferred |
| 176 | 0x794754 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xca, 4) | inferred |
| 177 | 0x794754 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xca, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xca, 4) | inferred |
| 178 | 0x794754 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xca, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xca, 4) | inferred |
| 179 | 0x794754 | (unique, 0x100008c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100008c9, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x794758 | if ((register, 0x4000, 1)) goto (ram, 0x794768, 1) |  | (ram, 0x794768, 1), (register, 0x4000, 1) | inferred |
| 181 | 0x794760 | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 182 | 0x794764 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 183 | 0x794764 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xdc, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xdc, 4) | inferred |
| 184 | 0x794764 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xdc, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xdc, 4) | inferred |
| 185 | 0x794764 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 186 | 0x794768 | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 187 | 0x794768 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 188 | 0x794770 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x8, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 189 | 0x794770 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe0, 4) | inferred |
| 190 | 0x794770 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4) | inferred |
| 191 | 0x794770 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe0, 4) | inferred |
| 192 | 0x794770 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe0, 4) | inferred |
| 193 | 0x794770 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe0, 4) | inferred |
| 194 | 0x794770 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xe0, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xe0, 4) | inferred |
| 195 | 0x794770 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xe0, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xe0, 4) | inferred |
| 196 | 0x794774 | if ((register, 0x4000, 1)) goto (ram, 0x79478c, 1) |  | (ram, 0x79478c, 1), (register, 0x4000, 1) | inferred |
| 197 | 0x794780 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x6, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x6, 4), (const, 0x0, 8) | inferred |
| 198 | 0x794780 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xeb, 4) | inferred |
| 199 | 0x794780 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xeb, 4) | inferred |
| 200 | 0x794780 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xeb, 4) | inferred |
| 201 | 0x794780 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xeb, 4) | inferred |
| 202 | 0x794780 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xeb, 4) | inferred |
| 203 | 0x794780 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xeb, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xeb, 4) | inferred |
| 204 | 0x794780 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xeb, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xeb, 4) | inferred |
| 205 | 0x794784 | if ((register, 0x4000, 1)) goto (ram, 0x79478c, 1) |  | (ram, 0x79478c, 1), (register, 0x4000, 1) | inferred |
| 206 | 0x794788 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 207 | 0x794788 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xf3, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xf3, 4) | inferred |
| 208 | 0x794788 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xf3, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xf3, 4) | inferred |
| 209 | 0x794788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 210 | 0x79478c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 211 | 0x79478c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 212 | 0x79478c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 213 | 0x79478c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 214 | 0x79478c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 215 | 0x79478c | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 216 | 0x79478c | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 217 | 0x794794 | (ram, 0x326690, 8)((const, 0x18, 4), (unique, 0x23700, 8)) |  | (ram, 0x326690, 8), (const, 0x18, 4), (unique, 0x23700, 8) | inferred |
| 218 | 0x794794 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf9, 4) | inferred |
| 219 | 0x794794 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4) | inferred |
| 220 | 0x794794 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xf9, 4) | inferred |
| 221 | 0x794794 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xf9, 4) | inferred |
| 222 | 0x794794 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4) | inferred |
| 223 | 0x794794 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xf9, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xf9, 4) | inferred |
| 224 | 0x794794 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xf9, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xf9, 4) | inferred |
| 225 | 0x794798 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x794798 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 227 | 0x79479c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x79479c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 229 | 0x7947a0 | (register, 0x5020, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 230 | 0x7947a4 | (register, 0x5000, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 231 | 0x7947a8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 232 | 0x7947a8 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x111, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x111, 4) | inferred |
| 233 | 0x7947a8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x111, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x111, 4) | inferred |
| 234 | 0x7947a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 235 | 0x7947ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 236 | 0x7947ac | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x113, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x113, 4) | inferred |
| 237 | 0x7947ac | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x113, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x113, 4) | inferred |
| 238 | 0x7947ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 239 | 0x7947b0 | branch((ram, 0x7947bc, 1)) |  | (ram, 0x7947bc, 1) | inferred |
| 240 | 0x7947b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x7947b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 242 | 0x7947b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x7947b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 244 | 0x7947bc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 245 | 0x7947bc | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 246 | 0x7947bc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x7947bc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 248 | 0x7947bc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 249 | 0x7947bc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 250 | 0x7947bc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 251 | 0x7947bc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 252 | 0x7947bc | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 253 | 0x7947bc | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 254 | 0x7947c0 | (register, 0x5120, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5120, 4) | (const, 0xbf800000, 4) | inferred |
| 255 | 0x7947c4 | (unique, 0x100008d1, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x100008d1, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 256 | 0x7947c4 | (register, 0x5020, 4) = cast((unique, 0x100008d1, 4)) | (register, 0x5020, 4) | (unique, 0x100008d1, 4) | inferred |
| 257 | 0x7947c8 | (unique, 0x100008d5, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100008d5, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 258 | 0x7947c8 | (register, 0x5000, 4) = cast((unique, 0x100008d5, 4)) | (register, 0x5000, 4) | (unique, 0x100008d5, 4) | inferred |
| 259 | 0x7947cc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0xbf800000, 4) | inferred |
| 260 | 0x7947cc | if ((unique, 0x177b00, 1)) goto (ram, 0x7947d0, 1) |  | (ram, 0x7947d0, 1), (unique, 0x177b00, 1) | inferred |
| 261 | 0x7947cc | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 262 | 0x7947d0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 263 | 0x7947d0 | if ((unique, 0x177b00, 1)) goto (ram, 0x7947d4, 1) |  | (ram, 0x7947d4, 1), (unique, 0x177b00, 1) | inferred |
| 264 | 0x7947d0 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 265 | 0x7947d0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 266 | 0x7947d4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 267 | 0x7947d4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 268 | 0x7947d4 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x13a, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x13a, 4) | inferred |
| 269 | 0x7947d4 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x13a, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x13a, 4) | inferred |
| 270 | 0x7947d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 271 | 0x7947d8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 272 | 0x7947d8 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x13c, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x13c, 4) | inferred |
| 273 | 0x7947d8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x13c, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x13c, 4) | inferred |
| 274 | 0x7947d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd4, 8) | inferred |
| 275 | 0x7947dc | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 276 | 0x7947dc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x13e, 4) | inferred |
| 277 | 0x7947dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x13e, 4) | inferred |
| 278 | 0x7947dc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x13e, 4) | inferred |
| 279 | 0x7947dc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x13e, 4) | inferred |
| 280 | 0x7947dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13e, 4) | inferred |
| 281 | 0x7947dc | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x13e, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x13e, 4) | inferred |
| 282 | 0x7947dc | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x13e, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x13e, 4) | inferred |
| 283 | 0x7947e0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 284 | 0x7947e4 | if ((register, 0x108, 1)) goto (ram, 0x794858, 1) |  | (ram, 0x794858, 1), (register, 0x108, 1) | inferred |
| 285 | 0x794804 | (register, 0x5140, 4) = float_mult((ram, 0xcc29c4, 4), (const, 0x3e19999a, 4)) | (register, 0x5140, 4) | (ram, 0xcc29c4, 4), (const, 0x3e19999a, 4) | inferred |
| 286 | 0x794808 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x5a, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x5a, 4), (const, 0x0, 8) | inferred |
| 287 | 0x794808 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x163, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x163, 4) | inferred |
| 288 | 0x794808 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x163, 4) | inferred |
| 289 | 0x794808 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x163, 4) | inferred |
| 290 | 0x794808 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x163, 4) | inferred |
| 291 | 0x794808 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x163, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x163, 4) | inferred |
| 292 | 0x794808 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x163, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x163, 4) | inferred |
| 293 | 0x794808 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x163, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x163, 4) | inferred |
| 294 | 0x794818 | if ((unique, 0x10000191, 1)) goto (ram, 0x79481c, 1) |  | (ram, 0x79481c, 1), (unique, 0x10000191, 1) | inferred |
| 295 | 0x794818 | (unique, 0x10000191, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000191, 1) | (register, 0x4000, 1) | inferred |
| 296 | 0x794818 | (unique, 0x10000899, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000899, 4) | (register, 0x5120, 4) | inferred |
| 297 | 0x794818 | (unique, 0x1000089d, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000089d, 4) | (register, 0x5140, 4) | inferred |
| 298 | 0x79481c | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x5b, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x5b, 4), (const, 0x0, 8) | inferred |
| 299 | 0x79481c | (register, 0x5120, 4) = phi((unique, 0x10000899, 4), (unique, 0x1000089d, 4)) | (register, 0x5120, 4) | (unique, 0x10000899, 4), (unique, 0x1000089d, 4) | inferred |
| 300 | 0x79481c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x17b, 4) | inferred |
| 301 | 0x79481c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17b, 4) | inferred |
| 302 | 0x79481c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x17b, 4) | inferred |
| 303 | 0x79481c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x17b, 4) | inferred |
| 304 | 0x79481c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x17b, 4) | inferred |
| 305 | 0x79481c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x17b, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x17b, 4) | inferred |
| 306 | 0x79481c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x17b, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x17b, 4) | inferred |
| 307 | 0x794838 | if ((unique, 0x10000192, 1)) goto (ram, 0x79483c, 1) |  | (ram, 0x79483c, 1), (unique, 0x10000192, 1) | inferred |
| 308 | 0x794838 | (unique, 0x10000192, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000192, 1) | (register, 0x4000, 1) | inferred |
| 309 | 0x794838 | (unique, 0x100008a1, 4) = copy((register, 0x5100, 4)) | (unique, 0x100008a1, 4) | (register, 0x5100, 4) | inferred |
| 310 | 0x794838 | (unique, 0x100008a5, 4) = copy((register, 0x5120, 4)) | (unique, 0x100008a5, 4) | (register, 0x5120, 4) | inferred |
| 311 | 0x79483c | (register, 0x5000, 4) = int2float((ram, 0x9bf020, 4)) | (register, 0x5000, 4) | (ram, 0x9bf020, 4) | inferred |
| 312 | 0x79483c | (register, 0x5040, 4) = phi((unique, 0x100008a1, 4), (unique, 0x100008a5, 4)) | (register, 0x5040, 4) | (unique, 0x100008a1, 4), (unique, 0x100008a5, 4) | inferred |
| 313 | 0x794840 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 314 | 0x794848 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 315 | 0x794848 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 316 | 0x79484c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 317 | 0x794850 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 318 | 0x794850 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x1b7, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x1b7, 4) | inferred |
| 319 | 0x794850 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x1b7, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x1b7, 4) | inferred |
| 320 | 0x794850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 321 | 0x794854 | branch((ram, 0x7948a4, 1)) |  | (ram, 0x7948a4, 1) | inferred |
| 322 | 0x79485c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 323 | 0x79485c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x3d3, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x3d3, 4) | inferred |
| 324 | 0x79485c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x3d3, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x3d3, 4) | inferred |
| 325 | 0x79485c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 326 | 0x794860 | (register, 0x4000, 1) = (ram, 0x3243f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3243f0, 8), (register, 0x4000, 8) | inferred |
| 327 | 0x794860 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x3d5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x3d5, 4) | inferred |
| 328 | 0x794860 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3d5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3d5, 4) | inferred |
| 329 | 0x794860 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3d5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3d5, 4) | inferred |
| 330 | 0x794860 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3d5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3d5, 4) | inferred |
| 331 | 0x794860 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3d5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3d5, 4) | inferred |
| 332 | 0x794860 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x3d5, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x3d5, 4) | inferred |
| 333 | 0x794860 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x3d5, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x3d5, 4) | inferred |
| 334 | 0x794864 | if ((register, 0x4000, 1)) goto (ram, 0x79487c, 1) |  | (ram, 0x79487c, 1), (register, 0x4000, 1) | inferred |
| 335 | 0x79486c | (register, 0x4000, 1) = (ram, 0x326a60, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326a60, 8), (register, 0x4000, 8) | inferred |
| 336 | 0x79486c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x3dd, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x3dd, 4) | inferred |
| 337 | 0x79486c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3dd, 4) | inferred |
| 338 | 0x79486c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3dd, 4) | inferred |
| 339 | 0x79486c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3dd, 4) | inferred |
| 340 | 0x79486c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3dd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3dd, 4) | inferred |
| 341 | 0x79486c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x3dd, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x3dd, 4) | inferred |
| 342 | 0x79486c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x3dd, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x3dd, 4) | inferred |
| 343 | 0x794870 | if ((register, 0x4000, 1)) goto (ram, 0x79487c, 1) |  | (ram, 0x79487c, 1), (register, 0x4000, 1) | inferred |
| 344 | 0x794874 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 345 | 0x794874 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x3e5, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x3e5, 4) | inferred |
| 346 | 0x794874 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x3e5, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x3e5, 4) | inferred |
| 347 | 0x794874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 348 | 0x794878 | branch((ram, 0x7948a4, 1)) |  | (ram, 0x7948a4, 1) | inferred |
| 349 | 0x79487c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 350 | 0x79487c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 351 | 0x79487c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 352 | 0x79487c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 353 | 0x79487c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 354 | 0x79487c | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 355 | 0x79487c | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 356 | 0x794880 | (register, 0x4000, 1) = (ram, 0x3243f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3243f0, 8), (register, 0x4000, 8) | inferred |
| 357 | 0x794880 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x3e9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x3e9, 4) | inferred |
| 358 | 0x794880 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3e9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3e9, 4) | inferred |
| 359 | 0x794880 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3e9, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3e9, 4) | inferred |
| 360 | 0x794880 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3e9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3e9, 4) | inferred |
| 361 | 0x794880 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3e9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3e9, 4) | inferred |
| 362 | 0x794880 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x3e9, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x3e9, 4) | inferred |
| 363 | 0x794880 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x3e9, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x3e9, 4) | inferred |
| 364 | 0x794884 | if ((register, 0x4000, 1)) goto (ram, 0x794890, 1) |  | (ram, 0x794890, 1), (register, 0x4000, 1) | inferred |
| 365 | 0x794888 | (register, 0x4040, 4) = copy((const, 0xbf800000, 4)) | (register, 0x4040, 4) | (const, 0xbf800000, 4) | inferred |
| 366 | 0x79488c | branch((ram, 0x7948a0, 1)) |  | (ram, 0x7948a0, 1) | inferred |
| 367 | 0x794894 | (register, 0x4000, 1) = (ram, 0x326a60, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326a60, 8), (register, 0x4000, 8) | inferred |
| 368 | 0x794894 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x3f5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x3f5, 4) | inferred |
| 369 | 0x794894 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3f5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3f5, 4) | inferred |
| 370 | 0x794894 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x3f5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3f5, 4) | inferred |
| 371 | 0x794894 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x3f5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3f5, 4) | inferred |
| 372 | 0x794894 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3f5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3f5, 4) | inferred |
| 373 | 0x794894 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x3f5, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x3f5, 4) | inferred |
| 374 | 0x794894 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x3f5, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x3f5, 4) | inferred |
| 375 | 0x794898 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 376 | 0x794898 | if ((unique, 0x30c00, 1)) goto (ram, 0x7948a4, 1) |  | (ram, 0x7948a4, 1), (unique, 0x30c00, 1) | inferred |
| 377 | 0x79489c | (register, 0x4040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4040, 4) | (const, 0x3f800000, 4) | inferred |
| 378 | 0x7948a0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 379 | 0x7948a0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 380 | 0x7948a0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 381 | 0x7948a0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 382 | 0x7948a0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 383 | 0x7948a0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 384 | 0x7948a0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 385 | 0x7948a0 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x3f2, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x3f2, 4) | inferred |
| 386 | 0x7948a0 | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 387 | 0x7948a0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x3f2, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x3f2, 4) | inferred |
| 388 | 0x7948a0 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 389 | 0x7948a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 390 | 0x7948a4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 391 | 0x7948a4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 392 | 0x7948a4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 393 | 0x7948a4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 394 | 0x7948a4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 395 | 0x7948a4 | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0... | inferred |
| 396 | 0x7948a4 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0... | inferred |
| 397 | 0x7948ac | (register, 0x4000, 1) = (ram, 0x328220, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x328220, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 398 | 0x7948ac | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1bc, 4) | inferred |
| 399 | 0x7948ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1bc, 4) | inferred |
| 400 | 0x7948ac | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1bc, 4) | inferred |
| 401 | 0x7948ac | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1bc, 4) | inferred |
| 402 | 0x7948ac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1bc, 4) | inferred |
| 403 | 0x7948ac | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x1bc, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x1bc, 4) | inferred |
| 404 | 0x7948ac | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x1bc, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x1bc, 4) | inferred |
| 405 | 0x7948b0 | if ((register, 0x4000, 1)) goto (ram, 0x7949c8, 1) |  | (ram, 0x7949c8, 1), (register, 0x4000, 1) | inferred |
| 406 | 0x7948b4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 407 | 0x7948b4 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x7948b4 | (unique, 0x1000044f, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x1000027f, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7948b4 | (unique, 0x100005c1, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 410 | 0x7948b4 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x100005c1, 8), (const, 0x0, 8) | inferred |
| 411 | 0x7948b4 | (unique, 0x10000781, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x0, 8)) | (unique, 0x10000781, 8) | (unique, 0x100006d1, 8), (const, 0x0, 8) | inferred |
| 412 | 0x7948b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000781, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000781, 8), (const, 0x18, 8) | inferred |
| 413 | 0x7948b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 414 | 0x7948b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 415 | 0x7948c0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 416 | 0x7948c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7949c8, 1) |  | (ram, 0x7949c8, 1), (unique, 0x2b00, 1) | inferred |
| 417 | 0x7948cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 418 | 0x7948cc | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x1e0, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x1e0, 4) | inferred |
| 419 | 0x7948cc | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x1e0, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x1e0, 4) | inferred |
| 420 | 0x7948cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 421 | 0x7948d0 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 422 | 0x7948d0 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 423 | 0x7948d0 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 424 | 0x7948d4 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x3f800000, 4) | inferred |
| 425 | 0x7948d8 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x100008d9, 8), (unique, 0x100008e1, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x100008d9, 8), (unique, 0x100008e1, 8) | inferred |
| 426 | 0x7948d8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 427 | 0x7948d8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 428 | 0x7948d8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 429 | 0x7948d8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1e7, 4) | inferred |
| 430 | 0x7948d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e7, 4) | inferred |
| 431 | 0x7948d8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1e7, 4) | inferred |
| 432 | 0x7948d8 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x1e7, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x1e7, 4) | inferred |
| 433 | 0x7948d8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x1e7, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x1e7, 4) | inferred |
| 434 | 0x7948d8 | (unique, 0x100008d9, 8) = cast((register, 0x8, 8)) | (unique, 0x100008d9, 8) | (register, 0x8, 8) | inferred |
| 435 | 0x7948d8 | (unique, 0x100008e1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008e1, 8) | (register, 0x4008, 8) | inferred |
| 436 | 0x7948dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 437 | 0x7948e8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 438 | 0x7948e8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1f6, 4) | inferred |
| 439 | 0x7948e8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1f6, 4) | inferred |
| 440 | 0x7948e8 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x1f6, 4) | inferred |
| 441 | 0x7948e8 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x1f6, 4) | inferred |
| 442 | 0x7948e8 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x1f6, 4) | inferred |
| 443 | 0x7948e8 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x1f6, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x1f6, 4) | inferred |
| 444 | 0x7948e8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x1f6, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x1f6, 4) | inferred |
| 445 | 0x7948ec | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 446 | 0x7948ec | (unique, 0x1000045f, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 447 | 0x7948ec | (unique, 0x10000859, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x10000859, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 448 | 0x7948ec | (unique, 0x10000861, 8) = ptrsub((unique, 0x10000859, 8), (const, 0x68, 8)) | (unique, 0x10000861, 8) | (unique, 0x10000859, 8), (const, 0x68, 8) | inferred |
| 449 | 0x7948ec | (unique, 0x10000869, 8) = ptrsub((unique, 0x10000861, 8), (const, 0x0, 8)) | (unique, 0x10000869, 8) | (unique, 0x10000861, 8), (const, 0x0, 8) | inferred |
| 450 | 0x7948ec | (unique, 0x10000871, 8) = ptrsub((unique, 0x10000869, 8), (const, 0x4, 8)) | (unique, 0x10000871, 8) | (unique, 0x10000869, 8), (const, 0x4, 8) | inferred |
| 451 | 0x7948ec | (unique, 0x10000879, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x0, 8)) | (unique, 0x10000879, 8) | (unique, 0x1000045f, 8), (const, 0x0, 8) | inferred |
| 452 | 0x7948ec | (unique, 0x10000881, 8) = ptrsub((unique, 0x10000879, 8), (const, 0x68, 8)) | (unique, 0x10000881, 8) | (unique, 0x10000879, 8), (const, 0x68, 8) | inferred |
| 453 | 0x7948ec | (unique, 0x10000889, 8) = ptrsub((unique, 0x10000881, 8), (const, 0x0, 8)) | (unique, 0x10000889, 8) | (unique, 0x10000881, 8), (const, 0x0, 8) | inferred |
| 454 | 0x7948ec | (unique, 0x10000891, 8) = ptrsub((unique, 0x10000889, 8), (const, 0x8, 8)) | (unique, 0x10000891, 8) | (unique, 0x10000889, 8), (const, 0x8, 8) | inferred |
| 455 | 0x7948ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000871, 8) | exact |
| 456 | 0x7948ec | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000891, 8) | exact |
| 457 | 0x7948f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 458 | 0x7948f4 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7948f4 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x100002b7, 8), (const, 0x0, 8) | inferred |
| 460 | 0x7948f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x4b0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046f, 8), (const, 0x4b0, 8) | inferred |
| 461 | 0x7948f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000047f, 8) | exact |
| 462 | 0x7948f8 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x7948f8 | (unique, 0x100002d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x7948f8 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 465 | 0x7948f8 | (unique, 0x10000487, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x10000487, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 466 | 0x7948f8 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x10000487, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x10000487, 8), (const, 0x0, 8) | inferred |
| 467 | 0x7948f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e9, 8), (const, 0x68, 8) | inferred |
| 468 | 0x794900 | (register, 0x5020, 4) = float_mult((unique, 0x100008e9, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (unique, 0x100008e9, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 469 | 0x794900 | (register, 0x5024, 4) = float_mult((unique, 0x100008ed, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5024, 4) | (unique, 0x100008ed, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 470 | 0x794900 | (unique, 0x100008e9, 4) = cast((register, 0x5020, 4)) | (unique, 0x100008e9, 4) | (register, 0x5020, 4) | inferred |
| 471 | 0x794900 | (unique, 0x100008ed, 4) = cast((register, 0x5024, 4)) | (unique, 0x100008ed, 4) | (register, 0x5024, 4) | inferred |
| 472 | 0x794904 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x794904 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 474 | 0x79490c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4) | inferred |
| 475 | 0x79490c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 476 | 0x794914 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 477 | 0x794918 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 478 | 0x794920 | (register, 0x5100, 4) = copy((const, 0xc0000000, 4)) | (register, 0x5100, 4) | (const, 0xc0000000, 4) | inferred |
| 479 | 0x794924 | (unique, 0x2800, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 480 | 0x794924 | if ((unique, 0x2800, 1)) goto (ram, 0x794938, 1) |  | (ram, 0x794938, 1), (unique, 0x2800, 1) | inferred |
| 481 | 0x79492c | (register, 0x100, 1) = float_lessequal((const, 0xc0000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xc0000000, 4), (register, 0x5000, 4) | inferred |
| 482 | 0x794934 | if ((register, 0x100, 1)) goto (ram, 0x794948, 1) |  | (ram, 0x794948, 1), (register, 0x100, 1) | inferred |
| 483 | 0x794934 | (unique, 0x100008a9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100008a9, 4) | (register, 0x5100, 4) | inferred |
| 484 | 0x79493c | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 485 | 0x794940 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 486 | 0x794940 | if ((unique, 0x2800, 1)) goto (ram, 0x794948, 1) |  | (ram, 0x794948, 1), (unique, 0x2800, 1) | inferred |
| 487 | 0x794940 | (unique, 0x100008ad, 4) = copy((register, 0x5020, 4)) | (unique, 0x100008ad, 4) | (register, 0x5020, 4) | inferred |
| 488 | 0x794944 | (unique, 0x100008b1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008b1, 4) | (register, 0x5000, 4) | inferred |
| 489 | 0x794948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 490 | 0x794948 | (register, 0x5020, 4) = phi((unique, 0x100008a9, 4), (unique, 0x100008ad, 4), (unique, 0x100008b1, 4)) | (register, 0x5020, 4) | (unique, 0x100008a9, 4), (unique, 0x100008ad, 4), (unique, 0x100008... | inferred |
| 491 | 0x794948 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 492 | 0x794948 | (unique, 0x10000497, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 493 | 0x794948 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x10000497, 8), (const, 0x0, 8) | inferred |
| 494 | 0x794948 | (unique, 0x100006f9, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x100005f9, 8), (const, 0x0, 8) | inferred |
| 495 | 0x794948 | (unique, 0x100007a1, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x0, 8)) | (unique, 0x100007a1, 8) | (unique, 0x100006f9, 8), (const, 0x0, 8) | inferred |
| 496 | 0x794948 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007a1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a1, 8), (const, 0x18, 8) | inferred |
| 497 | 0x794954 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 498 | 0x794954 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x278, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x278, 4) | inferred |
| 499 | 0x794954 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x278, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x278, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x794624\n0x794658"]
    BB1["Block 1\n0x7946b8\n0x7946e0"]
    BB2["Block 2\n0x79465c\n0x79466c"]
    BB3["Block 3\n0x794670\n0x794674"]
    BB4["Block 4\n0x794678\n0x794684"]
    BB5["Block 5\n0x794688\n0x79468c"]
    BB6["Block 6\n0x794690\n0x79469c"]
    BB7["Block 7\n0x7946a0\n0x7946ac"]
    BB8["Block 8\n0x7946b0\n0x7946b4"]
    BB9["Block 9\n0x7946e4\n0x79472c"]
    BB10["Block 10\n0x7947b4\n0x7947b8"]
    BB11["Block 11\n0x794730\n0x794740"]
    BB12["Block 12\n0x794744\n0x794748"]
    BB13["Block 13\n0x79474c\n0x794758"]
    BB14["Block 14\n0x79475c\n0x794764"]
    BB15["Block 15\n0x794768\n0x794774"]
    BB16["Block 16\n0x794778\n0x794784"]
    BB17["Block 17\n0x794788\n0x794788"]
    BB18["Block 18\n0x79478c\n0x7947b0"]
    BB19["Block 19\n0x7947bc\n0x7947cc"]
    BB20["Block 20\n0x7947cc\n0x7947cc"]
    BB21["Block 21\n0x7947d0\n0x7947d0"]
    BB22["Block 22\n0x7947d0\n0x7947d0"]
    BB23["Block 23\n0x7947d4\n0x7947e4"]
    BB24["Block 24\n0x794858\n0x794864"]
    BB25["Block 25\n0x794868\n0x794870"]
    BB26["Block 26\n0x79487c\n0x794884"]
    BB27["Block 27\n0x794890\n0x794898"]
    BB28["Block 28\n0x79489c\n0x79489c"]
    BB29["Block 29\n0x794888\n0x79488c"]
    BB30["Block 30\n0x7948a0\n0x7948a0"]
    BB31["Block 31\n0x794874\n0x794878"]
    BB32["Block 32\n0x7947e8\n0x794818"]
    BB33["Block 33\n0x794818\n0x794818"]
    BB34["Block 34\n0x79481c\n0x794838"]
    BB35["Block 35\n0x794838\n0x794838"]
    BB36["Block 36\n0x79483c\n0x794854"]
    BB37["Block 37\n0x7948a4\n0x7948b0"]
    BB38["Block 38\n0x7948b4\n0x7948c0"]
    BB39["Block 39\n0x7948c4\n0x794924"]
    BB40["Block 40\n0x794928\n0x794934"]
    BB41["Block 41\n0x794938\n0x794940"]
    BB42["Block 42\n0x794944\n0x794944"]
    BB43["Block 43\n0x794948\n0x7949a4"]
    BB44["Block 44\n0x7949a8\n0x7949b0"]
    BB45["Block 45\n0x7949b4\n0x7949bc"]
    BB46["Block 46\n0x7949c0\n0x7949c0"]
    BB47["Block 47\n0x7949c4\n0x7949c4"]
    BB48["Block 48\n0x7949c8\n0x7949e8"]
    BB49["Block 49\n0x7949ec\n0x794a1c"]
    BB50["Block 50\n0x794a20\n0x794a34"]
    BB51["Block 51\n0x794a38\n0x794a48"]
    BB52["Block 52\n0x794a4c\n0x794a64"]
    BB53["Block 53\n0x794a68\n0x794a80"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB32
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB37
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"fallthrough"| BB37
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB48
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x794624 | 0x794658 | 0 | 2 |
| 1 | 0x7946b8 | 0x7946e0 | 1 | 1 |
| 2 | 0x79465c | 0x79466c | 1 | 2 |
| 3 | 0x794670 | 0x794674 | 1 | 1 |
| 4 | 0x794678 | 0x794684 | 2 | 2 |
| 5 | 0x794688 | 0x79468c | 1 | 1 |
| 6 | 0x794690 | 0x79469c | 2 | 2 |
| 7 | 0x7946a0 | 0x7946ac | 1 | 2 |
| 8 | 0x7946b0 | 0x7946b4 | 1 | 1 |
| 9 | 0x7946e4 | 0x79472c | 4 | 2 |
| 10 | 0x7947b4 | 0x7947b8 | 1 | 1 |
| 11 | 0x794730 | 0x794740 | 1 | 2 |
| 12 | 0x794744 | 0x794748 | 1 | 1 |
| 13 | 0x79474c | 0x794758 | 2 | 2 |
| 14 | 0x79475c | 0x794764 | 1 | 1 |
| 15 | 0x794768 | 0x794774 | 2 | 2 |
| 16 | 0x794778 | 0x794784 | 1 | 2 |
| 17 | 0x794788 | 0x794788 | 1 | 1 |
| 18 | 0x79478c | 0x7947b0 | 3 | 1 |
| 19 | 0x7947bc | 0x7947cc | 2 | 2 |
| 20 | 0x7947cc | 0x7947cc | 1 | 1 |
| 21 | 0x7947d0 | 0x7947d0 | 2 | 2 |
| 22 | 0x7947d0 | 0x7947d0 | 1 | 1 |
| 23 | 0x7947d4 | 0x7947e4 | 2 | 2 |
| 24 | 0x794858 | 0x794864 | 1 | 2 |
| 25 | 0x794868 | 0x794870 | 1 | 2 |
| 26 | 0x79487c | 0x794884 | 2 | 2 |
| 27 | 0x794890 | 0x794898 | 1 | 2 |
| 28 | 0x79489c | 0x79489c | 1 | 1 |
| 29 | 0x794888 | 0x79488c | 1 | 1 |
| 30 | 0x7948a0 | 0x7948a0 | 2 | 1 |
| 31 | 0x794874 | 0x794878 | 1 | 1 |
| 32 | 0x7947e8 | 0x794818 | 1 | 2 |
| 33 | 0x794818 | 0x794818 | 1 | 1 |
| 34 | 0x79481c | 0x794838 | 2 | 2 |
| 35 | 0x794838 | 0x794838 | 1 | 1 |
| 36 | 0x79483c | 0x794854 | 2 | 1 |
| 37 | 0x7948a4 | 0x7948b0 | 4 | 2 |
| 38 | 0x7948b4 | 0x7948c0 | 1 | 2 |
| 39 | 0x7948c4 | 0x794924 | 1 | 2 |
| 40 | 0x794928 | 0x794934 | 1 | 2 |
| 41 | 0x794938 | 0x794940 | 2 | 2 |
| 42 | 0x794944 | 0x794944 | 1 | 1 |
| 43 | 0x794948 | 0x7949a4 | 3 | 2 |
| 44 | 0x7949a8 | 0x7949b0 | 1 | 2 |
| 45 | 0x7949b4 | 0x7949bc | 2 | 2 |
| 46 | 0x7949c0 | 0x7949c0 | 1 | 1 |
| 47 | 0x7949c4 | 0x7949c4 | 3 | 1 |
| 48 | 0x7949c8 | 0x7949e8 | 3 | 2 |
| 49 | 0x7949ec | 0x794a1c | 1 | 2 |
| 50 | 0x794a20 | 0x794a34 | 1 | 1 |
| 51 | 0x794a38 | 0x794a48 | 3 | 2 |
| 52 | 0x794a4c | 0x794a64 | 1 | 1 |
| 53 | 0x794a68 | 0x794a80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x794624\n0x79465b"]
    BB1["Block 1\n0x79465c\n0x79466f"]
    BB2["Block 2\n0x794670\n0x794677"]
    BB3["Block 3\n0x794678\n0x794687"]
    BB4["Block 4\n0x794688\n0x79468f"]
    BB5["Block 5\n0x794690\n0x79469f"]
    BB6["Block 6\n0x7946a0\n0x7946af"]
    BB7["Block 7\n0x7946b0\n0x7946b7"]
    BB8["Block 8\n0x7946b8\n0x7946e3"]
    BB9["Block 9\n0x7946e4\n0x79472f"]
    BB10["Block 10\n0x794730\n0x794743"]
    BB11["Block 11\n0x794744\n0x79474b"]
    BB12["Block 12\n0x79474c\n0x79475b"]
    BB13["Block 13\n0x79475c\n0x794767"]
    BB14["Block 14\n0x794768\n0x794777"]
    BB15["Block 15\n0x794778\n0x794787"]
    BB16["Block 16\n0x794788\n0x79478b"]
    BB17["Block 17\n0x79478c\n0x7947b3"]
    BB18["Block 18\n0x7947b4\n0x7947bb"]
    BB19["Block 19\n0x7947bc\n0x7947e7"]
    BB20["Block 20\n0x7947e8\n0x794857"]
    BB21["Block 21\n0x794858\n0x794867"]
    BB22["Block 22\n0x794868\n0x794873"]
    BB23["Block 23\n0x794874\n0x79487b"]
    BB24["Block 24\n0x79487c\n0x794887"]
    BB25["Block 25\n0x794888\n0x79488f"]
    BB26["Block 26\n0x794890\n0x79489b"]
    BB27["Block 27\n0x79489c\n0x79489f"]
    BB28["Block 28\n0x7948a0\n0x7948a3"]
    BB29["Block 29\n0x7948a4\n0x7948b3"]
    BB30["Block 30\n0x7948b4\n0x7948c3"]
    BB31["Block 31\n0x7948c4\n0x794927"]
    BB32["Block 32\n0x794928\n0x794937"]
    BB33["Block 33\n0x794938\n0x794943"]
    BB34["Block 34\n0x794944\n0x794947"]
    BB35["Block 35\n0x794948\n0x7949a7"]
    BB36["Block 36\n0x7949a8\n0x7949b3"]
    BB37["Block 37\n0x7949b4\n0x7949bf"]
    BB38["Block 38\n0x7949c0\n0x7949c3"]
    BB39["Block 39\n0x7949c4\n0x7949c7"]
    BB40["Block 40\n0x7949c8\n0x7949eb"]
    BB41["Block 41\n0x7949ec\n0x794a1f"]
    BB42["Block 42\n0x794a20\n0x794a37"]
    BB43["Block 43\n0x794a38\n0x794a4b"]
    BB44["Block 44\n0x794a4c\n0x794a67"]
    BB45["Block 45\n0x794a68\n0x794a83"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB29
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB29
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB40
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x794624 | 0x79465b | 14 |
| 1 | 0x79465c | 0x79466f | 5 |
| 2 | 0x794670 | 0x794677 | 2 |
| 3 | 0x794678 | 0x794687 | 4 |
| 4 | 0x794688 | 0x79468f | 2 |
| 5 | 0x794690 | 0x79469f | 4 |
| 6 | 0x7946a0 | 0x7946af | 4 |
| 7 | 0x7946b0 | 0x7946b7 | 2 |
| 8 | 0x7946b8 | 0x7946e3 | 11 |
| 9 | 0x7946e4 | 0x79472f | 19 |
| 10 | 0x794730 | 0x794743 | 5 |
| 11 | 0x794744 | 0x79474b | 2 |
| 12 | 0x79474c | 0x79475b | 4 |
| 13 | 0x79475c | 0x794767 | 3 |
| 14 | 0x794768 | 0x794777 | 4 |
| 15 | 0x794778 | 0x794787 | 4 |
| 16 | 0x794788 | 0x79478b | 1 |
| 17 | 0x79478c | 0x7947b3 | 10 |
| 18 | 0x7947b4 | 0x7947bb | 2 |
| 19 | 0x7947bc | 0x7947e7 | 11 |
| 20 | 0x7947e8 | 0x794857 | 28 |
| 21 | 0x794858 | 0x794867 | 4 |
| 22 | 0x794868 | 0x794873 | 3 |
| 23 | 0x794874 | 0x79487b | 2 |
| 24 | 0x79487c | 0x794887 | 3 |
| 25 | 0x794888 | 0x79488f | 2 |
| 26 | 0x794890 | 0x79489b | 3 |
| 27 | 0x79489c | 0x79489f | 1 |
| 28 | 0x7948a0 | 0x7948a3 | 1 |
| 29 | 0x7948a4 | 0x7948b3 | 4 |
| 30 | 0x7948b4 | 0x7948c3 | 4 |
| 31 | 0x7948c4 | 0x794927 | 25 |
| 32 | 0x794928 | 0x794937 | 4 |
| 33 | 0x794938 | 0x794943 | 3 |
| 34 | 0x794944 | 0x794947 | 1 |
| 35 | 0x794948 | 0x7949a7 | 24 |
| 36 | 0x7949a8 | 0x7949b3 | 3 |
| 37 | 0x7949b4 | 0x7949bf | 3 |
| 38 | 0x7949c0 | 0x7949c3 | 1 |
| 39 | 0x7949c4 | 0x7949c7 | 1 |
| 40 | 0x7949c8 | 0x7949eb | 9 |
| 41 | 0x7949ec | 0x794a1f | 13 |
| 42 | 0x794a20 | 0x794a37 | 6 |
| 43 | 0x794a38 | 0x794a4b | 5 |
| 44 | 0x794a4c | 0x794a67 | 7 |
| 45 | 0x794a68 | 0x794a83 | 7 |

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
| 7 | 8 |
| 0 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 9 | 19 |
| 19 | 20 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 26 | 30 |
| 25 | 31 |
| 23 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 23 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 39 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 43 | 47 |
| 37 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 51 | 52 |
| 51 | 53 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CtrlNum | typedef uint8 uchar |
| parameter | this | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d1e0, 8) |
| call_arg | callee: (ram, 0x31a550, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ae90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3275d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |

## Call Graph

```mermaid
flowchart LR
    ProcessControlInputs["ProcessControlInputs"]
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetInputType_callee["GetInputType"]
    ProcessControlInputs -->|"call"| GetInputType_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInputs -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInputs -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInputs -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInputs -->|"call"| IsPressed_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControlInputs -->|"call"| GetAccelerate_callee
    GetBrake_callee["GetBrake"]
    ProcessControlInputs -->|"call"| GetBrake_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessControlInputs -->|"call"| GetSteeringLeftRight_callee
    GetSteeringUpDown_callee["GetSteeringUpDown"]
    ProcessControlInputs -->|"call"| GetSteeringUpDown_callee
    GetInputType_callee["GetInputType"]
    ProcessControlInputs -->|"call"| GetInputType_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInputs -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInputs -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInputs -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInputs -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInputs -->|"call"| IsPressed_callee
    None_callee[""]
    ProcessControlInputs -->|"call"| None_callee
    None_callee[""]
    ProcessControlInputs -->|"call"| None_callee
    GetInputType_callee["GetInputType"]
    ProcessControlInputs -->|"call"| GetInputType_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInputs -->|"call"| IsPressed_callee
    IsPressed_callee["IsPressed"]
    ProcessControlInputs -->|"call"| IsPressed_callee
    GetTurretLeft_callee["GetTurretLeft"]
    ProcessControlInputs -->|"call"| GetTurretLeft_callee
    GetTurretRight_callee["GetTurretRight"]
    ProcessControlInputs -->|"call"| GetTurretRight_callee
    GetTurretLeft_callee["GetTurretLeft"]
    ProcessControlInputs -->|"call"| GetTurretLeft_callee
    GetTurretRight_callee["GetTurretRight"]
    ProcessControlInputs -->|"call"| GetTurretRight_callee
    GetHorn_callee["GetHorn"]
    ProcessControlInputs -->|"call"| GetHorn_callee
    CrossProduct_callee["CrossProduct"]
    ProcessControlInputs -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessControlInputs -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessControlInputs -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessControlInputs -->|"call"| Normalise_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControlInputs -->|"call"| FindPlayerPed_callee
    KeepAreaAroundPlayerClear_callee["KeepAreaAroundPlayerClear"]
    ProcessControlInputs -->|"call"| KeepAreaAroundPlayerClear_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x794648` | No | Yes | GetPad |
| `GetInputType` | `CHID` | `0x319b50` | `0x794650` | No | Yes | GetInputType |
| `IsPressed` | `CHID` | `0x326690` | `0x794668` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x794680` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x794698` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x7946a8` | No | Yes | IsPressed |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x7946bc` | No | Yes | GetAccelerate |
| `GetBrake` | `CPad` | `0x31a550` | `0x7946c8` | No | Yes | GetBrake |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x7946e8` | No | Yes | GetSteeringLeftRight |
| `GetSteeringUpDown` | `CPad` | `0x3275d0` | `0x794710` | No | Yes | GetSteeringUpDown |
| `GetInputType` | `CHID` | `0x319b50` | `0x794724` | No | Yes | GetInputType |
| `IsPressed` | `CHID` | `0x326690` | `0x79473c` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x794754` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x794770` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x794780` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x794794` | No | Yes | IsPressed |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7947c4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7947c8` | No | No |  |
| `GetInputType` | `CHID` | `0x319b50` | `0x7947dc` | No | Yes | GetInputType |
| `IsPressed` | `CHID` | `0x326690` | `0x794808` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x79481c` | No | Yes | IsPressed |
| `GetTurretLeft` | `CPad` | `0x3243f0` | `0x794860` | No | Yes | GetTurretLeft |
| `GetTurretRight` | `CPad` | `0x326a60` | `0x79486c` | No | Yes | GetTurretRight |
| `GetTurretLeft` | `CPad` | `0x3243f0` | `0x794880` | No | Yes | GetTurretLeft |
| `GetTurretRight` | `CPad` | `0x326a60` | `0x794894` | No | Yes | GetTurretRight |
| `GetHorn` | `CPad` | `0x328220` | `0x7948ac` | No | Yes | GetHorn |
| `CrossProduct` | `—` | `0x31aad0` | `0x7948d8` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7948e8` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x794964` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x794974` | No | Yes | Normalise |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7949f0` | No | Yes | FindPlayerPed |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x3204c0` | `0x7949f4` | No | Yes | KeepAreaAroundPlayerClear |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8852b8` | — | — | INDIRECTION | No | Yes |
| `0x905208` | — | — | DATA | No | Yes |
| `0x93c590` | — | — | DATA | No | Yes |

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
