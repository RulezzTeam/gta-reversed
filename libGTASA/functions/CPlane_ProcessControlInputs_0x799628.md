# Function: `ProcessControlInputs`

> **Qualified Name:** `CPlane::ProcessControlInputs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x799628` |
| **Signature** | `void ProcessControlInputs(CPlane * this, uint8 CtrlNum)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 553 |
| **Body Range** | `0x799628` .. `0x799ecb` |

## Function Metadata

**Comment:**

Planes.cpp:358
DWARF DIE: 1159e80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControlInputs(CPlane * this, uint8 CtrlNum)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x799628
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void ProcessControlInputs(CPlane * this, uint8 CtrlNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetSteeringLeftRight @ 0x32ae90 | CPad
 * CALLEE: GetSteeringUpDown @ 0x3275d0 | CPad
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetHandBrake @ 0x31f6f0 | CPad
 * CALLEE: GetAccelerate @ 0x32d1e0 | CPad
 * CALLEE: GetBrake @ 0x31a550 | CPad
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: KeepAreaAroundPlayerClear @ 0x3204c0 | CPlayerPed
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: float | float
 * TYPE: undefined2 | undefined2
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPad * | CPad
 * TYPE: CPlayerPed * | CPlayerPed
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
 * TYPE: tFlyingHandlingData * | tFlyingHandlingData
 * TYPE: bool[4] | bool[4
 * TYPE: CPlane * | CPlane
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:358
   DWARF DIE: 1159e80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControlInputs(CPlane * this, uint8 CtrlNum) */

void __thiscall CPlane::ProcessControlInputs(CPlane *this,uint8 CtrlNum)

{
  int iVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  short sVar4;
  ushort uVar5;
  bool bVar6;
  bool bVar7;
  int16 iVar8;
  int16 iVar9;
  HIDInputType HVar10;
  CPad *pCVar11;
  CPlayerPed *this_00;
  CMatrix *pCVar12;
  CVehicleFlags CVar13;
  tHandlingData *ptVar14;
  tFlyingHandlingData *ptVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined2 uVar19;
  undefined2 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  bool local_38 [4];
  float local_34;
  
                    /* Unresolved local var: float fRollControl@[???]
                       Unresolved local var: float fPitchControl@[???]
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: float fYawControl@[???]
                       Unresolved local var: bool bGroundFound@[???]
                       Unresolved local var: bool bToggleLandingGear@[???]
                       Unresolved local var: float landlevel@[???]
                       Unresolved local var: float fHeightFromGround@[???] */
  pCVar12 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
            m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar16 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar17 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar22 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  fVar21 = pCVar12->xy;
  fVar18 = pCVar12->yy;
  fVar23 = pCVar12->zy;
  pCVar11 = CPad::GetPad((uint)CtrlNum);
  iVar8 = CPad::GetSteeringLeftRight(pCVar11);
  pCVar11 = CPad::GetPad((uint)CtrlNum);
  iVar9 = CPad::GetSteeringUpDown(pCVar11);
  HVar10 = CHID::GetInputType();
  if (HVar10 == HID_INPUT_TYPE_KEYBOARD) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: float fSensitivityX@[???]
                       Unresolved local var: float fSensitivityY@[???] */
    CPad::GetPad((uint)CtrlNum);
                    /* Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
    fVar24 = CPad::NewMouseControllerState.m_AmountMoved.x * 0.12;
    CPad::GetPad((uint)CtrlNum);
    fVar27 = CPad::NewMouseControllerState.m_AmountMoved.y * 0.08;
    bVar7 = CHID::IsPressed(HID_MAPPING_FLIGHT_ALT_LEFT,(float *)0x0);
    fVar25 = -1.0;
    if (!bVar7) {
      fVar25 = fVar24;
    }
    bVar7 = CHID::IsPressed(HID_MAPPING_FLIGHT_ALT_RIGHT,(float *)0x0);
    fVar26 = 1.0;
    if (!bVar7) {
      fVar26 = fVar25;
    }
    bVar7 = CHID::IsPressed(HID_MAPPING_FLIGHT_ALT_UP,(float *)0x0);
    fVar25 = -1.0;
    if (!bVar7) {
      fVar25 = fVar27;
    }
    bVar7 = CHID::IsPressed(HID_MAPPING_FLIGHT_ALT_DOWN,(float *)0x0);
                    /* Begin: inline int32 Get(MobileSetting setting) */
    uVar19 = 0;
    uVar20 = 0x3f80;
    if (!bVar7) {
      uVar19 = SUB42(fVar25,0);
      uVar20 = (undefined2)((uint)fVar25 >> 0x10);
    }
    fVar26 = fVar26 * (((float)MobileSettings::settings[0x1f].value / 100.0) * 0.5 + 0.5);
    fVar27 = (float)CONCAT22(uVar20,uVar19) *
             (((float)MobileSettings::settings[0x20].value / 100.0) * 0.5 + 0.5);
    fVar24 = fVar26 * 0.75;
    fVar25 = fVar27 * 0.75;
    if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex !=
        0x201) {
      fVar24 = fVar26;
      fVar25 = fVar27;
    }
  }
  else {
    fVar24 = (float)(int)iVar8 * 0.0078125;
    fVar25 = (float)(int)iVar9 * 0.0078125;
  }
                    /* Begin: inline float GetTimeStep(void) */
  fVar21 = fVar17 * fVar18 + fVar21 * fVar16 + fVar23 * fVar22;
  fVar17 = this->m_fPitchControl + CTimer::ms_fTimeStep * 0.069 * (fVar25 - this->m_fPitchControl);
  fVar16 = 1.0;
  fVar18 = fVar17;
  if (fVar17 <= -1.0) {
    fVar18 = -1.0;
  }
  fVar22 = this->m_fRollControl + CTimer::ms_fTimeStep * 0.069 * (fVar24 - this->m_fRollControl);
  this->m_fRollControl = fVar22;
  if (fVar22 <= -1.0) {
    fVar22 = -1.0;
  }
  fVar23 = fVar16;
  if (fVar18 < 1.0) {
    fVar23 = -1.0;
  }
  fVar22 = (float)NEON_fminnm(fVar22,0x3f800000);
  bVar7 = false;
  bVar6 = false;
  if (-1.0 < fVar17) {
    bVar7 = false;
    bVar6 = true;
    if (!NAN(fVar18)) {
      bVar7 = fVar18 < 1.0;
      bVar6 = false;
    }
  }
  this->m_fRollControl = fVar22;
  if (bVar7 != bVar6) {
    fVar23 = fVar17;
  }
  this->m_fPitchControl = fVar17;
  this->m_fPitchControl = fVar23;
  pCVar11 = CPad::GetPad((uint)CtrlNum);
  iVar8 = CPad::GetSteeringLeftRight(pCVar11);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  sVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
  fVar17 = this->m_fYawControl;
  if (sVar4 == 0x21b) {
    this->m_fYawControl =
         fVar17 + CTimer::ms_fTimeStep * 0.02 * ((float)(int)iVar8 * 0.0078125 - fVar17);
    pCVar11 = CPad::GetPad((uint)CtrlNum);
    iVar8 = CPad::GetSteeringLeftRight(pCVar11);
    fVar17 = this->m_fYawControl;
    sVar4 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex;
    fVar18 = CTimer::ms_fTimeStep * ((float)(int)iVar8 * 0.0078125 - fVar17) * 0.2;
  }
  else {
    fVar18 = ((float)(int)iVar8 * 0.0078125 - fVar17) * CTimer::ms_fTimeStep * 0.069;
  }
  fVar18 = fVar18 + fVar17;
  fVar17 = fVar18;
  if (fVar18 <= -1.0) {
    fVar17 = -1.0;
  }
  ptVar14 = (this->super_CAutomobile).super_CVehicle.pHandling;
  if (fVar17 < 1.0) {
    fVar16 = -1.0;
  }
  bVar7 = false;
  bVar6 = false;
  if (-1.0 < fVar18) {
    bVar7 = false;
    bVar6 = true;
    if (!NAN(fVar17)) {
      bVar7 = fVar17 < 1.0;
      bVar6 = false;
    }
  }
  if (bVar7 != bVar6) {
    fVar16 = fVar18;
  }
  this->m_fYawControl = fVar16;
  fVar17 = 1.0 - fVar21;
  if (1.0 - fVar21 <= 0.1) {
    fVar17 = 0.1;
  }
  (this->super_CAutomobile).super_CVehicle.m_fSteerAngle =
       fVar17 * fVar16 * ((ptVar14->fSteeringLock * -3.1415927) / 180.0);
  if (sVar4 == 0x21b) {
    pCVar11 = CPad::GetPad((uint)CtrlNum);
    iVar8 = CPad::GetHandBrake(pCVar11);
    if (iVar8 != 0) {
      fVar17 = this->m_fYawControl;
      (this->super_CAutomobile).super_CVehicle.m_fSteerAngle =
           (this->super_CAutomobile).super_CVehicle.m_fSteerAngle * 1.5;
      this->m_fYawControl = fVar17 * 1.5;
    }
  }
  HVar10 = CHID::GetInputType();
  if (HVar10 == HID_INPUT_TYPE_KEYBOARD) {
                    /* Begin: lexical_block_10
                       Unresolved local var: float fThrottle@[???] */
    this->m_fThrottleControl = 0.0;
    local_34 = 0.0;
    bVar7 = CHID::IsPressed(HID_MAPPING_ACCELERATE,&local_34);
    if (bVar7) {
      this->m_fThrottleControl = local_34;
    }
    bVar7 = CHID::IsPressed(HID_MAPPING_BRAKE,&local_34);
    if (bVar7) {
      this->m_fThrottleControl = -local_34;
    }
    bVar7 = CHID::IsPressed(HID_MAPPING_ACCELERATE,(float *)0x0);
    if ((bVar7) && (bVar7 = CHID::IsPressed(HID_MAPPING_BRAKE,(float *)0x0), bVar7)) {
      this->m_fThrottleControl = 0.0;
    }
  }
  else {
    pCVar11 = CPad::GetPad((uint)CtrlNum);
    iVar8 = CPad::GetAccelerate(pCVar11);
    pCVar11 = CPad::GetPad((uint)CtrlNum);
    iVar9 = CPad::GetBrake(pCVar11);
    this->m_fThrottleControl = (float)((int)iVar8 - (int)iVar9) / 255.0;
  }
  local_38[0] = false;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
            m_pMat;
  pCVar3 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
            m_transform;
  pCVar2 = pCVar3;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar12->tx;
  }
  fVar17 = CWorld::FindGroundZFor3DCoord
                     ((pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y,
                      (pCVar2->m_translate).super_RwV3d.z,local_38,(CEntity **)0x0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.super_CPlaceable.
            m_pMat;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar12->tx;
  }
  if ((local_38[0] == false) || (30.0 < (pCVar3->m_translate).super_RwV3d.z - fVar17)) {
    if (this->m_fLGearAngle == 0.0) goto LAB_00799a74;
LAB_00799a58:
    bVar7 = CHID::IsReleased(HID_MAPPING_TOGGLE_LANDING_GEAR);
    if (bVar7) goto LAB_00799a7c;
LAB_00799ac8:
    fVar17 = this->m_fLGearAngle;
    if (0.0 <= fVar17) {
      if (((0.0 < fVar17) && (fVar17 < 1.0)) &&
         (fVar17 = fVar17 + CTimer::ms_fTimeStep * 0.02, this->m_fLGearAngle = fVar17, 1.0 <= fVar17
         )) {
                    /* Begin: inline void SetGearUp(CPlane * this) */
        ptVar14 = (this->super_CAutomobile).super_CVehicle.pHandling;
        ptVar15 = (this->super_CAutomobile).super_CVehicle.pFlyingHandling;
        this->m_fLGearAngle = 1.0;
        (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fAirResistance =
             ptVar15->fGearUpResMult * ((ptVar14->fDragCoeff * 0.5) / 1000.0);
LAB_00799b80:
        builtin_memcpy((this->super_CAutomobile).Damage.m_Wheel,"\x02\x02\x02\x02",4);
      }
    }
    else {
      fVar17 = fVar17 + CTimer::ms_fTimeStep * 0.02;
      this->m_fLGearAngle = fVar17;
      if (0.0 <= fVar17) {
                    /* Begin: inline void SetGearDown(CPlane * this) */
        ptVar14 = (this->super_CAutomobile).super_CVehicle.pHandling;
        this->m_fLGearAngle = 0.0;
        (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_fAirResistance =
             (ptVar14->fDragCoeff * 0.5) / 1000.0;
        (this->super_CAutomobile).Damage.m_Wheel[0] = '\0';
        (this->super_CAutomobile).Damage.m_Wheel[1] = '\0';
        (this->super_CAutomobile).Damage.m_Wheel[2] = '\0';
        (this->super_CAutomobile).Damage.m_Wheel[3] = '\0';
      }
    }
  }
  else {
    pCVar11 = CPad::GetPad((uint)CtrlNum);
    iVar8 = CPad::GetAccelerate(pCVar11);
    if ((iVar8 != 0) || (this->m_fLGearAngle != 1.0)) goto LAB_00799a58;
LAB_00799a74:
    CHID::IsReleased(HID_MAPPING_TOGGLE_LANDING_GEAR);
LAB_00799a7c:
    if ((((((this->super_CAutomobile).m_aWheelRatios[0] != 1.0) ||
          ((this->super_CAutomobile).m_aWheelRatios[1] != 1.0)) ||
         ((this->super_CAutomobile).m_aWheelRatios[2] != 1.0)) ||
        (((this->super_CAutomobile).m_aWheelRatios[3] != 1.0 ||
         (1.0 <= ((this->super_CAutomobile).super_CVehicle.pFlyingHandling)->fGearUpResMult)))) ||
       ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex ==
        0x1d0)) goto LAB_00799ac8;
    fVar17 = this->m_fLGearAngle;
    if (fVar17 == 0.0) {
      this->m_fLGearAngle = fVar17 + CTimer::ms_fTimeStep * 0.02;
      goto LAB_00799b80;
    }
    if (fVar17 == 1.0) {
      this->m_fLGearAngle = CTimer::ms_fTimeStep * 0.02 + -1.0;
    }
    else {
      this->m_fLGearAngle = -fVar17;
    }
  }
  if ((this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex == 0x208)
  {
    HVar10 = CHID::GetInputType();
    if ((HVar10 == HID_INPUT_TYPE_TOUCH) ||
       (HVar10 = CHID::GetInputType(), HVar10 == HID_INPUT_TYPE_JOYPAD)) {
      if (0.15 < fVar21) {
        pCVar11 = CPad::GetPad((uint)CtrlNum);
        iVar8 = CPad::GetAccelerate(pCVar11);
        if (iVar8 != 0) {
          uVar5 = (this->super_CAutomobile).m_nSuspensionHydraulics;
          (this->super_CAutomobile).m_nOldSuspensionHydraulics = uVar5;
          fVar17 = (float)(int)-(uint)uVar5 + CTimer::ms_fTimeStep * HARRIER_NOZZLE_ROTATERATE;
          if (fVar17 <= 0.0) {
            fVar17 = 0.0;
          }
          iVar1 = (int)HARRIER_NOZZLE_ROTATE_LIMIT;
          if ((int)fVar17 <= (int)HARRIER_NOZZLE_ROTATE_LIMIT) {
            iVar1 = (int)fVar17;
          }
          (this->super_CAutomobile).m_nSuspensionHydraulics = (UInt16)iVar1;
        }
      }
      if (fVar21 < 0.88) {
        pCVar11 = CPad::GetPad((uint)CtrlNum);
        iVar8 = CPad::GetBrake(pCVar11);
        if (iVar8 != 0) {
          uVar5 = (this->super_CAutomobile).m_nSuspensionHydraulics;
          (this->super_CAutomobile).m_nOldSuspensionHydraulics = uVar5;
          fVar17 = (float)uVar5 + CTimer::ms_fTimeStep * HARRIER_NOZZLE_ROTATERATE;
          if (fVar17 <= 0.0) {
            fVar17 = 0.0;
          }
          (this->super_CAutomobile).m_nSuspensionHydraulics = (UInt16)(int)fVar17;
        }
      }
    }
    else {
      HVar10 = CHID::GetInputType();
      if (HVar10 == HID_INPUT_TYPE_KEYBOARD) {
        fVar18 = (float)NEON_ucvtf((uint)(this->super_CAutomobile).m_nSuspensionHydraulics);
        fVar18 = fVar18 + HARRIER_NOZZLE_ROTATERATE *
                          (float)ProcessControlInputs::nKeyboardSuspensionDirection *
                          CTimer::ms_fTimeStep;
        fVar17 = (float)(int)HARRIER_NOZZLE_ROTATE_LIMIT;
        fVar16 = 0.0;
        if (0.0 <= fVar18) {
          fVar16 = fVar18;
        }
        fVar22 = fVar17;
        if (fVar16 < fVar17) {
          fVar22 = 0.0;
        }
        bVar7 = false;
        bVar6 = false;
        if (0.0 <= fVar18) {
          bVar7 = false;
          bVar6 = true;
          if (!NAN(fVar16) && !NAN(fVar17)) {
            bVar7 = fVar16 < fVar17;
            bVar6 = false;
          }
        }
        if (bVar7 != bVar6) {
          fVar22 = fVar18;
        }
        (this->super_CAutomobile).m_nSuspensionHydraulics = (UInt16)(int)fVar22;
        bVar7 = CHID::IsReleased(HID_MAPPING_FLIGHT_DESCEND);
        if (bVar7) {
          ProcessControlInputs::nKeyboardSuspensionDirection =
               (int)-(float)ProcessControlInputs::nKeyboardSuspensionDirection;
        }
      }
    }
    if ((int)HARRIER_NOZZLE_ROTATE_LIMIT <
        (int)(uint)(this->super_CAutomobile).m_nSuspensionHydraulics) {
      (this->super_CAutomobile).m_nSuspensionHydraulics = HARRIER_NOZZLE_ROTATE_LIMIT;
    }
  }
                    /* Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
  CVar13 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
  (this->super_CAutomobile).super_CVehicle.m_fGasPedal = 0.0;
  (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)((ulong)CVar13 & 0xffffffffffffffdf);
  if (0.0 < fVar21) {
    pCVar11 = CPad::GetPad((uint)CtrlNum);
    iVar8 = CPad::GetBrake(pCVar11);
    if (iVar8 != 0) {
      pCVar11 = CPad::GetPad((uint)CtrlNum);
      iVar8 = CPad::GetBrake(pCVar11);
      fVar17 = (float)(int)iVar8;
      if (0.35 < fVar21) {
        fVar17 = fVar17 * 0.5;
      }
      fVar17 = fVar17 / 255.0;
      goto LAB_00799de0;
    }
  }
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar17 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar16 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar18 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  if (SQRT(fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18) < 0.1) {
    pCVar11 = CPad::GetPad((uint)CtrlNum);
    iVar8 = CPad::GetBrake(pCVar11);
    if (iVar8 < 10) {
      pCVar11 = CPad::GetPad((uint)CtrlNum);
      iVar8 = CPad::GetAccelerate(pCVar11);
      if (iVar8 < 10) {
        fVar17 = 0.5;
        goto LAB_00799de0;
      }
    }
  }
  fVar17 = 0.0;
LAB_00799de0:
  (this->super_CAutomobile).super_CVehicle.m_fBrakePedal = fVar17;
  pCVar11 = CPad::GetPad((uint)CtrlNum);
  if (pCVar11->DisablePlayerControls != 0) {
                    /* Begin: lexical_block_28
                       Unresolved local var: float Speed@[???]
                       Begin: inline void SetIsHandbrakeOn(CVehicle * this, bool bNewIsHandbrakeOn)
                        */
    CVar13 = (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags;
                    /* Begin: inline void SetGasPedal(CVehicle * this, float fPedal) */
    (this->super_CAutomobile).super_CVehicle.m_fGasPedal = 0.0;
    (this->super_CAutomobile).super_CVehicle.m_fBrakePedal = 1.0;
    (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags = (CVehicleFlags)((ulong)CVar13 | 0x20)
    ;
    this_00 = FindPlayerPed(-1);
    CPlayerPed::KeepAreaAroundPlayerClear(this_00);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar17 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
    fVar16 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
    fVar18 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
    fVar21 = SQRT(fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18);
    if (0.28 < fVar21) {
      fVar21 = 0.28 / fVar21;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.x =
           fVar17 * fVar21;
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.y =
           fVar16 * fVar21;
      (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.super_RwV3d.z =
           fVar18 * fVar21;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x799650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x799650` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x799650` | **PTRSUB** | `(unique, 0x10000bcd, 8)` | `(unique, 0x100006c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x799650` | **PTRSUB** | `(unique, 0x10000f2f, 8)` | `(unique, 0x10000bcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x799650` | **PTRSUB** | `(unique, 0x1000115f, 8)` | `(unique, 0x10000f2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x799650` | **PTRSUB** | `(unique, 0x1000129f, 8)` | `(unique, 0x1000115f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x799650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000129f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x799654` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bdd, 8)` | Load value from memory address |
| 8 | `0x799654` | **LOAD** | `(unique, 0x100002fa, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x799654` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x799654` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x799654` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x799654` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(unique, 0x100006e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x799654` | **PTRSUB** | `(unique, 0x10000be5, 8)` | `(unique, 0x100006d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x799654` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x799654` | **PTRSUB** | `(unique, 0x10000f3f, 8)` | `(unique, 0x10000be5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x799654` | **PTRSUB** | `(unique, 0x10000f4f, 8)` | `(unique, 0x10000bf5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x799654` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f3f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x799654` | **PTRSUB** | `(unique, 0x10001177, 8)` | `(unique, 0x10000f4f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x799654` | **PTRSUB** | `(unique, 0x100012af, 8)` | `(unique, 0x10001177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x799654` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x799658` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x799658` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x799658` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(unique, 0x100006fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x799658` | **PTRSUB** | `(unique, 0x10000f5f, 8)` | `(unique, 0x10000c05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x799658` | **PTRSUB** | `(unique, 0x10001187, 8)` | `(unique, 0x10000f5f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x799658` | **PTRSUB** | `(unique, 0x100012bf, 8)` | `(unique, 0x10001187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x799658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x799660` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 29 | `0x799660` | **LOAD** | `(unique, 0x100004a4, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x799660` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x799660` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x799664` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x799664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x79966c` | **FLOAT_MULT** | `(unique, 0x100002fe, 4)` | `(unique, 0x100002fa, 4), (unique, 0x100004a4, 4)` | Floating-point multiplication |
| 35 | `0x799670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x799670` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(unique, 0x100002fe, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x799674` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 38 | `0x799674` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x799674` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x799674` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x799674` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x799674` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x799674` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x799674` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x799674` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x799674` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x799674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x799678` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4000, 8)` | Direct function call |
| 49 | `0x799678` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x799678` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x799678` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x799678` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x799678` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x799678` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x799678` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x799678` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x799678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x79968c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 59 | `0x79968c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x79968c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x79968c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x79968c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x79968c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x79968c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x79968c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x79968c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x79968c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x79968c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x799690` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3275d0, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x799690` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x799690` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x799690` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x799690` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x799690` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x799690` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x799690` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x799690` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x799690` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x799698` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 80 | `0x799698` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x799698` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x799698` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x799698` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x799698` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x799698` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x799698` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x799698` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x799698` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x79969c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 90 | `0x7996a0` | **CBRANCH** | `` | `(ram, 0x799790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x7996a8` | **CALL** | `` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 92 | `0x7996a8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x7996a8` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7996a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7996a8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7996a8` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7996a8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7996a8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7996a8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7996a8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7996a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7996c4` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3df5c28f, 4)` | Floating-point multiplication |
| 103 | `0x7996c8` | **CALL** | `` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 104 | `0x7996c8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x7996c8` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7996c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7996c8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7996c8` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7996c8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7996c8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7996c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7996c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7996c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7996e0` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3da3d70a, 4)` | Floating-point multiplication |
| 115 | `0x7996e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x5a, 4), (const, 0x0, 8)` | Direct function call |
| 116 | `0x7996e4` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7996e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7996e4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7996e4` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7996e4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7996e4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7996e4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7996e4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7996e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7996ec` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 126 | `0x7996f8` | **CBRANCH** | `` | `(ram, 0x7996fc, 1), (unique, 0x1000065c, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7996f8` | **BOOL_NEGATE** | `(unique, 0x1000065c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 128 | `0x7996f8` | **COPY** | `(unique, 0x1000157b, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 129 | `0x7996f8` | **COPY** | `(unique, 0x1000157f, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 130 | `0x7996fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x5b, 4), (const, 0x0, 8)` | Direct function call |
| 131 | `0x7996fc` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x1000157b, 4), (unique, 0x1000157f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7996fc` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7996fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7996fc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7996fc` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7996fc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7996fc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7996fc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7996fc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7996fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x799704` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 142 | `0x799710` | **CBRANCH** | `` | `(ram, 0x799714, 1), (unique, 0x1000065d, 1)` | Conditional branch based on boolean condition |
| 143 | `0x799710` | **BOOL_NEGATE** | `(unique, 0x1000065d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 144 | `0x799710` | **COPY** | `(unique, 0x10001583, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 145 | `0x799710` | **COPY** | `(unique, 0x10001587, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 146 | `0x799714` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x5c, 4), (const, 0x0, 8)` | Direct function call |
| 147 | `0x799714` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10001583, 4), (unique, 0x10001587, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x799714` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x799714` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x799714` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x799714` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x799714` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x799714` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x799714` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x799714` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x799714` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x799724` | **CBRANCH** | `` | `(ram, 0x799728, 1), (unique, 0x1000065e, 1)` | Conditional branch based on boolean condition |
| 158 | `0x799724` | **BOOL_NEGATE** | `(unique, 0x1000065e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 159 | `0x799724` | **COPY** | `(unique, 0x1000158b, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 160 | `0x799724` | **COPY** | `(unique, 0x1000158f, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 161 | `0x799728` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x5d, 4), (const, 0x0, 8)` | Direct function call |
| 162 | `0x799728` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x1000158b, 4), (unique, 0x1000158f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x799728` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x799728` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x799728` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x799728` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x799728` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x799728` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x799728` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x799728` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x799728` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x799748` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 173 | `0x799748` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x799748` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x799748` | **PTRSUB** | `(unique, 0x10000f6f, 8)` | `(unique, 0x10000c15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x799748` | **PTRSUB** | `(unique, 0x10001197, 8)` | `(unique, 0x10000f6f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x799748` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001197, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x799750` | **INT2FLOAT** | `(unique, 0x100004ac, 4)` | `(ram, 0x9bf020, 4)` | P-code operation |
| 179 | `0x799754` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0x9bf048, 4)` | P-code operation |
| 180 | `0x799758` | **FLOAT_DIV** | `(unique, 0x100004b0, 4)` | `(unique, 0x100004ac, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 181 | `0x79975c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 182 | `0x799760` | **CBRANCH** | `` | `(ram, 0x799764, 1), (unique, 0x1000065f, 1)` | Conditional branch based on boolean condition |
| 183 | `0x799760` | **COPY** | `(register, 0x5020, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 184 | `0x799760` | **COPY** | `(register, 0x5022, 2)` | `(const, 0x3f80, 2)` | Direct copy/assignment of a value |
| 185 | `0x799760` | **SUBPIECE** | `(register, 0x5020, 2)` | `(register, 0x51a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x799760` | **SUBPIECE** | `(register, 0x5022, 2)` | `(unique, 0x100013e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 187 | `0x799760` | **BOOL_NEGATE** | `(unique, 0x1000065f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 188 | `0x799760` | **INT_RIGHT** | `(unique, 0x100013e7, 4)` | `(unique, 0x100015bf, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 189 | `0x799760` | **CAST** | `(unique, 0x100015bf, 4)` | `(register, 0x51a0, 4)` | Type cast without changing bit representation |
| 190 | `0x799764` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004b0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 191 | `0x799764` | **FLOAT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 192 | `0x799764` | **MULTIEQUAL** | `(register, 0x5020, 2)` | `(register, 0x5020, 2), (register, 0x5020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x799764` | **MULTIEQUAL** | `(register, 0x5022, 2)` | `(register, 0x5022, 2), (register, 0x5022, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x799768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 195 | `0x799768` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 196 | `0x799770` | **FLOAT_MULT** | `(unique, 0x100004b8, 4)` | `(register, 0x5180, 4), (unique, 0x100004b4, 4)` | Floating-point multiplication |
| 197 | `0x799774` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100015c3, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 198 | `0x799774` | **PIECE** | `(unique, 0x100001d2, 4)` | `(register, 0x5022, 2), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 199 | `0x799774` | **CAST** | `(unique, 0x100015c3, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| 200 | `0x799778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x201, 2)` | Integer inequality comparison (!=) |
| 201 | `0x79977c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x100004b8, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 202 | `0x799780` | **FLOAT_MULT** | `(unique, 0x10000312, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 203 | `0x799784` | **CBRANCH** | `` | `(ram, 0x799788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x799784` | **COPY** | `(unique, 0x10001567, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 205 | `0x799784` | **COPY** | `(unique, 0x10001597, 4)` | `(unique, 0x10000312, 4)` | Direct copy/assignment of a value |
| 206 | `0x799788` | **COPY** | `(unique, 0x1000156b, 4)` | `(unique, 0x100004b8, 4)` | Direct copy/assignment of a value |
| 207 | `0x799788` | **COPY** | `(unique, 0x1000159b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 208 | `0x799790` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 209 | `0x799794` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 210 | `0x799798` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 211 | `0x79979c` | **INT2FLOAT** | `(unique, 0x1000031e, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 212 | `0x7997a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 213 | `0x7997a4` | **FLOAT_MULT** | `(unique, 0x10000322, 4)` | `(unique, 0x1000031e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 214 | `0x7997a4` | **COPY** | `(unique, 0x10001563, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 215 | `0x7997a4` | **COPY** | `(unique, 0x10001593, 4)` | `(unique, 0x10000322, 4)` | Direct copy/assignment of a value |
| 216 | `0x7997a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001563, 4), (unique, 0x10001567, 4), (unique, 0x1000156b...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7997a8` | **MULTIEQUAL** | `(unique, 0x10000617, 4)` | `(unique, 0x10001593, 4), (unique, 0x10001597, 4), (unique, 0x1000159b...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7997a8` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7997a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x7997a8` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x7997a8` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7997a8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x7997a8` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7997a8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7997a8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7997a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7997b4` | **LOAD** | `(unique, 0x100004bc, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x7997b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7997c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x7997c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7997c4` | **FLOAT_SUB** | `(unique, 0x10000326, 4)` | `(unique, 0x10000617, 4), (unique, 0x100004bc, 4)` | Floating-point subtraction |
| 232 | `0x7997c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 233 | `0x7997c8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x7997cc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d8d4fdf, 4)` | Floating-point multiplication |
| 235 | `0x7997d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (unique, 0x10000326, 4)` | Floating-point multiplication |
| 236 | `0x7997d4` | **FLOAT_ADD** | `(unique, 0x1000032a, 4)` | `(unique, 0x100004bc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 237 | `0x7997dc` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 238 | `0x7997e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 239 | `0x7997e4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x1000032a, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 240 | `0x7997e4` | **CBRANCH** | `` | `(ram, 0x7997e8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 241 | `0x7997e4` | **COPY** | `(unique, 0x10000623, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 242 | `0x7997e4` | **COPY** | `(unique, 0x100015a7, 4)` | `(unique, 0x1000032a, 4)` | Direct copy/assignment of a value |
| 243 | `0x7997e4` | **COPY** | `(unique, 0x100015ab, 4)` | `(unique, 0x10000623, 4)` | Direct copy/assignment of a value |
| 244 | `0x7997e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 245 | `0x7997e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x7997e8` | **MULTIEQUAL** | `(unique, 0x10000627, 4)` | `(unique, 0x100015a7, 4), (unique, 0x100015ab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x7997ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000627, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 248 | `0x7997f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 249 | `0x7997f0` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7997f0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7997f0` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7997f0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7997f0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7997f0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7997f0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7997f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7997f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7997f4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 259 | `0x7997f4` | **CBRANCH** | `` | `(ram, 0x7997f8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 260 | `0x7997f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 261 | `0x7997f8` | **CBRANCH** | `` | `(ram, 0x7997fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 262 | `0x7997f8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 263 | `0x7997f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7997f8` | **COPY** | `(unique, 0x10001577, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 265 | `0x7997fc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10001577, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x799800` | **CALLOTHER** | `(unique, 0x100015c7, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 267 | `0x799800` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100015c7, 4)` | Type cast without changing bit representation |
| 268 | `0x799804` | **FLOAT_LESS** | `(unique, 0x138c00, 1)` | `(const, 0xbf800000, 4), (unique, 0x1000032a, 4)` | Floating-point less-than |
| 269 | `0x799804` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 270 | `0x799804` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 271 | `0x799804` | **CBRANCH** | `` | `(ram, 0x799808, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 272 | `0x799804` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 273 | `0x799804` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 274 | `0x799804` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x10000627, 4)` | Test whether floating-point value is NaN |
| 275 | `0x799804` | **CBRANCH** | `` | `(ram, 0x799808, 1), (unique, 0x10000668, 1)` | Conditional branch based on boolean condition |
| 276 | `0x799804` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000627, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 277 | `0x799804` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 278 | `0x799804` | **BOOL_NEGATE** | `(unique, 0x10000668, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 279 | `0x799808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 280 | `0x799808` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x799808` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x799808` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x799808` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x799808` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x799808` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x799808` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x799808` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x799808` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x799808` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x799808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x79980c` | **INT_NOTEQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 292 | `0x79980c` | **CBRANCH** | `` | `(ram, 0x799810, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 293 | `0x79980c` | **COPY** | `(unique, 0x1000155b, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 294 | `0x79980c` | **COPY** | `(unique, 0x1000155f, 4)` | `(unique, 0x1000032a, 4)` | Direct copy/assignment of a value |
| 295 | `0x799810` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000155b, 4), (unique, 0x1000155f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x799814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000032a, 4)` | Store value to memory address |
| 297 | `0x799814` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x799814` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x799814` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x799814` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x799814` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x799814` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x799814` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x799814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x799814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x799818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 307 | `0x799818` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x799818` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x799818` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x799818` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x799818` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x799818` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x799818` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x799818` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x799818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbcc, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x79981c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 317 | `0x79981c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 318 | `0x79981c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x79981c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x79981c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x79981c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x79981c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x79981c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x79981c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x79981c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x79981c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x799820` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4000, 8)` | Direct function call |
| 328 | `0x799820` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x799820` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x799820` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x799820` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x799820` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x799820` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x799820` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x799820` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x799820` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x799824` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 338 | `0x799824` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x799824` | **PTRSUB** | `(unique, 0x10000c25, 8)` | `(unique, 0x10000765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x799824` | **PTRSUB** | `(unique, 0x10000f7f, 8)` | `(unique, 0x10000c25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x799824` | **PTRSUB** | `(unique, 0x100011a7, 8)` | `(unique, 0x10000f7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x799824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011a7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x799828` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 344 | `0x799828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x799830` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 346 | `0x799834` | **INT2FLOAT** | `(unique, 0x1000032e, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 347 | `0x799838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 348 | `0x79983c` | **FLOAT_MULT** | `(unique, 0x10000332, 4)` | `(unique, 0x1000032e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 349 | `0x799840` | **CBRANCH** | `` | `(ram, 0x799894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 350 | `0x79984c` | **FLOAT_SUB** | `(unique, 0x10000336, 4)` | `(unique, 0x10000332, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 351 | `0x799854` | **FLOAT_MULT** | `(unique, 0x100004cc, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 352 | `0x799858` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100004cc, 4), (unique, 0x10000336, 4)` | Floating-point multiplication |
| 353 | `0x799858` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 354 | `0x79985c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 355 | `0x79985c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x79985c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x79985c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x79985c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x79985c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x79985c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x79985c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x79985c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x79985c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x799860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 365 | `0x799860` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 366 | `0x799860` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x799860` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x799860` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x799860` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x799860` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x799860` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x799860` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x799860` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x799860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x799864` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32ae90, 8), (register, 0x4000, 8)` | Direct function call |
| 376 | `0x799864` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x799864` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x799864` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x799864` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x799864` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x799864` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x799864` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x799864` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x799864` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x799868` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 386 | `0x799868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x799874` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 388 | `0x79987c` | **INT2FLOAT** | `(unique, 0x1000033a, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 389 | `0x799880` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 390 | `0x799880` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x799880` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(unique, 0x1000078d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x799880` | **PTRSUB** | `(unique, 0x10000f8f, 8)` | `(unique, 0x10000c35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x799880` | **PTRSUB** | `(unique, 0x100011b7, 8)` | `(unique, 0x10000f8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x799880` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011b7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x799884` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000033a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 396 | `0x799884` | **FLOAT_SUB** | `(unique, 0x1000033e, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 397 | `0x799888` | **FLOAT_MULT** | `(unique, 0x10000342, 4)` | `(unique, 0x1000033e, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 398 | `0x79988c` | **FLOAT_MULT** | `(unique, 0x10000346, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000342, 4)` | Floating-point multiplication |
| 399 | `0x799890` | **BRANCH** | `` | `(ram, 0x7998a0, 1)` | Unconditional jump to target address |
| 400 | `0x799894` | **FLOAT_MULT** | `(unique, 0x100004d4, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d8d4fdf, 4)` | Floating-point multiplication |
| 401 | `0x799898` | **FLOAT_SUB** | `(unique, 0x1000034a, 4)` | `(unique, 0x10000332, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 402 | `0x79989c` | **FLOAT_MULT** | `(unique, 0x1000034e, 4)` | `(unique, 0x1000034a, 4), (unique, 0x100004d4, 4)` | Floating-point multiplication |
| 403 | `0x7998a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000061b, 4), (register, 0x5000, 4)` | Floating-point addition |
| 404 | `0x7998a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7998a0` | **MULTIEQUAL** | `(unique, 0x4a500, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7998a0` | **MULTIEQUAL** | `(unique, 0x1000061b, 4)` | `(unique, 0x10000346, 4), (unique, 0x1000034e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x7998a0` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x7998a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x7998a0` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x7998a0` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x7998a0` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x7998a0` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x7998a0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x7998a0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x7998a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x7998a8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 417 | `0x7998a8` | **CBRANCH** | `` | `(ram, 0x7998ac, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 418 | `0x7998a8` | **COPY** | `(unique, 0x1000159f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 419 | `0x7998a8` | **COPY** | `(unique, 0x100015a3, 4)` | `(unique, 0x10000623, 4)` | Direct copy/assignment of a value |
| 420 | `0x7998ac` | **MULTIEQUAL** | `(unique, 0x1000061f, 4)` | `(unique, 0x1000159f, 4), (unique, 0x100015a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7998b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000061f, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 422 | `0x7998b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x7998b8` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7998b8` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0x1000079d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7998b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c45, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7998bc` | **CBRANCH** | `` | `(ram, 0x7998c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 427 | `0x7998bc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 428 | `0x7998c0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7998c4` | **FLOAT_LESS** | `(unique, 0x138c00, 1)` | `(const, 0xbf800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 430 | `0x7998c4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 431 | `0x7998c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 432 | `0x7998c4` | **CBRANCH** | `` | `(ram, 0x7998c8, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 433 | `0x7998c4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 434 | `0x7998c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 435 | `0x7998c4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x1000061f, 4)` | Test whether floating-point value is NaN |
| 436 | `0x7998c4` | **CBRANCH** | `` | `(ram, 0x7998c8, 1), (unique, 0x10000670, 1)` | Conditional branch based on boolean condition |
| 437 | `0x7998c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000061f, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 438 | `0x7998c4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 439 | `0x7998c4` | **BOOL_NEGATE** | `(unique, 0x10000670, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 440 | `0x7998c8` | **INT_NOTEQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 441 | `0x7998c8` | **CBRANCH** | `` | `(ram, 0x7998cc, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 442 | `0x7998c8` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7998c8` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7998c8` | **COPY** | `(unique, 0x10001553, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 445 | `0x7998c8` | **COPY** | `(unique, 0x10001557, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 446 | `0x7998cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 447 | `0x7998cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001553, 4), (unique, 0x10001557, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7998cc` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7998cc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7998cc` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7998cc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7998cc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7998cc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7998cc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7998cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7998cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7998d0` | **LOAD** | `(unique, 0x100004e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 458 | `0x7998d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7998e0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 460 | `0x7998e4` | **FLOAT_MULT** | `(unique, 0x10000356, 4)` | `(unique, 0x100004e0, 4), (const, 0xc0490fdb, 4)` | Floating-point multiplication |
| 461 | `0x7998e8` | **FLOAT_DIV** | `(unique, 0x1000035a, 4)` | `(unique, 0x10000356, 4), (const, 0x43340000, 4)` | Floating-point division |
| 462 | `0x7998ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000035a, 4)` | Floating-point multiplication |
| 463 | `0x7998f0` | **FLOAT_SUB** | `(unique, 0x1000035e, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 464 | `0x7998f4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x1000035e, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 465 | `0x7998f4` | **CBRANCH** | `` | `(ram, 0x7998f8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 466 | `0x7998f4` | **COPY** | `(unique, 0x100015af, 4)` | `(unique, 0x1000035e, 4)` | Direct copy/assignment of a value |
| 467 | `0x7998f4` | **COPY** | `(unique, 0x100015b3, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 468 | `0x7998f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000062b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 469 | `0x7998f8` | **MULTIEQUAL** | `(unique, 0x1000062b, 4)` | `(unique, 0x100015af, 4), (unique, 0x100015b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7998fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 471 | `0x799900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 472 | `0x799900` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x799900` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x799900` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x799900` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x799900` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x799900` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x799900` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x799900` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x799900` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x799900` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x100007bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x799900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c55, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x799904` | **CBRANCH** | `` | `(ram, 0x799938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 484 | `0x79990c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 485 | `0x79990c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 486 | `0x79990c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x79990c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x79990c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x79990c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x79990c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x79990c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x79990c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x79990c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x79990c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x799910` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31f6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 496 | `0x799910` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x799910` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x799910` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x799910` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x799910` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x799910` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x799910` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x799910` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x799910` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x799918` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 506 | `0x799918` | **CBRANCH** | `` | `(ram, 0x799938, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 507 | `0x79991c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 508 | `0x79991c` | **PTRSUB** | `(unique, 0x100007cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x79991c` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(unique, 0x100007cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x79991c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c65, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x799920` | **LOAD** | `(unique, 0x1000036a, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 512 | `0x799920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x799928` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 514 | `0x79992c` | **FLOAT_MULT** | `(unique, 0x1000036e, 4)` | `(unique, 0x1000036a, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 515 | `0x799930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 516 | `0x799930` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x799930` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x799930` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x799930` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x799930` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x799930` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x799930` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x799930` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x799930` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x799930` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(unique, 0x100007e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x799930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c75, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x799934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000036e, 4)` | Store value to memory address |
| 528 | `0x799934` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x799934` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x799934` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x799934` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x799934` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x799934` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x799934` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x799934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x799934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbc8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x799938` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 538 | `0x799938` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x799938` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x799938` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x799938` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x799938` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x799938` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x799938` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x799938` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x799938` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x799938` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x799938` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x799938` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x799938` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x799938` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x799938` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x799938` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x799938` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x799938` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x79993c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 557 | `0x799940` | **CBRANCH** | `` | `(ram, 0x7999a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 558 | `0x799948` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x79994c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 560 | `0x79994c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x79994c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x79994c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x79994c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x79994c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x79994c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x79994c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x79994c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x79994c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x799950` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 570 | `0x799954` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 571 | `0x799954` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x799954` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x799954` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x799954` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x799954` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x799954` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x799954` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x799954` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x799954` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x799958` | **CBRANCH** | `` | `(ram, 0x799964, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 581 | `0x799960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffcc, 4)` | Store value to memory address |
| 582 | `0x799960` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x799960` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x799960` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x799960` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x799960` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x799960` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x799960` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x799960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x799960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x799964` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x799964` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x799964` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x799964` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x799964` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x799964` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x799964` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x799964` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x799968` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x79996c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x6, 4), (register, 0x4008, 8)` | Direct function call |
| 601 | `0x79996c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x79996c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x79996c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x79996c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x79996c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x79996c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x79996c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x79996c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x79996c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x799970` | **CBRANCH** | `` | `(ram, 0x799980, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 611 | `0x799978` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Floating-point negation (unary minus) |
| 612 | `0x79997c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 613 | `0x79997c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x79997c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x79997c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x79997c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x79997c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x79997c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x79997c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x79997c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x79997c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x799980` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x799980` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x799980` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x799980` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x799980` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x799980` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x799980` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x799980` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x799988` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 631 | `0x799988` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x799988` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x799988` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x799988` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x799988` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x799988` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x799988` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x799988` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x799988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x79998c` | **CBRANCH** | `` | `(ram, 0x7999dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 641 | `0x799998` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x6, 4), (const, 0x0, 8)` | Direct function call |
| 642 | `0x799998` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x799998` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x799998` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x799998` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x799998` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x799998` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x799998` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x799998` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x799998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x79999c` | **CBRANCH** | `` | `(ram, 0x7999dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 652 | `0x7999a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 653 | `0x7999a0` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7999a0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7999a0` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7999a0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7999a0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7999a0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7999a0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7999a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7999a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x7999a4` | **BRANCH** | `` | `(ram, 0x7999dc, 1)` | Unconditional jump to target address |
| 663 | `0x7999ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 664 | `0x7999ac` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 665 | `0x7999ac` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7999ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7999ac` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7999ac` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7999ac` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7999ac` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7999ac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7999ac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7999ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7999b0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 675 | `0x7999b0` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7999b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7999b0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7999b0` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7999b0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x7999b0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7999b0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7999b0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7999b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x96f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7999b4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 685 | `0x7999bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 686 | `0x7999bc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 687 | `0x7999bc` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7999bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7999bc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7999bc` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7999bc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7999bc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7999bc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7999bc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7999bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x975, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7999c0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 697 | `0x7999c0` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7999c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7999c0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7999c0` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7999c0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7999c0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7999c0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7999c0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7999c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7999cc` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 707 | `0x7999cc` | **INT_SUB** | `(unique, 0x78100, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer subtraction |
| 708 | `0x7999d0` | **INT2FLOAT** | `(unique, 0x10000372, 4)` | `(unique, 0x78100, 4)` | P-code operation |
| 709 | `0x7999d4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x10000372, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 710 | `0x7999d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 711 | `0x7999d8` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x7999d8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x7999d8` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x7999d8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x7999d8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x7999d8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x7999d8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x7999d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x990, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x7999d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbd4, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x7999dc` | **COPY** | `(stack, 0xffffffffffffffc8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 721 | `0x7999dc` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7999dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x7999dc` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x7999dc` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7999dc` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7999dc` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7999dc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7999dc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7999dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x7999e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 731 | `0x7999e0` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7999e0` | **PTRSUB** | `(unique, 0x10000c85, 8)` | `(unique, 0x10000835, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x7999e0` | **PTRSUB** | `(unique, 0x10000fbf, 8)` | `(unique, 0x10000c85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7999e0` | **PTRSUB** | `(unique, 0x100011c7, 8)` | `(unique, 0x10000fbf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x7999e0` | **PTRSUB** | `(unique, 0x100012e7, 8)` | `(unique, 0x100011c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x7999e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x7999e4` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x7999e4` | **PTRSUB** | `(unique, 0x10000c95, 8)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7999e4` | **PTRSUB** | `(unique, 0x10000fcf, 8)` | `(unique, 0x10000c95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x7999e4` | **PTRSUB** | `(unique, 0x100011d7, 8)` | `(unique, 0x10000fcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x7999e4` | **PTRSUB** | `(unique, 0x100012f7, 8)` | `(unique, 0x100011d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x7999e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x7999e8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x7999f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x7999f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 746 | `0x7999f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 747 | `0x7999f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000153b, 8), (unique, 0x10001543, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7999f8` | **COPY** | `(unique, 0x1000153b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 749 | `0x7999f8` | **COPY** | `(unique, 0x10001543, 8)` | `(unique, 0x100015cb, 8)` | Direct copy/assignment of a value |
| 750 | `0x7999f8` | **CAST** | `(unique, 0x100015cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 751 | `0x7999fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fdf, 8)` | Load value from memory address |
| 752 | `0x7999fc` | **LOAD** | `(unique, 0x10000376, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 753 | `0x7999fc` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x7999fc` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x7999fc` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(unique, 0x10000865, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x7999fc` | **PTRSUB** | `(unique, 0x10000cad, 8)` | `(unique, 0x1000086d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x7999fc` | **PTRSUB** | `(unique, 0x10000fdf, 8)` | `(unique, 0x10000ca5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x7999fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x799a00` | **LOAD** | `(unique, 0x100004e8, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 760 | `0x799a00` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x799a00` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(unique, 0x1000087d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x799a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cbd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x799a08` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (unique, 0x10000376, 4), (...` | Direct function call |
| 764 | `0x799a08` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x799a08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x799a08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x799a08` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x799a08` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x799a08` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x799a08` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x799a08` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x799a08` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x799a08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x799a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 775 | `0x799a0c` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x799a0c` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(unique, 0x1000088d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x799a0c` | **PTRSUB** | `(unique, 0x10000ff7, 8)` | `(unique, 0x10000ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x799a0c` | **PTRSUB** | `(unique, 0x100011e7, 8)` | `(unique, 0x10000ff7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x799a0c` | **PTRSUB** | `(unique, 0x10001307, 8)` | `(unique, 0x100011e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x799a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001307, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x799a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x799a18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 783 | `0x799a1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 784 | `0x799a1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000152b, 8), (unique, 0x10001533, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x799a1c` | **COPY** | `(unique, 0x1000152b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 786 | `0x799a1c` | **COPY** | `(unique, 0x10001533, 8)` | `(unique, 0x100015d3, 8)` | Direct copy/assignment of a value |
| 787 | `0x799a1c` | **CAST** | `(unique, 0x100015d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 788 | `0x799a20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 789 | `0x799a20` | **CBRANCH** | `` | `(ram, 0x799a68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 790 | `0x799a24` | **LOAD** | `(unique, 0x1000037a, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 791 | `0x799a24` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x799a24` | **PTRSUB** | `(unique, 0x10000cdd, 8)` | `(unique, 0x100008a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x799a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cdd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x799a28` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000037a, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 795 | `0x799a34` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41f00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 796 | `0x799a34` | **CBRANCH** | `` | `(ram, 0x799a68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 797 | `0x799a3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 798 | `0x799a3c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 799 | `0x799a3c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x799a3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x799a3c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x799a3c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x799a3c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x799a3c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x799a3c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x799a3c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x799a3c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x799a3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x799a40` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 810 | `0x799a40` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x799a40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x799a40` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x799a40` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x799a40` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x799a40` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x799a40` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x799a40` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x799a40` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x799a40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x799a48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 821 | `0x799a48` | **CBRANCH** | `` | `(ram, 0x799a58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 822 | `0x799a4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 823 | `0x799a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x799a50` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 825 | `0x799a54` | **CBRANCH** | `` | `(ram, 0x799a74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 826 | `0x799a58` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x799a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x799a58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x799a58` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x799a58` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x799a58` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x799a58` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x799a58` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x799a58` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x799a58` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x799a5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x66, 4)` | Direct function call |
| 837 | `0x799a5c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x799a5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x799a5c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x799a5c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x799a5c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x799a5c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x799a5c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x799a5c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x799a5c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x799a5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x799a60` | **CBRANCH** | `` | `(ram, 0x799a7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 848 | `0x799a68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 849 | `0x799a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x799a6c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 851 | `0x799a70` | **CBRANCH** | `` | `(ram, 0x799a58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 852 | `0x799a74` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x799a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x799a74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x799a74` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x799a74` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x799a74` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x799a74` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x799a74` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x799a74` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x799a74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x799a78` | **CALL** | `` | `(ram, 0x31d3f0, 8), (const, 0x66, 4)` | Direct function call |
| 863 | `0x799a78` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x799a78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x799a78` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x799a78` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x799a78` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x799a78` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x799a78` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x799a78` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x799a78` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x799a78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x955, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x799a7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 874 | `0x799a7c` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x799a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x799a7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x799a7c` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x799a7c` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x799a7c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x799a7c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x799a7c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x799a7c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x799a7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x799a7c` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x799a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c5, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x799a80` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 887 | `0x799a84` | **CBRANCH** | `` | `(ram, 0x799ac8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 888 | `0x799a88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 889 | `0x799a88` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x799a88` | **PTRSUB** | `(unique, 0x10000cf5, 8)` | `(unique, 0x100008d5, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x799a88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 892 | `0x799a8c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 893 | `0x799a90` | **CBRANCH** | `` | `(ram, 0x799ac8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 894 | `0x799a94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 895 | `0x799a94` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x799a94` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(unique, 0x100008e5, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x799a94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d05, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x799a98` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 899 | `0x799a9c` | **CBRANCH** | `` | `(ram, 0x799ac8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 900 | `0x799aa0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 901 | `0x799aa0` | **PTRSUB** | `(unique, 0x100008f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x799aa0` | **PTRSUB** | `(unique, 0x10000d15, 8)` | `(unique, 0x100008f5, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x799aa0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d15, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 904 | `0x799aa4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point inequality comparison |
| 905 | `0x799aa8` | **CBRANCH** | `` | `(ram, 0x799ac8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 906 | `0x799aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 907 | `0x799aac` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x799aac` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(unique, 0x10000905, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x799aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d25, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x799ab0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 911 | `0x799ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x799ab4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 913 | `0x799ab8` | **CBRANCH** | `` | `(ram, 0x799ac8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 914 | `0x799abc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 915 | `0x799abc` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x799abc` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(unique, 0x1000091d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x799abc` | **PTRSUB** | `(unique, 0x1000102f, 8)` | `(unique, 0x10000d35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x799abc` | **PTRSUB** | `(unique, 0x100011f7, 8)` | `(unique, 0x1000102f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x799abc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100011f7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x799ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1d0, 2)` | Integer equality comparison (==) |
| 921 | `0x799ac4` | **CBRANCH** | `` | `(ram, 0x799e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 922 | `0x799ac8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 923 | `0x799ac8` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x799ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x799ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x799ac8` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x799ac8` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x799ac8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x799ac8` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x799ac8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x799ac8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x799ac8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x799ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x799acc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 935 | `0x799ad0` | **CBRANCH** | `` | `(ram, 0x799b20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 936 | `0x799ae0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 937 | `0x799ae0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 938 | `0x799ae4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 939 | `0x799ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 940 | `0x799ae8` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x799ae8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x799ae8` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x799ae8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x799ae8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x799ae8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x799ae8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x799ae8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x799ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x799aec` | **CBRANCH** | `` | `(ram, 0x799b84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 950 | `0x799af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 951 | `0x799af0` | **PTRSUB** | `(unique, 0x1000093d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x799af0` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(unique, 0x1000093d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x799af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d45, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x799af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 955 | `0x799af4` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x799af4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x799af4` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x799af4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x799af4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x799af4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x799af4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x799af4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x799af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x799b00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 965 | `0x799b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x799b0c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 967 | `0x799b10` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 968 | `0x799b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 969 | `0x799b14` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x799b14` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x799b14` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x799b14` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x799b14` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x799b14` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x799b14` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x799b14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x799b14` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x799b14` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0x1000096d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x799b14` | **PTRSUB** | `(unique, 0x1000104f, 8)` | `(unique, 0x10000d65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x799b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000104f, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x799b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001403, 8), (const, 0x0, 1)` | Store value to memory address |
| 982 | `0x799b18` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x799b18` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x799b18` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x799b18` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x799b18` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x799b18` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x799b18` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x799b18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x799b18` | **PTRSUB** | `(unique, 0x100013eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x799b18` | **PTRSUB** | `(unique, 0x100013f3, 8)` | `(unique, 0x100013eb, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x799b18` | **PTRSUB** | `(unique, 0x100013fb, 8)` | `(unique, 0x100013f3, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x799b18` | **PTRADD** | `(unique, 0x10001403, 8)` | `(unique, 0x100013fb, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x799b18` | **PTRSUB** | `(unique, 0x1000140b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x799b18` | **PTRSUB** | `(unique, 0x10001413, 8)` | `(unique, 0x1000140b, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x799b18` | **PTRSUB** | `(unique, 0x1000141b, 8)` | `(unique, 0x10001413, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x799b18` | **PTRADD** | `(unique, 0x10001423, 8)` | `(unique, 0x1000141b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 998 | `0x799b18` | **PTRSUB** | `(unique, 0x1000142b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x799b18` | **PTRSUB** | `(unique, 0x10001433, 8)` | `(unique, 0x1000142b, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x799b18` | **PTRSUB** | `(unique, 0x1000143b, 8)` | `(unique, 0x10001433, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x799b18` | **PTRADD** | `(unique, 0x10001443, 8)` | `(unique, 0x1000143b, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1002 | `0x799b18` | **PTRSUB** | `(unique, 0x1000144b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x799b18` | **PTRSUB** | `(unique, 0x10001453, 8)` | `(unique, 0x1000144b, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x799b18` | **PTRSUB** | `(unique, 0x1000145b, 8)` | `(unique, 0x10001453, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x799b18` | **PTRADD** | `(unique, 0x10001463, 8)` | `(unique, 0x1000145b, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x799b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001423, 8), (const, 0x0, 1)` | Store value to memory address |
| 1007 | `0x799b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001443, 8), (const, 0x0, 1)` | Store value to memory address |
| 1008 | `0x799b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001463, 8), (const, 0x0, 1)` | Store value to memory address |
| 1009 | `0x799b1c` | **BRANCH** | `` | `(ram, 0x799b84, 1)` | Unconditional jump to target address |
| 1010 | `0x799b20` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1011 | `0x799b20` | **CBRANCH** | `` | `(ram, 0x799b84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1012 | `0x799b24` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1013 | `0x799b28` | **CBRANCH** | `` | `(ram, 0x799b84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1014 | `0x799b38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 1015 | `0x799b38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1016 | `0x799b3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1017 | `0x799b40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1018 | `0x799b40` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x799b40` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x799b40` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x799b40` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x799b40` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x799b40` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x799b40` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x799b40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x799b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x799b44` | **CBRANCH** | `` | `(ram, 0x799b84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x799b48` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1029 | `0x799b48` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x799b48` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(unique, 0x10000985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x799b48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d75, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x799b50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1033 | `0x799b50` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x799b50` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0x10000995, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x799b50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d85, 8), (const, 0x4b0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x799b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1037 | `0x799b54` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x799b54` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x799b54` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x799b54` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x799b54` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x799b54` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x799b54` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x799b54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x799b54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x799b5c` | **LOAD** | `(unique, 0x1000038e, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1047 | `0x799b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x799b64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1049 | `0x799b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x799b6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000038e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1051 | `0x799b70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 1052 | `0x799b78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1053 | `0x799b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1054 | `0x799b7c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x799b7c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x799b7c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x799b7c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x799b7c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x799b7c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x799b7c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x799b7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x799b7c` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x799b7c` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(unique, 0x100009cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x799b7c` | **PTRSUB** | `(unique, 0x10001077, 8)` | `(unique, 0x10000da5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x799b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001077, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x799b80` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x799b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x799b80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x799b80` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x799b80` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x799b80` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x799b80` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x799b80` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x799b80` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x799b80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x799b80` | **PTRSUB** | `(unique, 0x1000146b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x799b80` | **PTRSUB** | `(unique, 0x10001473, 8)` | `(unique, 0x1000146b, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x799b80` | **PTRSUB** | `(unique, 0x1000147b, 8)` | `(unique, 0x10001473, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x799b80` | **CALLOTHER** | `(unique, 0x100014eb, 8)` | `(const, 0x10000000, 4), (const, 0x4dd1601800799b80, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1080 | `0x799b80` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x1000147b, 8), (unique, 0x100014eb,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1081 | `0x799b80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x799b80` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x799b80` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x799b80` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x2cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x799b80` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x2cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x799b80` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x2cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x799b80` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x2cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x799b80` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x2cdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x799b84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1090 | `0x799b84` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x799b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x799b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x799b84` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x799b84` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x799b84` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x799b84` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x799b84` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x799b84` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x799b84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x799b84` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x799b84` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(unique, 0x100009dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x799b84` | **PTRSUB** | `(unique, 0x10001087, 8)` | `(unique, 0x10000db5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x799b84` | **PTRSUB** | `(unique, 0x10001217, 8)` | `(unique, 0x10001087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x799b84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001217, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x799b88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x208, 2)` | Integer equality comparison (==) |
| 1106 | `0x799b8c` | **CBRANCH** | `` | `(ram, 0x799d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x799b90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1108 | `0x799b90` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x799b90` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x799b90` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x799b90` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x799b90` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x799b90` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x799b90` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x799b90` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x799b90` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x799b90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x799b94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1119 | `0x799b94` | **CBRANCH** | `` | `(ram, 0x799ba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1120 | `0x799b98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1121 | `0x799b98` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x799b98` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x799b98` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x799b98` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x799b98` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x799b98` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x799b98` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x799b98` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x799b98` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x799b98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x799b9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1132 | `0x799ba0` | **CBRANCH** | `` | `(ram, 0x799c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x799ba4` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x799ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x799ba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x799ba4` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x799ba4` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x799ba4` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x799ba4` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x799ba4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x799ba4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x799ba4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x799bb0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e19999a, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1144 | `0x799bb0` | **CBRANCH** | `` | `(ram, 0x799c10, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x799bb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 1146 | `0x799bb8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1147 | `0x799bb8` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x799bb8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x799bb8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x799bb8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x799bb8` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x799bb8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x799bb8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x799bb8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x799bb8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x799bb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x799bbc` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1158 | `0x799bbc` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x799bbc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x799bbc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x799bbc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x799bbc` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x799bbc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x799bbc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x799bbc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x799bbc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x799bbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x799bc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1169 | `0x799bc4` | **CBRANCH** | `` | `(ram, 0x799c10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1170 | `0x799bc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1171 | `0x799bc8` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x799bc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009ed, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x799bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1174 | `0x799bd4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1175 | `0x799bd4` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x799bd4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x799bd4` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x799bd4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x799bd4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x799bd4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x799bd4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x799bd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x799bd4` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x799bd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009fd, 8), (const, 0xa8a, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x799bd8` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 1186 | `0x799bec` | **INT2FLOAT** | `(unique, 0x100004fc, 4)` | `(unique, 0x100015db, 4)` | P-code operation |
| 1187 | `0x799bec` | **CAST** | `(unique, 0x100015db, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 1188 | `0x799bf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (ram, 0x98dc38, 4)` | Floating-point multiplication |
| 1189 | `0x799bf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100004fc, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1190 | `0x799bfc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1191 | `0x799bfc` | **CBRANCH** | `` | `(ram, 0x799c00, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1192 | `0x799bfc` | **COPY** | `(unique, 0x1000026e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1193 | `0x799c00` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1194 | `0x799c00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000026e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x799c04` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0x98dc24, 2)` | Sign-extend integer to a larger bit-width |
| 1196 | `0x799c08` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 1197 | `0x799c08` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1198 | `0x799c08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001523, 4), (unique, 0x10001527, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x799c08` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0x98dc24, 2)` | Sign-extend integer to a larger bit-width |
| 1200 | `0x799c08` | **COPY** | `(unique, 0x10001523, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1201 | `0x799c08` | **COPY** | `(unique, 0x10001527, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 1202 | `0x799c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1203 | `0x799c0c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1204 | `0x799c0c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x799c0c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x799c0c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x799c0c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x799c0c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x799c0c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x799c0c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x799c0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x799c0c` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x799c0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a0d, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x799c10` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x799c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x799c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x799c10` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x799c10` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x799c10` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x799c10` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x799c10` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x799c10` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x799c10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x799c18` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x3f6147ae, 4)` | Floating-point less-than |
| 1225 | `0x799c1c` | **CBRANCH** | `` | `(ram, 0x799cfc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1226 | `0x799c24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 1227 | `0x799c24` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1228 | `0x799c24` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x799c24` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x799c24` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x799c24` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x799c24` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x799c24` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x799c24` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x799c24` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x799c24` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x799c24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x799c28` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 1239 | `0x799c28` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x799c28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x799c28` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x799c28` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x799c28` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x799c28` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x799c28` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x799c28` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x799c28` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x799c28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x799c30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1250 | `0x799c30` | **CBRANCH** | `` | `(ram, 0x799cfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1251 | `0x799c34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1252 | `0x799c34` | **PTRSUB** | `(unique, 0x10000a1d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x799c34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a1d, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x799c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1255 | `0x799c40` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x799c40` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x799c40` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x799c40` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x799c40` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x799c40` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x799c40` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x799c40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x799c40` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x799c40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a2d, 8), (const, 0xa8a, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x799c4c` | **INT2FLOAT** | `(unique, 0x10000500, 4)` | `(unique, 0x1000069c, 4)` | P-code operation |
| 1266 | `0x799c4c` | **INT_ZEXT** | `(unique, 0x1000069c, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1267 | `0x799c50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (ram, 0x98dc38, 4)` | Floating-point multiplication |
| 1268 | `0x799c50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000500, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1269 | `0x799c58` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1270 | `0x799c58` | **CBRANCH** | `` | `(ram, 0x799c5c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1271 | `0x799c58` | **COPY** | `(unique, 0x1000027a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1272 | `0x799c5c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1273 | `0x799c5c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x1000027a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x799c60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1275 | `0x799c60` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1276 | `0x799c60` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x799c60` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x799c60` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x799c60` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x799c60` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x799c60` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x799c60` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x799c60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x799c60` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x799c60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a3d, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x799c64` | **BRANCH** | `` | `(ram, 0x799cfc, 1)` | Unconditional jump to target address |
| 1287 | `0x799c68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1288 | `0x799c68` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x799c68` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x799c68` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x799c68` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x799c68` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x799c68` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x799c68` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x799c68` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x799c68` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x799c68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x799c6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1299 | `0x799c70` | **CBRANCH** | `` | `(ram, 0x799cfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1300 | `0x799c84` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1301 | `0x799c84` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x799c84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a4d, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x799c98` | **INT2FLOAT** | `(unique, 0x100003a6, 4)` | `(ram, 0x98dc3c, 4)` | P-code operation |
| 1304 | `0x799c9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x98dc38, 4), (unique, 0x100003a6, 4)` | Floating-point multiplication |
| 1305 | `0x799ca0` | **CALLOTHER** | `(unique, 0x100015df, 4)` | `(const, 0x10a, 4), (unique, 0x10000478, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1306 | `0x799ca0` | **INT_ZEXT** | `(unique, 0x10000478, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 1307 | `0x799ca0` | **CAST** | `(unique, 0x10000504, 4)` | `(unique, 0x100015df, 4)` | Type cast without changing bit representation |
| 1308 | `0x799ca8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1309 | `0x799ca8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000504, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1310 | `0x799cac` | **COPY** | `(unique, 0x1000064b, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1311 | `0x799cb0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1312 | `0x799cb8` | **INT2FLOAT** | `(unique, 0x100003ae, 4)` | `(unique, 0x100002a2, 4)` | P-code operation |
| 1313 | `0x799cb8` | **INT_SEXT** | `(unique, 0x100002a2, 4)` | `(ram, 0x98dc24, 2)` | Sign-extend integer to a larger bit-width |
| 1314 | `0x799cbc` | **CBRANCH** | `` | `(ram, 0x799cc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1315 | `0x799cbc` | **COPY** | `(unique, 0x10000480, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1316 | `0x799cbc` | **COPY** | `(unique, 0x1000156f, 4)` | `(unique, 0x10000480, 4)` | Direct copy/assignment of a value |
| 1317 | `0x799cbc` | **COPY** | `(unique, 0x10001573, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1318 | `0x799cc0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000156f, 4), (unique, 0x10001573, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x799cc0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (unique, 0x100003ae, 4)` | Floating-point less-than |
| 1320 | `0x799cc4` | **CBRANCH** | `` | `(ram, 0x799cc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1321 | `0x799cc4` | **COPY** | `(unique, 0x100015b7, 4)` | `(unique, 0x100003ae, 4)` | Direct copy/assignment of a value |
| 1322 | `0x799cc4` | **COPY** | `(unique, 0x100015bb, 4)` | `(unique, 0x1000064b, 4)` | Direct copy/assignment of a value |
| 1323 | `0x799cc8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1324 | `0x799cc8` | **MULTIEQUAL** | `(unique, 0x10000647, 4)` | `(unique, 0x100015b7, 4), (unique, 0x100015bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x799ccc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1326 | `0x799ccc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1327 | `0x799ccc` | **CBRANCH** | `` | `(ram, 0x799cd0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1328 | `0x799ccc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1329 | `0x799ccc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1330 | `0x799ccc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5060, 4)` | Test whether floating-point value is NaN |
| 1331 | `0x799ccc` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(unique, 0x100003ae, 4)` | Test whether floating-point value is NaN |
| 1332 | `0x799ccc` | **CBRANCH** | `` | `(ram, 0x799cd0, 1), (unique, 0x100006aa, 1)` | Conditional branch based on boolean condition |
| 1333 | `0x799ccc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (unique, 0x100003ae, 4)` | Floating-point less-than |
| 1334 | `0x799ccc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1335 | `0x799ccc` | **BOOL_AND** | `(unique, 0x100006aa, 1)` | `(unique, 0x100006ab, 1), (unique, 0x100006ac, 1)` | Boolean AND |
| 1336 | `0x799ccc` | **BOOL_NEGATE** | `(unique, 0x100006ab, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 1337 | `0x799ccc` | **BOOL_NEGATE** | `(unique, 0x100006ac, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 1338 | `0x799cd0` | **INT_NOTEQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 1339 | `0x799cd0` | **CBRANCH** | `` | `(ram, 0x799cd4, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 1340 | `0x799cd0` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x799cd0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x799cd0` | **COPY** | `(unique, 0x1000154b, 4)` | `(unique, 0x10000647, 4)` | Direct copy/assignment of a value |
| 1343 | `0x799cd0` | **COPY** | `(unique, 0x1000154f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1344 | `0x799cd4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1345 | `0x799cd4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000154b, 4), (unique, 0x1000154f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x799cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1347 | `0x799cdc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1348 | `0x799cdc` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x799cdc` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x799cdc` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x799cdc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x799cdc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x799cdc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x799cdc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x799cdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x799cdc` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x799cdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a5d, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x799ce0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x57, 4)` | Direct function call |
| 1359 | `0x799ce0` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x799ce0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x799ce0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x799ce0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x799ce0` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x799ce0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x799ce0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x799ce0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x799ce0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x799ce0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x803, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x799ce4` | **CBRANCH** | `` | `(ram, 0x799cfc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1370 | `0x799cec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x98dc3c, 4)` | P-code operation |
| 1371 | `0x799cf0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1372 | `0x799cf4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1373 | `0x799cfc` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x799cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x799cfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x799cfc` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x799cfc` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x799cfc` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x799cfc` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x799cfc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x799cfc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x799cfc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x799d00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1384 | `0x799d00` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x799d00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a6d, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x799d0c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0x98dc24, 2)` | Sign-extend integer to a larger bit-width |
| 1387 | `0x799d0c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 1388 | `0x799d10` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (unique, 0x100015e3, 4)` | Signed integer less-than (<) |
| 1389 | `0x799d10` | **CBRANCH** | `` | `(ram, 0x799d1c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1390 | `0x799d10` | **CAST** | `(unique, 0x100015e3, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 1391 | `0x799d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0x98dc24, 2)` | Store value to memory address |
| 1392 | `0x799d18` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x799d18` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x799d18` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x799d18` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x799d18` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x799d18` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x799d18` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x799d18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x799d18` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x799d18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a7d, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x799d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1403 | `0x799d1c` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x799d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x799d1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x799d1c` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x799d1c` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x799d1c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x799d1c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x799d1c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x799d1c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x799d1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x799d1c` | **PTRSUB** | `(unique, 0x10000a8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x799d1c` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(unique, 0x10000a8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x799d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e15, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x799d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1417 | `0x799d24` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x799d24` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x799d24` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x799d24` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x799d24` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x799d24` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x799d24` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x799d24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x799d24` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x799d24` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(unique, 0x10000a9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x799d24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e25, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x799d28` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100015e7, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 1429 | `0x799d28` | **CAST** | `(unique, 0x100015e7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1430 | `0x799d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100015ef, 8)` | Store value to memory address |
| 1431 | `0x799d2c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x799d2c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x799d2c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x799d2c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x799d2c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x799d2c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x799d2c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x799d2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x799d2c` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x799d2c` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0x10000aad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x799d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e35, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x799d2c` | **CAST** | `(unique, 0x100015ef, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1443 | `0x799d30` | **CBRANCH** | `` | `(ram, 0x799d84, 1), (unique, 0x10000657, 1)` | Conditional branch based on boolean condition |
| 1444 | `0x799d30` | **FLOAT_LESS** | `(unique, 0x10000657, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1445 | `0x799d38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 1446 | `0x799d38` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1447 | `0x799d38` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x799d38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x799d38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x799d38` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x799d38` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x799d38` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x799d38` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x799d38` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x799d38` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x799d38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x799d3c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 1458 | `0x799d3c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x799d3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x799d3c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x799d3c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x799d3c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x799d3c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x799d3c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x799d3c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x799d3c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x799d3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x799d44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1469 | `0x799d44` | **CBRANCH** | `` | `(ram, 0x799d84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x799d4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 1471 | `0x799d4c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1472 | `0x799d4c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x799d4c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x799d4c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x799d4c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x799d4c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x799d4c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x799d4c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x799d4c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x799d4c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x799d4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x799d50` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 1483 | `0x799d50` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x799d50` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x799d50` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x799d50` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x799d50` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x799d50` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x799d50` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x799d50` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x799d50` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x799d50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x799d5c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1494 | `0x799d64` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 1495 | `0x799d70` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3eb33333, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1496 | `0x799d70` | **CBRANCH** | `` | `(ram, 0x799d7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1497 | `0x799d78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1498 | `0x799d7c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 1499 | `0x799d7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x799d80` | **BRANCH** | `` | `(ram, 0x799de0, 1)` | Unconditional jump to target address |
| 1501 | `0x799d84` | **LOAD** | `(unique, 0x100003b6, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e45, 8)` | Load value from memory address |
| 1502 | `0x799d84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1503 | `0x799d84` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x799d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x799d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x799d84` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x799d84` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x799d84` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x799d84` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x799d84` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x799d84` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x799d84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x799d84` | **PTRSUB** | `(unique, 0x10000abd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x799d84` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x799d84` | **PTRSUB** | `(unique, 0x10000ad5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x799d84` | **PTRSUB** | `(unique, 0x10000e45, 8)` | `(unique, 0x10000acd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x799d84` | **PTRSUB** | `(unique, 0x10000e4d, 8)` | `(unique, 0x10000abd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x799d84` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(unique, 0x10000ad5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x799d84` | **PTRSUB** | `(unique, 0x100010af, 8)` | `(unique, 0x10000e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x799d84` | **PTRSUB** | `(unique, 0x100010bf, 8)` | `(unique, 0x10000e5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x799d84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010af, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x799d84` | **PTRSUB** | `(unique, 0x1000122f, 8)` | `(unique, 0x100010bf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x799d84` | **PTRSUB** | `(unique, 0x10001327, 8)` | `(unique, 0x1000122f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x799d84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001327, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x799d88` | **LOAD** | `(unique, 0x10000518, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1526 | `0x799d88` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x799d88` | **PTRSUB** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000ae5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x799d88` | **PTRSUB** | `(unique, 0x100010cf, 8)` | `(unique, 0x10000e6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x799d88` | **PTRSUB** | `(unique, 0x1000123f, 8)` | `(unique, 0x100010cf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x799d88` | **PTRSUB** | `(unique, 0x10001337, 8)` | `(unique, 0x1000123f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x799d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001337, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x799d8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1533 | `0x799d90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003b6, 4), (unique, 0x100003b6, 4)` | Floating-point multiplication |
| 1534 | `0x799d90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1535 | `0x799d94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000518, 4), (unique, 0x10000518, 4)` | Floating-point multiplication |
| 1536 | `0x799d94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1537 | `0x799d98` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1538 | `0x799d9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 1539 | `0x799da0` | **CBRANCH** | `` | `(ram, 0x799ddc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1540 | `0x799da8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 1541 | `0x799da8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1542 | `0x799da8` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x799da8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x799da8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x799da8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x799da8` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x799da8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x799da8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x799da8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x799da8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x799da8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x799dac` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31a550, 8), (register, 0x4000, 8)` | Direct function call |
| 1553 | `0x799dac` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x799dac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x799dac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x799dac` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x799dac` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x799dac` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x799dac` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x799dac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x799dac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x799dac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x799db8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 1564 | `0x799db8` | **CBRANCH** | `` | `(ram, 0x799ddc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1565 | `0x799dc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 1566 | `0x799dc0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1567 | `0x799dc0` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x799dc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x799dc0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x799dc0` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x799dc0` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x799dc0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x799dc0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x799dc0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x799dc0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x799dc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x799dc4` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1578 | `0x799dc4` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x799dc4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x799dc4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x799dc4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x799dc4` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x799dc4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x799dc4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x799dc4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x799dc4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x799dc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x799dd0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 1589 | `0x799dd0` | **CBRANCH** | `` | `(ram, 0x799ddc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1590 | `0x799dd4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1591 | `0x799dd8` | **BRANCH** | `` | `(ram, 0x799de0, 1)` | Unconditional jump to target address |
| 1592 | `0x799ddc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1593 | `0x799ddc` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x799ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x799ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x799ddc` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x799ddc` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x799ddc` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x799ddc` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x799ddc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x799ddc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x799ddc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x799de0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x799de0` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x799de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x799de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x799de0` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x799de0` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x799de0` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x799de0` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x799de0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x799de0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x799de0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x799de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1615 | `0x799de4` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x799de4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x799de4` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x799de4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x799de4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x799de4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x799de4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x799de4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x799de4` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x799de4` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(unique, 0x10000af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x799de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e7d, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x799de8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (register, 0x4000, 4)` | Direct function call |
| 1627 | `0x799de8` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1628 | `0x799de8` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x799de8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x799de8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x799de8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x799de8` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x799de8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x799de8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x799de8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x799de8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x799de8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x799dec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1639 | `0x799dec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x799df0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1641 | `0x799df0` | **CBRANCH** | `` | `(ram, 0x799e54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1642 | `0x799df4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1643 | `0x799df4` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1644 | `0x799df4` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10000b0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x799df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e8d, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x799e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001503, 8), (const, 0x0, 4)` | Store value to memory address |
| 1647 | `0x799e00` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x799e00` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x799e00` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x799e00` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x799e00` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x799e00` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x799e00` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x799e00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x799e00` | **PTRSUB** | `(unique, 0x100014f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x799e00` | **PTRSUB** | `(unique, 0x100014fb, 8)` | `(unique, 0x100014f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x799e00` | **PTRSUB** | `(unique, 0x10001503, 8)` | `(unique, 0x100014fb, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x799e00` | **PTRSUB** | `(unique, 0x1000150b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x799e00` | **PTRSUB** | `(unique, 0x10001513, 8)` | `(unique, 0x1000150b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x799e00` | **PTRSUB** | `(unique, 0x1000151b, 8)` | `(unique, 0x10001513, 8), (const, 0x60c, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x799e00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000151b, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1662 | `0x799e04` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100015f7, 8), (const, 0x20, 8)` | Bitwise OR |
| 1663 | `0x799e04` | **CAST** | `(unique, 0x100015f7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1664 | `0x799e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100015ff, 8)` | Store value to memory address |
| 1665 | `0x799e08` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x799e08` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x799e08` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x799e08` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x799e08` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x799e08` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x799e08` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x799e08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x799e08` | **PTRSUB** | `(unique, 0x10000b2d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x799e08` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(unique, 0x10000b2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x799e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ead, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x799e08` | **CAST** | `(unique, 0x100015ff, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1677 | `0x799e0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1678 | `0x799e0c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x799e0c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x799e0c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x799e0c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x799e0c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x799e0c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x799e0c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x799e0c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x799e0c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x799e0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x799e10` | **CALL** | `` | `(ram, 0x3204c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1689 | `0x799e10` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x799e10` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x799e10` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x799e10` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x799e10` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x799e10` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x799e10` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x799e10` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x799e10` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x799e10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x799e14` | **LOAD** | `(unique, 0x100003ba, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ebd, 8)` | Load value from memory address |
| 1700 | `0x799e14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1701 | `0x799e14` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x799e14` | **PTRSUB** | `(unique, 0x10000b4d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x799e14` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1704 | `0x799e14` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(unique, 0x10000b4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1705 | `0x799e14` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000b3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x799e14` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(unique, 0x10000b55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x799e14` | **PTRSUB** | `(unique, 0x100010ff, 8)` | `(unique, 0x10000ec5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x799e14` | **PTRSUB** | `(unique, 0x1000110f, 8)` | `(unique, 0x10000ed5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x799e14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100010ff, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x799e14` | **PTRSUB** | `(unique, 0x10001257, 8)` | `(unique, 0x1000110f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x799e14` | **PTRSUB** | `(unique, 0x10001347, 8)` | `(unique, 0x10001257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1712 | `0x799e14` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001347, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x799e18` | **LOAD** | `(unique, 0x1000051c, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1714 | `0x799e18` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x799e18` | **PTRSUB** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000b65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x799e18` | **PTRSUB** | `(unique, 0x1000111f, 8)` | `(unique, 0x10000ee5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x799e18` | **PTRSUB** | `(unique, 0x10001267, 8)` | `(unique, 0x1000111f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x799e18` | **PTRSUB** | `(unique, 0x10001357, 8)` | `(unique, 0x10001267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x799e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001357, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x799e24` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1721 | `0x799e28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003ba, 4), (unique, 0x100003ba, 4)` | Floating-point multiplication |
| 1722 | `0x799e28` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1723 | `0x799e2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000051c, 4), (unique, 0x1000051c, 4)` | Floating-point multiplication |
| 1724 | `0x799e2c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1725 | `0x799e30` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 1726 | `0x799e38` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e8f5c29, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 1727 | `0x799e38` | **CBRANCH** | `` | `(ram, 0x799e54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1728 | `0x799e3c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3e8f5c29, 4), (register, 0x5080, 4)` | Floating-point division |
| 1729 | `0x799e40` | **FLOAT_MULT** | `(unique, 0x100003be, 4)` | `(unique, 0x100003ba, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1730 | `0x799e44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1731 | `0x799e48` | **FLOAT_MULT** | `(unique, 0x10000520, 4)` | `(unique, 0x1000051c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1732 | `0x799e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ef5, 8), (unique, 0x100003be, 4)` | Store value to memory address |
| 1733 | `0x799e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1734 | `0x799e4c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x799e4c` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x799e4c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x799e4c` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x799e4c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x799e4c` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x799e4c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x799e4c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x799e4c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x799e4c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x799e4c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x799e4c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x799e4c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x799e4c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x799e4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x799e4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x799e4c` | **PTRSUB** | `(unique, 0x10000b75, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x799e4c` | **PTRSUB** | `(unique, 0x10000b85, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x799e4c` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x799e4c` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0x10000b85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1754 | `0x799e4c` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(unique, 0x10000b75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x799e4c` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(unique, 0x10000b8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1756 | `0x799e4c` | **PTRSUB** | `(unique, 0x1000112f, 8)` | `(unique, 0x10000efd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x799e4c` | **PTRSUB** | `(unique, 0x1000113f, 8)` | `(unique, 0x10000f0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1758 | `0x799e4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000112f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x799e4c` | **PTRSUB** | `(unique, 0x1000127f, 8)` | `(unique, 0x1000113f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1760 | `0x799e4c` | **PTRSUB** | `(unique, 0x10001367, 8)` | `(unique, 0x1000127f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x799e4c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001367, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x799e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000520, 4)` | Store value to memory address |
| 1763 | `0x799e50` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x799e50` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x799e50` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x799e50` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x799e50` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x799e50` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x799e50` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x799e50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x799e50` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x799e50` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(unique, 0x10000b9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x799e50` | **PTRSUB** | `(unique, 0x1000114f, 8)` | `(unique, 0x10000f1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x799e50` | **PTRSUB** | `(unique, 0x1000128f, 8)` | `(unique, 0x1000114f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x799e50` | **PTRSUB** | `(unique, 0x10001377, 8)` | `(unique, 0x1000128f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x799e50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001377, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x799e54` | **MULTIEQUAL** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x799e54` | **MULTIEQUAL** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x799e54` | **MULTIEQUAL** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x799e54` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x799e54` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x799e54` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x799e54` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x799e54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x799e74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1786 | `0x799e74` | **COPY** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4)` | Direct copy/assignment of a value |
| 1787 | `0x799e74` | **COPY** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2)` | Direct copy/assignment of a value |
| 1788 | `0x799e74` | **COPY** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4)` | Direct copy/assignment of a value |
| 1789 | `0x799e74` | **COPY** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4)` | Direct copy/assignment of a value |
| 1790 | `0x799e74` | **COPY** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4)` | Direct copy/assignment of a value |
| 1791 | `0x799e74` | **COPY** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 1792 | `0x799e74` | **COPY** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 1793 | `0x799e74` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1794 | `0x799e78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1795 | `0x799e78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x799e7c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1797 | `0x799e80` | **CBRANCH** | `` | `(ram, 0x799ea0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1798 | `0x799e94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 1799 | `0x799e94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1800 | `0x799e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1801 | `0x799e98` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x799e98` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x799e98` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x799e98` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x799e98` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x799e98` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x799e98` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x799e98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x799e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x799e9c` | **BRANCH** | `` | `(ram, 0x799b80, 1)` | Unconditional jump to target address |
| 1811 | `0x799ea0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 1812 | `0x799ea4` | **CBRANCH** | `` | `(ram, 0x799ec0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1813 | `0x799eb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 1814 | `0x799eb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1815 | `0x799eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1816 | `0x799eb8` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x799eb8` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x799eb8` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x799eb8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x799eb8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x799eb8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x799eb8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x799eb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x799eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x799ebc` | **BRANCH** | `` | `(ram, 0x799b84, 1)` | Unconditional jump to target address |
| 1826 | `0x799ec0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1827 | `0x799ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1828 | `0x799ec4` | **INDIRECT** | `(ram, 0x98dc3c, 4)` | `(ram, 0x98dc3c, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x799ec4` | **INDIRECT** | `(ram, 0x98dc24, 2)` | `(ram, 0x98dc24, 2), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x799ec4` | **INDIRECT** | `(ram, 0x98dc38, 4)` | `(ram, 0x98dc38, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x799ec4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x799ec4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x799ec4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x799ec4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x799ec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x951, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x799ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0c, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x799ec8` | **BRANCH** | `` | `(ram, 0x799b84, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BRANCH | Unconditional jump to target address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SUB | Integer subtraction |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_EQUAL | Floating-point equality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_2COMP | Two's complement negation (unary minus) |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| FLOAT_SQRT | Floating-point square root |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 2881 | 2908 | 27 |
| iVar1 | (unique, 0x10001523, 4) | ? | — | 2881 | 11501 | 8620 |
| iVar1 | (unique, 0x10001527, 4) | ? | — | 2881 | 11502 | 8621 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2886 | 11078 | 8192 |
| pCVar2 | (unique, 0x1000153b, 8) | ? | — | 2886 | 11505 | 8619 |
| pCVar2 | (unique, 0x10001543, 8) | ? | — | 2886 | 11506 | 8620 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 11437 | 11505 | 68 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 2885 | 11083 | 8198 |
| pCVar3 | (unique, 0x1000152b, 8) | ? | — | 2885 | 11503 | 8618 |
| pCVar3 | (unique, 0x10001533, 8) | ? | — | 2885 | 11504 | 8619 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 869 | 8648 | 7779 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 670 | 8648 | 7978 |
| sVar4 | (unique, 0x4a500, 2) | ? | — | 577 | 8648 | 8071 |
| CtrlNum | (register, 0x4008, 1) | ? | — | 3773 | 3805 | 32 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 1321 | 4004 | 2683 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 1426 | 10215 | 8789 |
| bVar6 | (register, 0x103, 1) | ? | — | 554 | 3434 | 2880 |
| bVar6 | (register, 0x103, 1) | ? | — | 538 | 3434 | 2896 |
| bVar6 | (register, 0x103, 1) | ? | — | 543 | 3434 | 2891 |
| bVar6 | (register, 0x103, 1) | ? | — | 551 | 3434 | 2883 |
| bVar6 | (register, 0x103, 1) | ? | — | 792 | 3429 | 2637 |
| bVar6 | (register, 0x103, 1) | ? | — | 778 | 3429 | 2651 |
| bVar6 | (register, 0x103, 1) | ? | — | 783 | 3429 | 2646 |
| bVar6 | (register, 0x103, 1) | ? | — | 791 | 3429 | 2638 |
| bVar6 | (register, 0x103, 1) | ? | — | 2031 | 3393 | 1362 |
| bVar6 | (register, 0x103, 1) | ? | — | 2017 | 3393 | 1376 |
| bVar6 | (register, 0x103, 1) | ? | — | 2022 | 3393 | 1371 |
| bVar6 | (register, 0x103, 1) | ? | — | 2030 | 3393 | 1363 |
| bVar7 | (register, 0x100, 1) | ? | — | 554 | 3131 | 2577 |
| bVar7 | (register, 0x100, 1) | ? | — | 532 | 3131 | 2599 |
| bVar7 | (register, 0x100, 1) | ? | — | 540 | 3131 | 2591 |
| bVar7 | (register, 0x100, 1) | ? | — | 548 | 3131 | 2583 |
| bVar7 | (register, 0x100, 1) | ? | — | 792 | 3126 | 2334 |
| bVar7 | (register, 0x100, 1) | ? | — | 772 | 3126 | 2354 |
| bVar7 | (register, 0x100, 1) | ? | — | 780 | 3126 | 2346 |
| bVar7 | (register, 0x100, 1) | ? | — | 788 | 3126 | 2338 |
| bVar7 | (register, 0x100, 1) | ? | — | 2031 | 3090 | 1059 |
| bVar7 | (register, 0x100, 1) | ? | — | 2011 | 3090 | 1079 |
| bVar7 | (register, 0x100, 1) | ? | — | 2019 | 3090 | 1071 |
| bVar7 | (register, 0x100, 1) | ? | — | 2027 | 3090 | 1063 |
| bVar7 | (register, 0x4000, 1) | ? | — | 172 | 10150 | 9978 |
| bVar7 | (register, 0x4000, 1) | ? | — | 201 | 10151 | 9950 |
| bVar7 | (register, 0x4000, 1) | ? | — | 230 | 10152 | 9922 |
| bVar7 | (register, 0x4000, 1) | ? | — | 254 | 10153 | 9899 |
| bVar7 | (register, 0x4000, 1) | ? | — | 942 | 947 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 958 | 963 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 980 | 985 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 991 | 996 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1150 | 1155 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 2051 | 2056 | 5 |
| iVar8 | (register, 0x4000, 2) | ? | — | 95 | 2465 | 2370 |
| iVar8 | (register, 0x4000, 2) | ? | — | 575 | 592 | 17 |
| iVar8 | (register, 0x4000, 2) | ? | — | 641 | 656 | 15 |
| iVar8 | (register, 0x4000, 2) | ? | — | 882 | 885 | 3 |
| iVar8 | (register, 0x4000, 2) | ? | — | 2415 | 2417 | 2 |
| iVar8 | (register, 0x4000, 2) | ? | — | 1124 | 1127 | 3 |
| iVar8 | (register, 0x4000, 2) | ? | — | 1315 | 1318 | 3 |
| iVar8 | (register, 0x4000, 2) | ? | — | 1420 | 1423 | 3 |
| iVar8 | (register, 0x4000, 2) | ? | — | 1532 | 1535 | 3 |
| iVar8 | (register, 0x4000, 2) | ? | — | 1541 | 1550 | 9 |
| iVar8 | (register, 0x4000, 2) | ? | — | 1812 | 1828 | 16 |
| iVar8 | (register, 0x4000, 2) | ? | — | 1834 | 1848 | 14 |
| fVar16 | (unique, 0x10001553, 4) | ? | — | 4523 | 11509 | 6986 |
| fVar16 | (unique, 0x10001557, 4) | ? | — | 4523 | 11510 | 6987 |
| fVar16 | (unique, 0x1000156f, 4) | ? | — | 6068 | 11516 | 5448 |
| fVar16 | (unique, 0x10001573, 4) | ? | — | 6068 | 11517 | 5449 |
| fVar16 | (register, 0x5000, 4) | ? | — | 47 | 90 | 43 |
| fVar16 | (register, 0x5000, 4) | ? | — | 806 | 4523 | 3717 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1769 | 1780 | 11 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1626 | 1683 | 57 |
| fVar16 | (register, 0x5060, 4) | ? | — | 6080 | 11509 | 5429 |
| fVar16 | (register, 0x5060, 4) | ? | — | 750 | 6080 | 5330 |
| fVar16 | (register, 0x5060, 4) | ? | — | 2023 | 8795 | 6772 |
| fVar16 | (register, 0x5140, 4) | ? | — | 6080 | 11518 | 5438 |
| fVar17 | (unique, 0x1000026e, 4) | ? | — | 4511 | 4884 | 373 |
| fVar17 | (unique, 0x1000027a, 4) | ? | — | 4505 | 4887 | 382 |
| fVar17 | (unique, 0x100002fa, 4) | ? | — | 53 | 85 | 32 |
| fVar17 | (unique, 0x1000032a, 4) | ? | — | 435 | 11530 | 11095 |
| fVar17 | (unique, 0x1000036a, 4) | ? | — | 894 | 909 | 15 |
| fVar17 | (unique, 0x100003ae, 4) | ? | — | 1952 | 11534 | 9582 |
| fVar17 | (unique, 0x100003b6, 4) | ? | — | 1763 | 1785 | 22 |
| fVar17 | (unique, 0x100003ba, 4) | ? | — | 1620 | 1678 | 58 |
| fVar17 | (unique, 0x1000061f, 4) | ? | — | 784 | 8867 | 8083 |
| fVar17 | (unique, 0x1000062b, 4) | ? | — | 859 | 8869 | 8010 |
| fVar17 | (unique, 0x1000159f, 4) | ? | — | 8867 | 11528 | 2661 |
| fVar17 | (unique, 0x100015a3, 4) | ? | — | 8867 | 11529 | 2662 |
| fVar17 | (unique, 0x100015af, 4) | ? | — | 8869 | 11532 | 2663 |
| fVar17 | (unique, 0x100015b3, 4) | ? | — | 8869 | 11533 | 2664 |
| fVar17 | (register, 0x5000, 4) | ? | — | 689 | 4524 | 3835 |
| fVar17 | (register, 0x5000, 4) | ? | — | 643 | 4524 | 3881 |
| fVar17 | (register, 0x5000, 4) | ? | — | 580 | 4524 | 3944 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1059 | 1094 | 35 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2302 | 8858 | 6556 |
| fVar17 | (register, 0x5000, 4) | ? | — | 2108 | 8754 | 6646 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1192 | 8746 | 7554 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1158 | 8750 | 7592 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1374 | 4511 | 3137 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1355 | 4511 | 3156 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1472 | 4505 | 3033 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1453 | 4505 | 3052 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1597 | 4507 | 2910 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1589 | 4507 | 2918 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1850 | 4507 | 2657 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1857 | 4507 | 2650 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1589 | 4510 | 2921 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1564 | 4510 | 2946 |
| fVar17 | (register, 0x5000, 4) | ? | — | 1584 | 4510 | 2926 |
| fVar18 | (unique, 0x10000346, 4) | ? | — | 683 | 8865 | 8182 |
| fVar18 | (unique, 0x1000034e, 4) | ? | — | 2459 | 8865 | 6406 |
| fVar18 | (unique, 0x100004a4, 4) | ? | — | 73 | 85 | 12 |
| fVar18 | (unique, 0x10000504, 4) | ? | — | 1925 | 11542 | 9617 |
| fVar18 | (unique, 0x10000518, 4) | ? | — | 1775 | 1787 | 12 |
| fVar18 | (unique, 0x1000051c, 4) | ? | — | 1632 | 1688 | 56 |
| fVar18 | (unique, 0x1000061b, 4) | ? | — | 689 | 8865 | 8176 |
| fVar18 | (unique, 0x10000627, 4) | ? | — | 544 | 8868 | 8324 |
| fVar18 | (unique, 0x100015a7, 4) | ? | — | 8868 | 11530 | 2662 |
| fVar18 | (unique, 0x100015ab, 4) | ? | — | 8868 | 11531 | 2663 |
| fVar18 | (register, 0x5000, 4) | ? | — | 689 | 11528 | 10839 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1925 | 11517 | 9592 |
| uVar19 | (register, 0x5020, 2) | ? | — | 4845 | 5095 | 250 |
| uVar19 | (register, 0x5020, 2) | ? | — | 4926 | 5095 | 169 |
| uVar19 | (register, 0x5020, 2) | ? | — | 4928 | 5095 | 167 |
| uVar20 | (register, 0x5022, 2) | ? | — | 4845 | 5167 | 322 |
| uVar20 | (register, 0x5022, 2) | ? | — | 4927 | 5167 | 240 |
| uVar20 | (register, 0x5022, 2) | ? | — | 4929 | 5167 | 238 |
| fVar21 | (register, 0x5060, 4) | ? | — | 67 | 90 | 23 |
| fVar21 | (register, 0x5060, 4) | ? | — | 1673 | 1688 | 15 |
| fVar21 | (register, 0x5080, 4) | ? | — | 1653 | 1673 | 20 |
| fVar21 | (register, 0x5100, 4) | ? | — | 423 | 8880 | 8457 |
| fVar22 | (unique, 0x10000647, 4) | ? | — | 8877 | 11507 | 2630 |
| fVar22 | (unique, 0x1000154b, 4) | ? | — | 4504 | 11507 | 7003 |
| fVar22 | (unique, 0x1000154f, 4) | ? | — | 4504 | 11508 | 7004 |
| fVar22 | (unique, 0x100015b7, 4) | ? | — | 8877 | 11534 | 2657 |
| fVar22 | (unique, 0x100015bb, 4) | ? | — | 8877 | 11535 | 2658 |
| fVar22 | (register, 0x5000, 4) | ? | — | 526 | 4528 | 4002 |
| fVar22 | (register, 0x5000, 4) | ? | — | 474 | 4528 | 4054 |
| fVar22 | (register, 0x5000, 4) | ? | — | 496 | 4528 | 4032 |
| fVar22 | (register, 0x5000, 4) | ? | — | 553 | 11538 | 10985 |
| fVar22 | (register, 0x5000, 4) | ? | — | 2044 | 4504 | 2460 |
| fVar22 | (register, 0x5100, 4) | ? | — | 59 | 422 | 363 |
| fVar23 | (unique, 0x1000155b, 4) | ? | — | 4525 | 11511 | 6986 |
| fVar23 | (unique, 0x1000155f, 4) | ? | — | 4525 | 11512 | 6987 |
| fVar23 | (unique, 0x10001577, 4) | ? | — | 6082 | 11518 | 5436 |
| fVar23 | (register, 0x5000, 4) | ? | — | 571 | 4525 | 3954 |
| fVar23 | (register, 0x5060, 4) | ? | — | 6082 | 11511 | 5429 |
| fVar23 | (register, 0x5060, 4) | ? | — | 509 | 6082 | 5573 |
| fVar23 | (register, 0x5140, 4) | ? | — | 79 | 422 | 343 |
| iVar9 | (register, 0x4000, 2) | ? | — | 108 | 2468 | 2360 |
| iVar9 | (register, 0x4000, 2) | ? | — | 2423 | 2432 | 9 |
| HVar10 | (register, 0x4000, 4) | ? | — | 111 | 117 | 6 |
| HVar10 | (register, 0x4000, 4) | ? | — | 919 | 925 | 6 |
| HVar10 | (register, 0x4000, 4) | ? | — | 1272 | 1273 | 1 |
| HVar10 | (register, 0x4000, 4) | ? | — | 1276 | 1282 | 6 |
| HVar10 | (register, 0x4000, 4) | ? | — | 1863 | 1869 | 6 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 93 | 95 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 106 | 108 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 573 | 575 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 639 | 641 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 880 | 882 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2413 | 2415 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2421 | 2423 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1122 | 1124 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1313 | 1315 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1418 | 1420 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1530 | 1532 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1539 | 1541 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1810 | 1812 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1832 | 1834 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1599 | 11159 | 9560 |
| this_00 | (register, 0x4000, 8) | ? | — | 1616 | 1618 | 2 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 45 | 11034 | 10989 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1006 | 11074 | 10068 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1061 | 11082 | 10021 |
| CVar13 | (register, 0x4040, 8) | ? | — | 1505 | 11544 | 10039 |
| CVar13 | (register, 0x4040, 8) | ? | — | 1606 | 11546 | 9940 |
| ptVar14 | (register, 0x4040, 8) | ? | — | 1211 | 11105 | 9894 |
| ptVar14 | (register, 0x4048, 8) | ? | — | 741 | 11053 | 10312 |
| ptVar14 | (register, 0x4050, 8) | ? | — | 2126 | 11116 | 8990 |
| ptVar15 | (register, 0x4048, 8) | ? | — | 2131 | 11117 | 8986 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9674 | 9674 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9674 | 9675 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9675 | 9676 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9676 | 9677 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9677 | 9678 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9678 | 9741 | 63 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9679 | 9680 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9680 | 9681 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9681 | 9682 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9682 | 9683 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9683 | 9684 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9684 | 9741 | 57 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9685 | 9741 | 56 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9685 | 9686 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9686 | 9740 | 54 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9687 | 9688 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9688 | 9740 | 52 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9689 | 9740 | 51 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9689 | 9690 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9690 | 9739 | 49 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9691 | 9692 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9691 | 9739 | 48 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 940 | 9696 | 8756 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 952 | 9697 | 8745 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 970 | 9698 | 8728 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9698 | 9738 | 40 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9699 | 9738 | 39 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9692 | 9693 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9693 | 9694 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9694 | 9695 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9695 | 9738 | 43 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9700 | 9738 | 38 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9700 | 9733 | 33 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9701 | 9702 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9702 | 9733 | 31 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9704 | 9732 | 28 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9704 | 9735 | 31 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9703 | 9733 | 30 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9703 | 9734 | 31 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9734 | 9737 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9735 | 9737 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9736 | 9737 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9705 | 9737 | 32 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9705 | 9731 | 26 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9706 | 9731 | 25 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9709 | 9731 | 22 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9709 | 9710 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9710 | 9728 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9711 | 9728 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9711 | 9712 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9712 | 9724 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9707 | 9724 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9708 | 9724 | 16 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9724 | 9730 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9713 | 9730 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9713 | 9714 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9714 | 9729 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9719 | 9720 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9720 | 9726 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9715 | 9729 | 14 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9715 | 9716 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9716 | 9725 | 9 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9717 | 9718 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9718 | 9726 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9725 | 9726 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9721 | 9726 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9721 | 9722 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9722 | 9723 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 9723 | 9723 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1004 | 9632 | 8628 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 1086 | 9665 | 8579 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9633 | 9634 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9634 | 9665 | 31 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9636 | 9664 | 28 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9636 | 9667 | 31 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9635 | 9665 | 30 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9635 | 9666 | 31 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9666 | 9669 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9667 | 9669 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9668 | 9669 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9637 | 9669 | 32 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9637 | 9663 | 26 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9638 | 9663 | 25 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9641 | 9663 | 22 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9641 | 9642 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9642 | 9660 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9643 | 9660 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9643 | 9644 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9644 | 9656 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9639 | 9656 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9640 | 9656 | 16 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9656 | 9662 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9645 | 9662 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9645 | 9646 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9646 | 9661 | 15 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9651 | 9652 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9652 | 9658 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9647 | 9661 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9647 | 9648 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9648 | 9657 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9649 | 9650 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9650 | 9658 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9657 | 9658 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9653 | 9658 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9653 | 9654 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9654 | 9655 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 9655 | 9655 | 0 |
| fVar24 | (unique, 0x10001563, 4) | ? | — | 4527 | 11513 | 6986 |
| fVar24 | (unique, 0x10001567, 4) | ? | — | 4527 | 11514 | 6987 |
| fVar24 | (unique, 0x1000156b, 4) | ? | — | 4527 | 11515 | 6988 |
| fVar24 | (register, 0x5000, 4) | ? | — | 453 | 4527 | 4074 |
| fVar24 | (register, 0x5180, 4) | ? | — | 144 | 11520 | 11376 |
| this | (register, 0x4000, 8) | ? | — | 11023 | 11497 | 474 |
| fVar25 | (unique, 0x10000617, 4) | ? | — | 417 | 8862 | 8445 |
| fVar25 | (unique, 0x1000157b, 4) | ? | — | 8578 | 11519 | 2941 |
| fVar25 | (unique, 0x1000157f, 4) | ? | — | 8578 | 11520 | 2942 |
| fVar25 | (unique, 0x1000158b, 4) | ? | — | 8588 | 11523 | 2935 |
| fVar25 | (unique, 0x1000158f, 4) | ? | — | 8588 | 11524 | 2936 |
| fVar25 | (unique, 0x10001593, 4) | ? | — | 8862 | 11525 | 2663 |
| fVar25 | (unique, 0x10001597, 4) | ? | — | 8862 | 11526 | 2664 |
| fVar25 | (unique, 0x1000159b, 4) | ? | — | 8862 | 11527 | 2665 |
| fVar25 | (register, 0x5180, 4) | ? | — | 8578 | 11522 | 2944 |
| fVar25 | (register, 0x51a0, 4) | ? | — | 4928 | 11536 | 6608 |
| fVar26 | (unique, 0x100004b8, 4) | ? | — | 334 | 11515 | 11181 |
| fVar26 | (unique, 0x10001583, 4) | ? | — | 8583 | 11521 | 2938 |
| fVar26 | (unique, 0x10001587, 4) | ? | — | 8583 | 11522 | 2939 |
| fVar26 | (register, 0x5180, 4) | ? | — | 334 | 8583 | 8249 |
| fVar27 | (register, 0x5000, 4) | ? | — | 339 | 11527 | 11188 |
| fVar27 | (register, 0x51a0, 4) | ? | — | 166 | 11524 | 11358 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CtrlNum | typedef uint8 uchar | 1 |
| this | CPlane * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x799c08 | SUBPIECE@0x799c0c |
| pCVar2 | (unique, 0x3b500, 8) | 0x7999f8 | PTRSUB@0x7999fc, PTRSUB@0x7999fc, PTRSUB@0x799a00 |
| pCVar3 | (unique, 0x3b500, 8) | 0x799a1c | PTRSUB@0x799a24 |
| sVar4 | (unique, 0x4a500, 2) | 0x7998a0 | INT_EQUAL@0x7998fc |
| bVar6 | (register, 0x103, 1) | 0x799808 | INT_NOTEQUAL@0x79980c |
| bVar6 | (register, 0x103, 1) | 0x7998c8 | INT_NOTEQUAL@0x7998c8 |
| bVar6 | (register, 0x103, 1) | 0x799cd0 | INT_NOTEQUAL@0x799cd0 |
| bVar7 | (register, 0x100, 1) | 0x799808 | INT_NOTEQUAL@0x79980c |
| bVar7 | (register, 0x100, 1) | 0x7998c8 | INT_NOTEQUAL@0x7998c8 |
| bVar7 | (register, 0x100, 1) | 0x799cd0 | INT_NOTEQUAL@0x799cd0 |
| fVar16 | (register, 0x5000, 4) | 0x7998cc | STORE@0x7998cc, FLOAT_MULT@0x7998ec |
| fVar16 | (register, 0x5060, 4) | 0x7998c0 | COPY@0x7998c8 |
| fVar16 | (register, 0x5060, 4) | 0x799cc0 | FLOAT_LESS@0x799cc0, FLOAT_NAN@0x799ccc, FLOAT_LESS@0x799ccc |
| fVar17 | (unique, 0x1000061f, 4) | 0x7998ac | FLOAT_LESS@0x7998b0, FLOAT_NAN@0x7998c4, FLOAT_LESS@0x7998c4 |
| fVar17 | (unique, 0x1000062b, 4) | 0x7998f8 | FLOAT_MULT@0x7998f8 |
| fVar17 | (register, 0x5000, 4) | 0x7998a0 | FLOAT_ADD@0x7998a0 |
| fVar17 | (register, 0x5000, 4) | 0x799c00 | TRUNC@0x799c00 |
| fVar17 | (register, 0x5000, 4) | 0x799c5c | TRUNC@0x799c5c |
| fVar17 | (register, 0x5000, 4) | 0x799de0 | STORE@0x799de4 |
| fVar17 | (register, 0x5000, 4) | 0x799d7c | FLOAT_DIV@0x799d7c |
| fVar18 | (unique, 0x1000061b, 4) | 0x7998a0 | FLOAT_ADD@0x7998a0 |
| fVar18 | (unique, 0x10000627, 4) | 0x7997e8 | FLOAT_LESS@0x7997ec, FLOAT_NAN@0x799804, FLOAT_LESS@0x799804 |
| uVar19 | (register, 0x5020, 2) | 0x799764 | PIECE@0x799774 |
| uVar20 | (register, 0x5022, 2) | 0x799764 | PIECE@0x799774 |
| fVar22 | (unique, 0x10000647, 4) | 0x799cc8 | COPY@0x799cd0 |
| fVar22 | (register, 0x5000, 4) | 0x7997f8 | CALLOTHER@0x799800 |
| fVar22 | (register, 0x5000, 4) | 0x799cd4 | TRUNC@0x799cd4 |
| fVar23 | (register, 0x5000, 4) | 0x799810 | STORE@0x799818 |
| fVar23 | (register, 0x5060, 4) | 0x7997fc | COPY@0x79980c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x7997a8 | INDIRECT@0x79981c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x7998a0 | INDIRECT@0x79990c, MULTIEQUAL@0x799938 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799938 | INDIRECT@0x799938 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x7999dc | INDIRECT@0x799a08 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799a58 | INDIRECT@0x799a5c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799a74 | INDIRECT@0x799a78 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799a7c | MULTIEQUAL@0x799ac8, MULTIEQUAL@0x799ac8, MULTIEQUAL@0x799ac8, MULTIEQUAL@0x799ac8, MUL... |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799ac8 | MULTIEQUAL@0x799b80, MULTIEQUAL@0x799b84, MULTIEQUAL@0x799b84, MULTIEQUAL@0x799b84, MUL... |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799b80 | MULTIEQUAL@0x799b84 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799b84 | INDIRECT@0x799b90, MULTIEQUAL@0x799d1c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799ba4 | INDIRECT@0x799bb8, MULTIEQUAL@0x799c10 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799c10 | INDIRECT@0x799c24, MULTIEQUAL@0x799cfc |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799cfc | MULTIEQUAL@0x799d1c, MULTIEQUAL@0x799d1c |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799d1c | INDIRECT@0x799d38, MULTIEQUAL@0x799d84 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799d84 | INDIRECT@0x799da8, MULTIEQUAL@0x799ddc |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799ddc | MULTIEQUAL@0x799de0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x799de0 | INDIRECT@0x799de8 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799a58 | INDIRECT@0x799a5c |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799a74 | INDIRECT@0x799a78 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799a7c | MULTIEQUAL@0x799ac8, MULTIEQUAL@0x799ac8, MULTIEQUAL@0x799ac8, MULTIEQUAL@0x799ac8, MUL... |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799ac8 | MULTIEQUAL@0x799b80, MULTIEQUAL@0x799b84, MULTIEQUAL@0x799b84, MULTIEQUAL@0x799b84, MUL... |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799b80 | MULTIEQUAL@0x799b84 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799b84 | INDIRECT@0x799b90, MULTIEQUAL@0x799d1c |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799ba4 | INDIRECT@0x799bb8, MULTIEQUAL@0x799c10 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799c10 | INDIRECT@0x799c24, MULTIEQUAL@0x799cfc |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799cfc | MULTIEQUAL@0x799d1c, MULTIEQUAL@0x799d1c |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799d1c | INDIRECT@0x799d38, MULTIEQUAL@0x799d84 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799d84 | INDIRECT@0x799da8, MULTIEQUAL@0x799ddc |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799ddc | MULTIEQUAL@0x799de0 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x799de0 | INDIRECT@0x799de8 |
| fVar24 | (register, 0x5000, 4) | 0x7997a8 | FLOAT_SUB@0x7997e0 |
| fVar25 | (unique, 0x10000617, 4) | 0x7997a8 | FLOAT_SUB@0x7997c4 |
| fVar25 | (register, 0x5180, 4) | 0x7996fc | COPY@0x799710 |
| fVar25 | (register, 0x51a0, 4) | 0x799728 | SUBPIECE@0x799760, CAST@0x799760 |
| fVar26 | (register, 0x5180, 4) | 0x799714 | FLOAT_MULT@0x799770 |

### SSA Def-Use Graph

Nodes: 308 | Edges: 856

## Decompiler AST

Nodes: 3799 | Edges: 3798

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x799628 | — |
| block_1 | BlockNode | B1 | 0x799790 | — |
| block_2 | BlockNode | B2 | 0x7996a4 | — |
| block_3 | BlockNode | B3 | 0x7996f8 | — |
| block_4 | BlockNode | B4 | 0x7996fc | — |
| block_5 | BlockNode | B5 | 0x799710 | — |
| block_6 | BlockNode | B6 | 0x799714 | — |
| block_7 | BlockNode | B7 | 0x799724 | — |
| block_8 | BlockNode | B8 | 0x799728 | — |
| block_9 | BlockNode | B9 | 0x799760 | — |
| block_10 | BlockNode | B10 | 0x799764 | — |
| block_11 | BlockNode | B11 | 0x799784 | — |
| block_12 | BlockNode | B12 | 0x7997a8 | — |
| block_13 | BlockNode | B13 | 0x7997e4 | — |
| block_14 | BlockNode | B14 | 0x7997e8 | — |
| block_15 | BlockNode | B15 | 0x7997f4 | — |
| block_16 | BlockNode | B16 | 0x7997f8 | — |
| block_17 | BlockNode | B17 | 0x7997f8 | — |
| block_18 | BlockNode | B18 | 0x7997fc | — |
| block_19 | BlockNode | B19 | 0x799804 | — |
| block_20 | BlockNode | B20 | 0x799804 | — |
| block_21 | BlockNode | B21 | 0x799808 | — |
| block_22 | BlockNode | B22 | 0x79980c | — |
| block_23 | BlockNode | B23 | 0x799810 | — |
| block_24 | BlockNode | B24 | 0x799894 | — |
| block_25 | BlockNode | B25 | 0x799844 | — |
| block_26 | BlockNode | B26 | 0x7998a0 | — |
| block_27 | BlockNode | B27 | 0x7998a8 | — |
| block_28 | BlockNode | B28 | 0x7998ac | — |
| block_29 | BlockNode | B29 | 0x7998bc | — |
| block_30 | BlockNode | B30 | 0x7998c0 | — |
| block_31 | BlockNode | B31 | 0x7998c4 | — |
| block_32 | BlockNode | B32 | 0x7998c4 | — |
| block_33 | BlockNode | B33 | 0x7998c8 | — |
| block_34 | BlockNode | B34 | 0x7998c8 | — |
| block_35 | BlockNode | B35 | 0x7998cc | — |
| block_36 | BlockNode | B36 | 0x7998f4 | — |
| block_37 | BlockNode | B37 | 0x7998f8 | — |
| block_38 | BlockNode | B38 | 0x799908 | — |
| block_39 | BlockNode | B39 | 0x79991c | — |
| block_40 | BlockNode | B40 | 0x799938 | — |
| block_41 | BlockNode | B41 | 0x7999a8 | — |
| block_42 | BlockNode | B42 | 0x799944 | — |
| block_43 | BlockNode | B43 | 0x79995c | — |
| block_44 | BlockNode | B44 | 0x799964 | — |
| block_45 | BlockNode | B45 | 0x799974 | — |
| block_46 | BlockNode | B46 | 0x799980 | — |
| block_47 | BlockNode | B47 | 0x799990 | — |
| block_48 | BlockNode | B48 | 0x7999a0 | — |
| block_49 | BlockNode | B49 | 0x7999dc | — |
| block_50 | BlockNode | B50 | 0x7999f8 | — |
| block_51 | BlockNode | B51 | 0x7999f8 | — |
| block_52 | BlockNode | B52 | 0x799a1c | — |
| block_53 | BlockNode | B53 | 0x799a1c | — |
| block_54 | BlockNode | B54 | 0x799a24 | — |
| block_55 | BlockNode | B55 | 0x799a68 | — |
| block_56 | BlockNode | B56 | 0x799a38 | — |
| block_57 | BlockNode | B57 | 0x799a4c | — |
| block_58 | BlockNode | B58 | 0x799a74 | — |
| block_59 | BlockNode | B59 | 0x799a58 | — |
| block_60 | BlockNode | B60 | 0x799a7c | — |
| block_61 | BlockNode | B61 | 0x799a88 | — |
| block_62 | BlockNode | B62 | 0x799a94 | — |
| block_63 | BlockNode | B63 | 0x799aa0 | — |
| block_64 | BlockNode | B64 | 0x799aac | — |
| block_65 | BlockNode | B65 | 0x799abc | — |
| block_66 | BlockNode | B66 | 0x799e78 | — |
| block_67 | BlockNode | B67 | 0x799e84 | — |
| block_68 | BlockNode | B68 | 0x799ea0 | — |
| block_69 | BlockNode | B69 | 0x799ec0 | — |
| block_70 | BlockNode | B70 | 0x799ea8 | — |
| block_71 | BlockNode | B71 | 0x799ac8 | — |
| block_72 | BlockNode | B72 | 0x799b20 | — |
| block_73 | BlockNode | B73 | 0x799b24 | — |
| block_74 | BlockNode | B74 | 0x799b2c | — |
| block_75 | BlockNode | B75 | 0x799b48 | — |
| block_76 | BlockNode | B76 | 0x799b80 | — |
| block_77 | BlockNode | B77 | 0x799ad4 | — |
| block_78 | BlockNode | B78 | 0x799af0 | — |
| block_79 | BlockNode | B79 | 0x799b84 | — |
| block_80 | BlockNode | B80 | 0x799b90 | — |
| block_81 | BlockNode | B81 | 0x799b98 | — |
| block_82 | BlockNode | B82 | 0x799ba4 | — |
| block_83 | BlockNode | B83 | 0x799bb4 | — |
| block_84 | BlockNode | B84 | 0x799bc8 | — |
| block_85 | BlockNode | B85 | 0x799bfc | — |
| block_86 | BlockNode | B86 | 0x799c00 | — |
| block_87 | BlockNode | B87 | 0x799c08 | — |
| block_88 | BlockNode | B88 | 0x799c08 | — |
| block_89 | BlockNode | B89 | 0x799c10 | — |
| block_90 | BlockNode | B90 | 0x799c20 | — |
| block_91 | BlockNode | B91 | 0x799c34 | — |
| block_92 | BlockNode | B92 | 0x799c58 | — |
| block_93 | BlockNode | B93 | 0x799c5c | — |
| block_94 | BlockNode | B94 | 0x799c68 | — |
| block_95 | BlockNode | B95 | 0x799c74 | — |
| block_96 | BlockNode | B96 | 0x799cbc | — |
| block_97 | BlockNode | B97 | 0x799cc0 | — |
| block_98 | BlockNode | B98 | 0x799cc4 | — |
| block_99 | BlockNode | B99 | 0x799cc8 | — |
| block_100 | BlockNode | B100 | 0x799ccc | — |
| block_101 | BlockNode | B101 | 0x799ccc | — |
| block_102 | BlockNode | B102 | 0x799cd0 | — |
| block_103 | BlockNode | B103 | 0x799cd0 | — |
| block_104 | BlockNode | B104 | 0x799cd4 | — |
| block_105 | BlockNode | B105 | 0x799ce8 | — |
| block_106 | BlockNode | B106 | 0x799cfc | — |
| block_107 | BlockNode | B107 | 0x799d14 | — |
| block_108 | BlockNode | B108 | 0x799d1c | — |
| block_109 | BlockNode | B109 | 0x799d34 | — |
| block_110 | BlockNode | B110 | 0x799d48 | — |
| block_111 | BlockNode | B111 | 0x799d74 | — |
| block_112 | BlockNode | B112 | 0x799d7c | — |
| block_113 | BlockNode | B113 | 0x799d84 | — |
| block_114 | BlockNode | B114 | 0x799da4 | — |
| block_115 | BlockNode | B115 | 0x799dbc | — |
| block_116 | BlockNode | B116 | 0x799dd4 | — |
| block_117 | BlockNode | B117 | 0x799ddc | — |
| block_118 | BlockNode | B118 | 0x799de0 | — |
| block_119 | BlockNode | B119 | 0x799df4 | — |
| block_120 | BlockNode | B120 | 0x799e3c | — |
| block_121 | BlockNode | B121 | 0x799e54 | — |
| stmt_0 | StmtNode | load | 0x799650 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x799650 | 1 |
| expr_3 | ExprNode | (unique, 0x100006c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x799650 | 2 |
| expr_5 | ExprNode | (unique, 0x10000bcd, 8) (unique, 0x100006c5, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x799650 | 3 |
| expr_7 | ExprNode | (unique, 0x10000f2f, 8) (unique, 0x10000bcd, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x799650 | 4 |
| expr_9 | ExprNode | (unique, 0x1000115f, 8) (unique, 0x10000f2f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x799650 | 5 |
| expr_11 | ExprNode | (unique, 0x1000129f, 8) (unique, 0x1000115f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x799650 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000129f, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x799654 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000bdd, 8) | — | — |
| stmt_16 | StmtNode | load | 0x799654 | 8 |
| expr_17 | ExprNode | (unique, 0x100002fa, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x799654 | 9 |
| expr_19 | ExprNode | (unique, 0x100006d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x799654 | 10 |
| expr_21 | ExprNode | (unique, 0x100006e5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x799654 | 11 |
| expr_23 | ExprNode | (unique, 0x100006ed, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x799654 | 12 |
| expr_25 | ExprNode | (unique, 0x10000bdd, 8) (unique, 0x100006e5, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x799654 | 13 |
| expr_27 | ExprNode | (unique, 0x10000be5, 8) (unique, 0x100006d5, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x799654 | 14 |
| expr_29 | ExprNode | (unique, 0x10000bf5, 8) (unique, 0x100006ed, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x799654 | 15 |
| expr_31 | ExprNode | (unique, 0x10000f3f, 8) (unique, 0x10000be5, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x799654 | 16 |
| expr_33 | ExprNode | (unique, 0x10000f4f, 8) (unique, 0x10000bf5, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x799654 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000f3f, 8), (const, 0x68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x799654 | 18 |
| expr_37 | ExprNode | (unique, 0x10001177, 8) (unique, 0x10000f4f, 8), (const, 0x68, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x799654 | 19 |
| expr_39 | ExprNode | (unique, 0x100012af, 8) (unique, 0x10001177, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x799654 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100012af, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x799658 | 21 |
| expr_43 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x799658 | 22 |
| expr_45 | ExprNode | (unique, 0x100006fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x799658 | 23 |
| expr_47 | ExprNode | (unique, 0x10000c05, 8) (unique, 0x100006fd, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x799658 | 24 |
| expr_49 | ExprNode | (unique, 0x10000f5f, 8) (unique, 0x10000c05, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x799658 | 25 |
| expr_51 | ExprNode | (unique, 0x10001187, 8) (unique, 0x10000f5f, 8), (const, 0x68, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x799658 | 26 |
| expr_53 | ExprNode | (unique, 0x100012bf, 8) (unique, 0x10001187, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x799658 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100012bf, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x799660 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x799660 | 29 |
| expr_59 | ExprNode | (unique, 0x100004a4, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x799660 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x799660 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | load | 0x799664 | 32 |
| expr_65 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x799664 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x79966c | 34 |
| expr_69 | ExprNode | (unique, 0x100002fe, 4) (unique, 0x100002fa, 4), (unique, 0x100004a4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x799670 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x799670 | 36 |
| expr_73 | ExprNode | (register, 0x5160, 4) (unique, 0x100002fe, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | call | 0x799674 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x799674 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x799674 | 39 |
| expr_79 | ExprNode | (ram, 0x98dc3c, 4) (ram, 0x98dc3c, 4), (const, 0x5d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x799674 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x799674 | 41 |
| expr_83 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x799674 | 42 |
| expr_85 | ExprNode | (ram, 0x98dc38, 4) (ram, 0x98dc38, 4), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x799674 | 43 |
| expr_87 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x5d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x799674 | 44 |
| expr_89 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x5d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x799674 | 45 |
| expr_91 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x5d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x799674 | 46 |
| expr_93 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x5d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x799674 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5d, 4) | — | — |
| stmt_96 | StmtNode | call | 0x799678 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 2) (ram, 0x32ae90, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x799678 | 49 |
| expr_99 | ExprNode | (ram, 0x98dc3c, 4) (ram, 0x98dc3c, 4), (const, 0x5f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x799678 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x799678 | 51 |
| expr_103 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x5f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x799678 | 52 |
| expr_105 | ExprNode | (ram, 0x98dc38, 4) (ram, 0x98dc38, 4), (const, 0x5f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x799678 | 53 |
| expr_107 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x5f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x799678 | 54 |
| expr_109 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x5f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x799678 | 55 |
| expr_111 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x5f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x799678 | 56 |
| expr_113 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x5f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x799678 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x5f, 4) | — | — |
| stmt_116 | StmtNode | call | 0x79968c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x79968c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x79968c | 60 |
| expr_121 | ExprNode | (ram, 0x98dc3c, 4) (ram, 0x98dc3c, 4), (const, 0x6a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x79968c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x79968c | 62 |
| expr_125 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x6a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x79968c | 63 |
| expr_127 | ExprNode | (ram, 0x98dc38, 4) (ram, 0x98dc38, 4), (const, 0x6a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x79968c | 64 |
| expr_129 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x6a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x79968c | 65 |
| expr_131 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x6a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x79968c | 66 |
| expr_133 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x6a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x79968c | 67 |
| expr_135 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x6a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x79968c | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6a, 4) | — | — |
| stmt_138 | StmtNode | call | 0x799690 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 2) (ram, 0x3275d0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x799690 | 70 |
| expr_141 | ExprNode | (ram, 0x98dc3c, 4) (ram, 0x98dc3c, 4), (const, 0x6c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x799690 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x799690 | 72 |
| expr_145 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x6c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x799690 | 73 |
| expr_147 | ExprNode | (ram, 0x98dc38, 4) (ram, 0x98dc38, 4), (const, 0x6c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x799690 | 74 |
| expr_149 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x6c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x799690 | 75 |
| expr_151 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x6c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x799690 | 76 |
| expr_153 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x6c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x799690 | 77 |
| expr_155 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x6c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x799690 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6c, 4) | — | — |
| stmt_158 | StmtNode | call | 0x799698 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x799698 | 80 |
| expr_161 | ExprNode | (ram, 0x98dc3c, 4) (ram, 0x98dc3c, 4), (const, 0x6f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x799698 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x6f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x799698 | 82 |
| expr_165 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x6f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x799698 | 83 |
| expr_167 | ExprNode | (ram, 0x98dc38, 4) (ram, 0x98dc38, 4), (const, 0x6f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x799698 | 84 |
| expr_169 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x6f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x799698 | 85 |
| expr_171 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x6f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x799698 | 86 |
| expr_173 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x6f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x799698 | 87 |
| expr_175 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x6f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x799698 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x79969c | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x7996a0 | 90 |
| expr_181 | ExprNode | None (ram, 0x799790, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | call | 0x7996a8 | 91 |
| expr_183 | ExprNode | None (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7996a8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7996a8 | 93 |
| expr_187 | ExprNode | (ram, 0x98dc3c, 4) (ram, 0x98dc3c, 4), (const, 0x7e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7996a8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7996a8 | 95 |
| expr_191 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x7e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7996a8 | 96 |
| expr_193 | ExprNode | (ram, 0x98dc38, 4) (ram, 0x98dc38, 4), (const, 0x7e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7996a8 | 97 |
| expr_195 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x7e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7996a8 | 98 |
| expr_197 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x7e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7996a8 | 99 |
| expr_199 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x7e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7996a8 | 100 |
| expr_201 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x7e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7996a8 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7996c4 | 102 |
| expr_205 | ExprNode | (register, 0x5180, 4) (ram, 0xcc29c4, 4), (const, 0x3df5c28f, 4) | — | — |
| stmt_206 | StmtNode | call | 0x7996c8 | 103 |
| expr_207 | ExprNode | None (ram, 0x32fa20, 8), (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7996c8 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7996c8 | 105 |
| expr_211 | ExprNode | (ram, 0x98dc3c, 4) (ram, 0x98dc3c, 4), (const, 0x96, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7996c8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x96, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7996c8 | 107 |
| expr_215 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0x96, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7996c8 | 108 |
| expr_217 | ExprNode | (ram, 0x98dc38, 4) (ram, 0x98dc38, 4), (const, 0x96, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7996c8 | 109 |
| expr_219 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0x96, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7996c8 | 110 |
| expr_221 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0x96, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7996c8 | 111 |
| expr_223 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0x96, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7996c8 | 112 |
| expr_225 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0x96, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7996c8 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x96, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7996e0 | 114 |
| expr_229 | ExprNode | (register, 0x51a0, 4) (ram, 0xcc29c8, 4), (const, 0x3da3d70a, 4) | — | — |
| stmt_230 | StmtNode | call | 0x7996e4 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x5a, 4), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7996e4 | 116 |
| expr_233 | ExprNode | (ram, 0x98dc3c, 4) (ram, 0x98dc3c, 4), (const, 0xac, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7996e4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xac, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7996e4 | 118 |
| expr_237 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0xac, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7996e4 | 119 |
| expr_239 | ExprNode | (ram, 0x98dc38, 4) (ram, 0x98dc38, 4), (const, 0xac, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7996e4 | 120 |
| expr_241 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0xac, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7996e4 | 121 |
| expr_243 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0xac, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7996e4 | 122 |
| expr_245 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xac, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7996e4 | 123 |
| expr_247 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0xac, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7996e4 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xac, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7996ec | 125 |
| expr_251 | ExprNode | (register, 0x51c0, 4) (const, 0xbf800000, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x7996f8 | 126 |
| expr_253 | ExprNode | None (ram, 0x7996fc, 1), (unique, 0x1000065c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7996f8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000065c, 1) (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7996f8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000157b, 4) (register, 0x51c0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7996f8 | 129 |
| expr_259 | ExprNode | (unique, 0x1000157f, 4) (register, 0x5180, 4) | — | — |
| stmt_260 | StmtNode | call | 0x7996fc | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x5b, 4), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7996fc | 131 |
| expr_263 | ExprNode | (register, 0x5180, 4) (unique, 0x1000157b, 4), (unique, 0x1000157f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7996fc | 132 |
| expr_265 | ExprNode | (ram, 0x98dc3c, 4) (ram, 0x98dc3c, 4), (const, 0xc9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7996fc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7996fc | 134 |
| expr_269 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0xc9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7996fc | 135 |
| expr_271 | ExprNode | (ram, 0x98dc38, 4) (ram, 0x98dc38, 4), (const, 0xc9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7996fc | 136 |
| expr_273 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0xc9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7996fc | 137 |
| expr_275 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0xc9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7996fc | 138 |
| expr_277 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xc9, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7996fc | 139 |
| expr_279 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0xc9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7996fc | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc9, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x799704 | 141 |
| expr_283 | ExprNode | (register, 0x51e0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x799710 | 142 |
| expr_285 | ExprNode | None (ram, 0x799714, 1), (unique, 0x1000065d, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x799710 | 143 |
| expr_287 | ExprNode | (unique, 0x1000065d, 1) (register, 0x4000, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x799710 | 144 |
| expr_289 | ExprNode | (unique, 0x10001583, 4) (register, 0x51e0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x799710 | 145 |
| expr_291 | ExprNode | (unique, 0x10001587, 4) (register, 0x5180, 4) | — | — |
| stmt_292 | StmtNode | call | 0x799714 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x5c, 4), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x799714 | 147 |
| expr_295 | ExprNode | (register, 0x5180, 4) (unique, 0x10001583, 4), (unique, 0x10001587, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x799714 | 148 |
| expr_297 | ExprNode | (ram, 0x98dc3c, 4) (ram, 0x98dc3c, 4), (const, 0xe6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x799714 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xe6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x799714 | 150 |
| expr_301 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0xe6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x799714 | 151 |
| expr_303 | ExprNode | (ram, 0x98dc38, 4) (ram, 0x98dc38, 4), (const, 0xe6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x799714 | 152 |
| expr_305 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0xe6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x799714 | 153 |
| expr_307 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0xe6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x799714 | 154 |
| expr_309 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xe6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x799714 | 155 |
| expr_311 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0xe6, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x799714 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe6, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x799724 | 157 |
| expr_315 | ExprNode | None (ram, 0x799728, 1), (unique, 0x1000065e, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x799724 | 158 |
| expr_317 | ExprNode | (unique, 0x1000065e, 1) (register, 0x4000, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x799724 | 159 |
| expr_319 | ExprNode | (unique, 0x1000158b, 4) (register, 0x51c0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x799724 | 160 |
| expr_321 | ExprNode | (unique, 0x1000158f, 4) (register, 0x51a0, 4) | — | — |
| stmt_322 | StmtNode | call | 0x799728 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x5d, 4), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x799728 | 162 |
| expr_325 | ExprNode | (register, 0x51a0, 4) (unique, 0x1000158b, 4), (unique, 0x1000158f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x799728 | 163 |
| expr_327 | ExprNode | (ram, 0x98dc3c, 4) (ram, 0x98dc3c, 4), (const, 0xfe, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x799728 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xfe, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x799728 | 165 |
| expr_331 | ExprNode | (ram, 0x98dc24, 2) (ram, 0x98dc24, 2), (const, 0xfe, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x799728 | 166 |
| expr_333 | ExprNode | (ram, 0x98dc38, 4) (ram, 0x98dc38, 4), (const, 0xfe, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x799728 | 167 |
| expr_335 | ExprNode | (ram, 0x9bf020, 4) (ram, 0x9bf020, 4), (const, 0xfe, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x799728 | 168 |
| expr_337 | ExprNode | (ram, 0x9bf048, 4) (ram, 0x9bf048, 4), (const, 0xfe, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x799728 | 169 |
| expr_339 | ExprNode | (ram, 0xcc29c4, 4) (ram, 0xcc29c4, 4), (const, 0xfe, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x799728 | 170 |
| expr_341 | ExprNode | (ram, 0xcc29c8, 4) (ram, 0xcc29c8, 4), (const, 0xfe, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x799728 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfe, 4) | — | — |
| stmt_344 | StmtNode | load | 0x799748 | 172 |
| expr_345 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x799748 | 173 |
| expr_347 | ExprNode | (unique, 0x10000725, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x799748 | 174 |
| expr_349 | ExprNode | (unique, 0x10000c15, 8) (unique, 0x10000725, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x799748 | 175 |
| expr_351 | ExprNode | (unique, 0x10000f6f, 8) (unique, 0x10000c15, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x799748 | 176 |
| expr_353 | ExprNode | (unique, 0x10001197, 8) (unique, 0x10000f6f, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x799748 | 177 |
| expr_355 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10001197, 8), (const, 0x32, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x799750 | 178 |
| expr_357 | ExprNode | (unique, 0x100004ac, 4) (ram, 0x9bf020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x799754 | 179 |
| expr_359 | ExprNode | (register, 0x5060, 4) (ram, 0x9bf048, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x799758 | 180 |
| expr_361 | ExprNode | (unique, 0x100004b0, 4) (unique, 0x100004ac, 4), (const, 0x42c80000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x79975c | 181 |
| expr_363 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42c80000, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x799760 | 182 |
| expr_365 | ExprNode | None (ram, 0x799764, 1), (unique, 0x1000065f, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x799760 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 2) (const, 0x0, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x799760 | 184 |
| expr_369 | ExprNode | (register, 0x5022, 2) (const, 0x3f80, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x799760 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 2) (register, 0x51a0, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x799760 | 186 |
| expr_373 | ExprNode | (register, 0x5022, 2) (unique, 0x100013e7, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x799760 | 187 |
| expr_375 | ExprNode | (unique, 0x1000065f, 1) (register, 0x4000, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x799760 | 188 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x799650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x799650 | (unique, 0x100006c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x799650 | (unique, 0x10000bcd, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x0, 8)) | (unique, 0x10000bcd, 8) | (unique, 0x100006c5, 8), (const, 0x0, 8) | inferred |
| 3 | 0x799650 | (unique, 0x10000f2f, 8) = ptrsub((unique, 0x10000bcd, 8), (const, 0x0, 8)) | (unique, 0x10000f2f, 8) | (unique, 0x10000bcd, 8), (const, 0x0, 8) | inferred |
| 4 | 0x799650 | (unique, 0x1000115f, 8) = ptrsub((unique, 0x10000f2f, 8), (const, 0x0, 8)) | (unique, 0x1000115f, 8) | (unique, 0x10000f2f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x799650 | (unique, 0x1000129f, 8) = ptrsub((unique, 0x1000115f, 8), (const, 0x0, 8)) | (unique, 0x1000129f, 8) | (unique, 0x1000115f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x799650 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000129f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000129f, 8), (const, 0x18, 8) | inferred |
| 7 | 0x799654 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000bdd, 8) | exact |
| 8 | 0x799654 | (unique, 0x100002fa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002fa, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x799654 | (unique, 0x100006d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x799654 | (unique, 0x100006e5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 11 | 0x799654 | (unique, 0x100006ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x799654 | (unique, 0x10000bdd, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x0, 8)) | (unique, 0x10000bdd, 8) | (unique, 0x100006e5, 8), (const, 0x0, 8) | inferred |
| 13 | 0x799654 | (unique, 0x10000be5, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x0, 8)) | (unique, 0x10000be5, 8) | (unique, 0x100006d5, 8), (const, 0x0, 8) | inferred |
| 14 | 0x799654 | (unique, 0x10000bf5, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x0, 8)) | (unique, 0x10000bf5, 8) | (unique, 0x100006ed, 8), (const, 0x0, 8) | inferred |
| 15 | 0x799654 | (unique, 0x10000f3f, 8) = ptrsub((unique, 0x10000be5, 8), (const, 0x0, 8)) | (unique, 0x10000f3f, 8) | (unique, 0x10000be5, 8), (const, 0x0, 8) | inferred |
| 16 | 0x799654 | (unique, 0x10000f4f, 8) = ptrsub((unique, 0x10000bf5, 8), (const, 0x0, 8)) | (unique, 0x10000f4f, 8) | (unique, 0x10000bf5, 8), (const, 0x0, 8) | inferred |
| 17 | 0x799654 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000f3f, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000f3f, 8), (const, 0x68, 8) | inferred |
| 18 | 0x799654 | (unique, 0x10001177, 8) = ptrsub((unique, 0x10000f4f, 8), (const, 0x68, 8)) | (unique, 0x10001177, 8) | (unique, 0x10000f4f, 8), (const, 0x68, 8) | inferred |
| 19 | 0x799654 | (unique, 0x100012af, 8) = ptrsub((unique, 0x10001177, 8), (const, 0x0, 8)) | (unique, 0x100012af, 8) | (unique, 0x10001177, 8), (const, 0x0, 8) | inferred |
| 20 | 0x799654 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100012af, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100012af, 8), (const, 0x4, 8) | inferred |
| 21 | 0x799658 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x799658 | (unique, 0x100006fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x799658 | (unique, 0x10000c05, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x0, 8)) | (unique, 0x10000c05, 8) | (unique, 0x100006fd, 8), (const, 0x0, 8) | inferred |
| 24 | 0x799658 | (unique, 0x10000f5f, 8) = ptrsub((unique, 0x10000c05, 8), (const, 0x0, 8)) | (unique, 0x10000f5f, 8) | (unique, 0x10000c05, 8), (const, 0x0, 8) | inferred |
| 25 | 0x799658 | (unique, 0x10001187, 8) = ptrsub((unique, 0x10000f5f, 8), (const, 0x68, 8)) | (unique, 0x10001187, 8) | (unique, 0x10000f5f, 8), (const, 0x68, 8) | inferred |
| 26 | 0x799658 | (unique, 0x100012bf, 8) = ptrsub((unique, 0x10001187, 8), (const, 0x0, 8)) | (unique, 0x100012bf, 8) | (unique, 0x10001187, 8), (const, 0x0, 8) | inferred |
| 27 | 0x799658 | (unique, 0xc000, 8) = ptrsub((unique, 0x100012bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100012bf, 8), (const, 0x8, 8) | inferred |
| 28 | 0x799660 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 29 | 0x799660 | (unique, 0x100004a4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004a4, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x799660 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 31 | 0x799660 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 32 | 0x799664 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x799664 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 34 | 0x79966c | (unique, 0x100002fe, 4) = float_mult((unique, 0x100002fa, 4), (unique, 0x100004a4, 4)) | (unique, 0x100002fe, 4) | (unique, 0x100002fa, 4), (unique, 0x100004a4, 4) | inferred |
| 35 | 0x799670 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x799670 | (register, 0x5160, 4) = float_add((unique, 0x100002fe, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (unique, 0x100002fe, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x799674 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x799674 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 39 | 0x799674 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x5d, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x5d, 4) | inferred |
| 40 | 0x799674 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5d, 4) | inferred |
| 41 | 0x799674 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x5d, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x5d, 4) | inferred |
| 42 | 0x799674 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x5d, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x5d, 4) | inferred |
| 43 | 0x799674 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x5d, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x5d, 4) | inferred |
| 44 | 0x799674 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x5d, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x5d, 4) | inferred |
| 45 | 0x799674 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x5d, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x5d, 4) | inferred |
| 46 | 0x799674 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x5d, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x5d, 4) | inferred |
| 47 | 0x799674 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5d, 4) | inferred |
| 48 | 0x799678 | (register, 0x4000, 2) = (ram, 0x32ae90, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32ae90, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x799678 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x5f, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x5f, 4) | inferred |
| 50 | 0x799678 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5f, 4) | inferred |
| 51 | 0x799678 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x5f, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x5f, 4) | inferred |
| 52 | 0x799678 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x5f, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x5f, 4) | inferred |
| 53 | 0x799678 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x5f, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x5f, 4) | inferred |
| 54 | 0x799678 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x5f, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x5f, 4) | inferred |
| 55 | 0x799678 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x5f, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x5f, 4) | inferred |
| 56 | 0x799678 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x5f, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x5f, 4) | inferred |
| 57 | 0x799678 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5f, 4) | inferred |
| 58 | 0x79968c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x79968c | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 60 | 0x79968c | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x6a, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x6a, 4) | inferred |
| 61 | 0x79968c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4) | inferred |
| 62 | 0x79968c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x6a, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x6a, 4) | inferred |
| 63 | 0x79968c | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x6a, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x6a, 4) | inferred |
| 64 | 0x79968c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x6a, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x6a, 4) | inferred |
| 65 | 0x79968c | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x6a, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x6a, 4) | inferred |
| 66 | 0x79968c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x6a, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x6a, 4) | inferred |
| 67 | 0x79968c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x6a, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x6a, 4) | inferred |
| 68 | 0x79968c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a, 4) | inferred |
| 69 | 0x799690 | (register, 0x4000, 2) = (ram, 0x3275d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x3275d0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x799690 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x6c, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x6c, 4) | inferred |
| 71 | 0x799690 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6c, 4) | inferred |
| 72 | 0x799690 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x6c, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x6c, 4) | inferred |
| 73 | 0x799690 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x6c, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x6c, 4) | inferred |
| 74 | 0x799690 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x6c, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x6c, 4) | inferred |
| 75 | 0x799690 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x6c, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x6c, 4) | inferred |
| 76 | 0x799690 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x6c, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x6c, 4) | inferred |
| 77 | 0x799690 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x6c, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x6c, 4) | inferred |
| 78 | 0x799690 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6c, 4) | inferred |
| 79 | 0x799698 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 80 | 0x799698 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x6f, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x6f, 4) | inferred |
| 81 | 0x799698 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x6f, 4) | inferred |
| 82 | 0x799698 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x6f, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x6f, 4) | inferred |
| 83 | 0x799698 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x6f, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x6f, 4) | inferred |
| 84 | 0x799698 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x6f, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x6f, 4) | inferred |
| 85 | 0x799698 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x6f, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x6f, 4) | inferred |
| 86 | 0x799698 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x6f, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x6f, 4) | inferred |
| 87 | 0x799698 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x6f, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x6f, 4) | inferred |
| 88 | 0x799698 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f, 4) | inferred |
| 89 | 0x79969c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 90 | 0x7996a0 | if ((register, 0x108, 1)) goto (ram, 0x799790, 1) |  | (ram, 0x799790, 1), (register, 0x108, 1) | inferred |
| 91 | 0x7996a8 | (ram, 0x32fa20, 8)((register, 0x4000, 4)) |  | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 92 | 0x7996a8 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 93 | 0x7996a8 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x7e, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x7e, 4) | inferred |
| 94 | 0x7996a8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4) | inferred |
| 95 | 0x7996a8 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x7e, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x7e, 4) | inferred |
| 96 | 0x7996a8 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x7e, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x7e, 4) | inferred |
| 97 | 0x7996a8 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x7e, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x7e, 4) | inferred |
| 98 | 0x7996a8 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x7e, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x7e, 4) | inferred |
| 99 | 0x7996a8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x7e, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x7e, 4) | inferred |
| 100 | 0x7996a8 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x7e, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x7e, 4) | inferred |
| 101 | 0x7996a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e, 4) | inferred |
| 102 | 0x7996c4 | (register, 0x5180, 4) = float_mult((ram, 0xcc29c4, 4), (const, 0x3df5c28f, 4)) | (register, 0x5180, 4) | (ram, 0xcc29c4, 4), (const, 0x3df5c28f, 4) | inferred |
| 103 | 0x7996c8 | (ram, 0x32fa20, 8)((register, 0x4000, 4)) |  | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 104 | 0x7996c8 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 105 | 0x7996c8 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x96, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x96, 4) | inferred |
| 106 | 0x7996c8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x96, 4) | inferred |
| 107 | 0x7996c8 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x96, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x96, 4) | inferred |
| 108 | 0x7996c8 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x96, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x96, 4) | inferred |
| 109 | 0x7996c8 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x96, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x96, 4) | inferred |
| 110 | 0x7996c8 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x96, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x96, 4) | inferred |
| 111 | 0x7996c8 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x96, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x96, 4) | inferred |
| 112 | 0x7996c8 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x96, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x96, 4) | inferred |
| 113 | 0x7996c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x96, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x96, 4) | inferred |
| 114 | 0x7996e0 | (register, 0x51a0, 4) = float_mult((ram, 0xcc29c8, 4), (const, 0x3da3d70a, 4)) | (register, 0x51a0, 4) | (ram, 0xcc29c8, 4), (const, 0x3da3d70a, 4) | inferred |
| 115 | 0x7996e4 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x5a, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x5a, 4), (const, 0x0, 8) | inferred |
| 116 | 0x7996e4 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0xac, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0xac, 4) | inferred |
| 117 | 0x7996e4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xac, 4) | inferred |
| 118 | 0x7996e4 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0xac, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0xac, 4) | inferred |
| 119 | 0x7996e4 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0xac, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0xac, 4) | inferred |
| 120 | 0x7996e4 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xac, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xac, 4) | inferred |
| 121 | 0x7996e4 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0xac, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0xac, 4) | inferred |
| 122 | 0x7996e4 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xac, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xac, 4) | inferred |
| 123 | 0x7996e4 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xac, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xac, 4) | inferred |
| 124 | 0x7996e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xac, 4) | inferred |
| 125 | 0x7996ec | (register, 0x51c0, 4) = copy((const, 0xbf800000, 4)) | (register, 0x51c0, 4) | (const, 0xbf800000, 4) | inferred |
| 126 | 0x7996f8 | if ((unique, 0x1000065c, 1)) goto (ram, 0x7996fc, 1) |  | (ram, 0x7996fc, 1), (unique, 0x1000065c, 1) | inferred |
| 127 | 0x7996f8 | (unique, 0x1000065c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000065c, 1) | (register, 0x4000, 1) | inferred |
| 128 | 0x7996f8 | (unique, 0x1000157b, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000157b, 4) | (register, 0x51c0, 4) | inferred |
| 129 | 0x7996f8 | (unique, 0x1000157f, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000157f, 4) | (register, 0x5180, 4) | inferred |
| 130 | 0x7996fc | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x5b, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x5b, 4), (const, 0x0, 8) | inferred |
| 131 | 0x7996fc | (register, 0x5180, 4) = phi((unique, 0x1000157b, 4), (unique, 0x1000157f, 4)) | (register, 0x5180, 4) | (unique, 0x1000157b, 4), (unique, 0x1000157f, 4) | inferred |
| 132 | 0x7996fc | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0xc9, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0xc9, 4) | inferred |
| 133 | 0x7996fc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc9, 4) | inferred |
| 134 | 0x7996fc | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0xc9, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0xc9, 4) | inferred |
| 135 | 0x7996fc | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0xc9, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0xc9, 4) | inferred |
| 136 | 0x7996fc | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xc9, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xc9, 4) | inferred |
| 137 | 0x7996fc | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0xc9, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0xc9, 4) | inferred |
| 138 | 0x7996fc | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xc9, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xc9, 4) | inferred |
| 139 | 0x7996fc | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xc9, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xc9, 4) | inferred |
| 140 | 0x7996fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc9, 4) | inferred |
| 141 | 0x799704 | (register, 0x51e0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x51e0, 4) | (const, 0x3f800000, 4) | inferred |
| 142 | 0x799710 | if ((unique, 0x1000065d, 1)) goto (ram, 0x799714, 1) |  | (ram, 0x799714, 1), (unique, 0x1000065d, 1) | inferred |
| 143 | 0x799710 | (unique, 0x1000065d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000065d, 1) | (register, 0x4000, 1) | inferred |
| 144 | 0x799710 | (unique, 0x10001583, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10001583, 4) | (register, 0x51e0, 4) | inferred |
| 145 | 0x799710 | (unique, 0x10001587, 4) = copy((register, 0x5180, 4)) | (unique, 0x10001587, 4) | (register, 0x5180, 4) | inferred |
| 146 | 0x799714 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x5c, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x5c, 4), (const, 0x0, 8) | inferred |
| 147 | 0x799714 | (register, 0x5180, 4) = phi((unique, 0x10001583, 4), (unique, 0x10001587, 4)) | (register, 0x5180, 4) | (unique, 0x10001583, 4), (unique, 0x10001587, 4) | inferred |
| 148 | 0x799714 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0xe6, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0xe6, 4) | inferred |
| 149 | 0x799714 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe6, 4) | inferred |
| 150 | 0x799714 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0xe6, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0xe6, 4) | inferred |
| 151 | 0x799714 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0xe6, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0xe6, 4) | inferred |
| 152 | 0x799714 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xe6, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xe6, 4) | inferred |
| 153 | 0x799714 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0xe6, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0xe6, 4) | inferred |
| 154 | 0x799714 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xe6, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xe6, 4) | inferred |
| 155 | 0x799714 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xe6, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xe6, 4) | inferred |
| 156 | 0x799714 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe6, 4) | inferred |
| 157 | 0x799724 | if ((unique, 0x1000065e, 1)) goto (ram, 0x799728, 1) |  | (ram, 0x799728, 1), (unique, 0x1000065e, 1) | inferred |
| 158 | 0x799724 | (unique, 0x1000065e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000065e, 1) | (register, 0x4000, 1) | inferred |
| 159 | 0x799724 | (unique, 0x1000158b, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000158b, 4) | (register, 0x51c0, 4) | inferred |
| 160 | 0x799724 | (unique, 0x1000158f, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000158f, 4) | (register, 0x51a0, 4) | inferred |
| 161 | 0x799728 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x5d, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x5d, 4), (const, 0x0, 8) | inferred |
| 162 | 0x799728 | (register, 0x51a0, 4) = phi((unique, 0x1000158b, 4), (unique, 0x1000158f, 4)) | (register, 0x51a0, 4) | (unique, 0x1000158b, 4), (unique, 0x1000158f, 4) | inferred |
| 163 | 0x799728 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0xfe, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0xfe, 4) | inferred |
| 164 | 0x799728 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xfe, 4) | inferred |
| 165 | 0x799728 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0xfe, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0xfe, 4) | inferred |
| 166 | 0x799728 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0xfe, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0xfe, 4) | inferred |
| 167 | 0x799728 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0xfe, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0xfe, 4) | inferred |
| 168 | 0x799728 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0xfe, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0xfe, 4) | inferred |
| 169 | 0x799728 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0xfe, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0xfe, 4) | inferred |
| 170 | 0x799728 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0xfe, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0xfe, 4) | inferred |
| 171 | 0x799728 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfe, 4) | inferred |
| 172 | 0x799748 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 173 | 0x799748 | (unique, 0x10000725, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x799748 | (unique, 0x10000c15, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x0, 8)) | (unique, 0x10000c15, 8) | (unique, 0x10000725, 8), (const, 0x0, 8) | inferred |
| 175 | 0x799748 | (unique, 0x10000f6f, 8) = ptrsub((unique, 0x10000c15, 8), (const, 0x0, 8)) | (unique, 0x10000f6f, 8) | (unique, 0x10000c15, 8), (const, 0x0, 8) | inferred |
| 176 | 0x799748 | (unique, 0x10001197, 8) = ptrsub((unique, 0x10000f6f, 8), (const, 0x0, 8)) | (unique, 0x10001197, 8) | (unique, 0x10000f6f, 8), (const, 0x0, 8) | inferred |
| 177 | 0x799748 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001197, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001197, 8), (const, 0x32, 8) | inferred |
| 178 | 0x799750 | (unique, 0x100004ac, 4) = int2float((ram, 0x9bf020, 4)) | (unique, 0x100004ac, 4) | (ram, 0x9bf020, 4) | inferred |
| 179 | 0x799754 | (register, 0x5060, 4) = int2float((ram, 0x9bf048, 4)) | (register, 0x5060, 4) | (ram, 0x9bf048, 4) | inferred |
| 180 | 0x799758 | (unique, 0x100004b0, 4) = float_div((unique, 0x100004ac, 4), (const, 0x42c80000, 4)) | (unique, 0x100004b0, 4) | (unique, 0x100004ac, 4), (const, 0x42c80000, 4) | inferred |
| 181 | 0x79975c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x42c80000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42c80000, 4) | inferred |
| 182 | 0x799760 | if ((unique, 0x1000065f, 1)) goto (ram, 0x799764, 1) |  | (ram, 0x799764, 1), (unique, 0x1000065f, 1) | inferred |
| 183 | 0x799760 | (register, 0x5020, 2) = copy((const, 0x0, 2)) | (register, 0x5020, 2) | (const, 0x0, 2) | inferred |
| 184 | 0x799760 | (register, 0x5022, 2) = copy((const, 0x3f80, 2)) | (register, 0x5022, 2) | (const, 0x3f80, 2) | inferred |
| 185 | 0x799760 | (register, 0x5020, 2) = subpiece((register, 0x51a0, 4), (const, 0x0, 4)) | (register, 0x5020, 2) | (register, 0x51a0, 4), (const, 0x0, 4) | inferred |
| 186 | 0x799760 | (register, 0x5022, 2) = subpiece((unique, 0x100013e7, 4), (const, 0x0, 4)) | (register, 0x5022, 2) | (unique, 0x100013e7, 4), (const, 0x0, 4) | inferred |
| 187 | 0x799760 | (unique, 0x1000065f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000065f, 1) | (register, 0x4000, 1) | inferred |
| 188 | 0x799760 | (unique, 0x100013e7, 4) = int_right((unique, 0x100015bf, 4), (const, 0x10, 4)) | (unique, 0x100013e7, 4) | (unique, 0x100015bf, 4), (const, 0x10, 4) | inferred |
| 189 | 0x799760 | (unique, 0x100015bf, 4) = cast((register, 0x51a0, 4)) | (unique, 0x100015bf, 4) | (register, 0x51a0, 4) | inferred |
| 190 | 0x799764 | (unique, 0x176400, 4) = float_mult((unique, 0x100004b0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100004b0, 4), (const, 0x3f000000, 4) | inferred |
| 191 | 0x799764 | (unique, 0x100004b4, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (unique, 0x100004b4, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 192 | 0x799764 | (register, 0x5020, 2) = phi((register, 0x5020, 2), (register, 0x5020, 2)) | (register, 0x5020, 2) | (register, 0x5020, 2), (register, 0x5020, 2) | inferred |
| 193 | 0x799764 | (register, 0x5022, 2) = phi((register, 0x5022, 2), (register, 0x5022, 2)) | (register, 0x5022, 2) | (register, 0x5022, 2), (register, 0x5022, 2) | inferred |
| 194 | 0x799768 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 195 | 0x799768 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 196 | 0x799770 | (unique, 0x100004b8, 4) = float_mult((register, 0x5180, 4), (unique, 0x100004b4, 4)) | (unique, 0x100004b8, 4) | (register, 0x5180, 4), (unique, 0x100004b4, 4) | inferred |
| 197 | 0x799774 | (register, 0x5000, 4) = float_mult((unique, 0x100015c3, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100015c3, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x799774 | (unique, 0x100001d2, 4) = piece((register, 0x5022, 2), (register, 0x5020, 2)) | (unique, 0x100001d2, 4) | (register, 0x5022, 2), (register, 0x5020, 2) | inferred |
| 199 | 0x799774 | (unique, 0x100015c3, 4) = cast((unique, 0x100001d2, 4)) | (unique, 0x100015c3, 4) | (unique, 0x100001d2, 4) | inferred |
| 200 | 0x799778 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x201, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x201, 2) | inferred |
| 201 | 0x79977c | (register, 0x5060, 4) = float_mult((unique, 0x100004b8, 4), (const, 0x3f400000, 4)) | (register, 0x5060, 4) | (unique, 0x100004b8, 4), (const, 0x3f400000, 4) | inferred |
| 202 | 0x799780 | (unique, 0x10000312, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (unique, 0x10000312, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 203 | 0x799784 | if ((register, 0x108, 1)) goto (ram, 0x799788, 1) |  | (ram, 0x799788, 1), (register, 0x108, 1) | inferred |
| 204 | 0x799784 | (unique, 0x10001567, 4) = copy((register, 0x5060, 4)) | (unique, 0x10001567, 4) | (register, 0x5060, 4) | inferred |
| 205 | 0x799784 | (unique, 0x10001597, 4) = copy((unique, 0x10000312, 4)) | (unique, 0x10001597, 4) | (unique, 0x10000312, 4) | inferred |
| 206 | 0x799788 | (unique, 0x1000156b, 4) = copy((unique, 0x100004b8, 4)) | (unique, 0x1000156b, 4) | (unique, 0x100004b8, 4) | inferred |
| 207 | 0x799788 | (unique, 0x1000159b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000159b, 4) | (register, 0x5000, 4) | inferred |
| 208 | 0x799790 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 209 | 0x799794 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 210 | 0x799798 | (register, 0x5000, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5000, 4) | (unique, 0x7cb00, 4) | inferred |
| 211 | 0x79979c | (unique, 0x1000031e, 4) = int2float((unique, 0x7cb00, 4)) | (unique, 0x1000031e, 4) | (unique, 0x7cb00, 4) | inferred |
| 212 | 0x7997a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c000000, 4) | inferred |
| 213 | 0x7997a4 | (unique, 0x10000322, 4) = float_mult((unique, 0x1000031e, 4), (const, 0x3c000000, 4)) | (unique, 0x10000322, 4) | (unique, 0x1000031e, 4), (const, 0x3c000000, 4) | inferred |
| 214 | 0x7997a4 | (unique, 0x10001563, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001563, 4) | (register, 0x5000, 4) | inferred |
| 215 | 0x7997a4 | (unique, 0x10001593, 4) = copy((unique, 0x10000322, 4)) | (unique, 0x10001593, 4) | (unique, 0x10000322, 4) | inferred |
| 216 | 0x7997a8 | (register, 0x5000, 4) = phi((unique, 0x10001563, 4), (unique, 0x10001567, 4), (unique, 0x1000156b, 4)) | (register, 0x5000, 4) | (unique, 0x10001563, 4), (unique, 0x10001567, 4), (unique, 0x100015... | inferred |
| 217 | 0x7997a8 | (unique, 0x10000617, 4) = phi((unique, 0x10001593, 4), (unique, 0x10001597, 4), (unique, 0x1000159b, 4)) | (unique, 0x10000617, 4) | (unique, 0x10001593, 4), (unique, 0x10001597, 4), (unique, 0x100015... | inferred |
| 218 | 0x7997a8 | (ram, 0x98dc3c, 4) = phi((ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4) | inferred |
| 219 | 0x7997a8 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 220 | 0x7997a8 | (ram, 0x98dc24, 2) = phi((ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (ram, 0x98dc24, 2), (ram, 0x98dc24, 2) | inferred |
| 221 | 0x7997a8 | (ram, 0x98dc38, 4) = phi((ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (ram, 0x98dc38, 4), (ram, 0x98dc38, 4) | inferred |
| 222 | 0x7997a8 | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 223 | 0x7997a8 | (ram, 0x9bf048, 4) = phi((ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4) | inferred |
| 224 | 0x7997a8 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 225 | 0x7997a8 | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 226 | 0x7997a8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 227 | 0x7997b4 | (unique, 0x100004bc, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004bc, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x7997b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 229 | 0x7997c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x7997c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 231 | 0x7997c4 | (unique, 0x10000326, 4) = float_sub((unique, 0x10000617, 4), (unique, 0x100004bc, 4)) | (unique, 0x10000326, 4) | (unique, 0x10000617, 4), (unique, 0x100004bc, 4) | inferred |
| 232 | 0x7997c8 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 233 | 0x7997c8 | (register, 0x5100, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x7997cc | (register, 0x5080, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3d8d4fdf, 4)) | (register, 0x5080, 4) | (ram, 0xcdc580, 4), (const, 0x3d8d4fdf, 4) | inferred |
| 235 | 0x7997d4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (unique, 0x10000326, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (unique, 0x10000326, 4) | inferred |
| 236 | 0x7997d4 | (unique, 0x1000032a, 4) = float_add((unique, 0x100004bc, 4), (unique, 0x176400, 4)) | (unique, 0x1000032a, 4) | (unique, 0x100004bc, 4), (unique, 0x176400, 4) | inferred |
| 237 | 0x7997dc | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 238 | 0x7997e0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 239 | 0x7997e4 | (unique, 0x4100, 1) = float_lessequal((unique, 0x1000032a, 4), (const, 0xbf800000, 4)) | (unique, 0x4100, 1) | (unique, 0x1000032a, 4), (const, 0xbf800000, 4) | inferred |
| 240 | 0x7997e4 | if ((unique, 0x4100, 1)) goto (ram, 0x7997e8, 1) |  | (ram, 0x7997e8, 1), (unique, 0x4100, 1) | inferred |
| 241 | 0x7997e4 | (unique, 0x10000623, 4) = copy((const, 0xbf800000, 4)) | (unique, 0x10000623, 4) | (const, 0xbf800000, 4) | inferred |
| 242 | 0x7997e4 | (unique, 0x100015a7, 4) = copy((unique, 0x1000032a, 4)) | (unique, 0x100015a7, 4) | (unique, 0x1000032a, 4) | inferred |
| 243 | 0x7997e4 | (unique, 0x100015ab, 4) = copy((unique, 0x10000623, 4)) | (unique, 0x100015ab, 4) | (unique, 0x10000623, 4) | inferred |
| 244 | 0x7997e8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 245 | 0x7997e8 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x7997e8 | (unique, 0x10000627, 4) = phi((unique, 0x100015a7, 4), (unique, 0x100015ab, 4)) | (unique, 0x10000627, 4) | (unique, 0x100015a7, 4), (unique, 0x100015ab, 4) | inferred |
| 247 | 0x7997ec | (register, 0x100, 1) = float_less((unique, 0x10000627, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (unique, 0x10000627, 4), (const, 0x3f800000, 4) | inferred |
| 248 | 0x7997f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 249 | 0x7997f0 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x1e8, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x1e8, 4) | inferred |
| 250 | 0x7997f0 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x1e8, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x1e8, 4) | inferred |
| 251 | 0x7997f0 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x1e8, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x1e8, 4) | inferred |
| 252 | 0x7997f0 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x1e8, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x1e8, 4) | inferred |
| 253 | 0x7997f0 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x1e8, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x1e8, 4) | inferred |
| 254 | 0x7997f0 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x1e8, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x1e8, 4) | inferred |
| 255 | 0x7997f0 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x1e8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x1e8, 4) | inferred |
| 256 | 0x7997f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e8, 4) | inferred |
| 257 | 0x7997f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 258 | 0x7997f4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 259 | 0x7997f4 | if ((unique, 0x177b00, 1)) goto (ram, 0x7997f8, 1) |  | (ram, 0x7997f8, 1), (unique, 0x177b00, 1) | inferred |
| 260 | 0x7997f4 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 261 | 0x7997f8 | if ((register, 0x100, 1)) goto (ram, 0x7997fc, 1) |  | (ram, 0x7997fc, 1), (register, 0x100, 1) | inferred |
| 262 | 0x7997f8 | (register, 0x5060, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5060, 4) | (const, 0xbf800000, 4) | inferred |
| 263 | 0x7997f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 264 | 0x7997f8 | (unique, 0x10001577, 4) = copy((register, 0x5140, 4)) | (unique, 0x10001577, 4) | (register, 0x5140, 4) | inferred |
| 265 | 0x7997fc | (register, 0x5060, 4) = phi((unique, 0x10001577, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10001577, 4), (register, 0x5060, 4) | inferred |
| 266 | 0x799800 | (unique, 0x100015c7, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100015c7, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 267 | 0x799800 | (register, 0x5000, 4) = cast((unique, 0x100015c7, 4)) | (register, 0x5000, 4) | (unique, 0x100015c7, 4) | inferred |
| 268 | 0x799804 | (unique, 0x138c00, 1) = float_less((const, 0xbf800000, 4), (unique, 0x1000032a, 4)) | (unique, 0x138c00, 1) | (const, 0xbf800000, 4), (unique, 0x1000032a, 4) | inferred |
| 269 | 0x799804 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 270 | 0x799804 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 271 | 0x799804 | if ((unique, 0x138c00, 1)) goto (ram, 0x799808, 1) |  | (ram, 0x799808, 1), (unique, 0x138c00, 1) | inferred |
| 272 | 0x799804 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 273 | 0x799804 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 274 | 0x799804 | (unique, 0x1b500, 1) = float_nan((unique, 0x10000627, 4)) | (unique, 0x1b500, 1) | (unique, 0x10000627, 4) | inferred |
| 275 | 0x799804 | if ((unique, 0x10000668, 1)) goto (ram, 0x799808, 1) |  | (ram, 0x799808, 1), (unique, 0x10000668, 1) | inferred |
| 276 | 0x799804 | (register, 0x100, 1) = float_less((unique, 0x10000627, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (unique, 0x10000627, 4), (const, 0x3f800000, 4) | inferred |
| 277 | 0x799804 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 278 | 0x799804 | (unique, 0x10000668, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000668, 1) | (unique, 0x1b500, 1) | inferred |
| 279 | 0x799808 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 280 | 0x799808 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 281 | 0x799808 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 282 | 0x799808 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x229, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x229, 4) | inferred |
| 283 | 0x799808 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x229, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x229, 4) | inferred |
| 284 | 0x799808 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x229, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x229, 4) | inferred |
| 285 | 0x799808 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x229, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x229, 4) | inferred |
| 286 | 0x799808 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x229, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x229, 4) | inferred |
| 287 | 0x799808 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x229, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x229, 4) | inferred |
| 288 | 0x799808 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x229, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x229, 4) | inferred |
| 289 | 0x799808 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x229, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x229, 4) | inferred |
| 290 | 0x799808 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbd0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbd0, 8) | inferred |
| 291 | 0x79980c | (unique, 0x3b00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3b00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 292 | 0x79980c | if ((unique, 0x3b00, 1)) goto (ram, 0x799810, 1) |  | (ram, 0x799810, 1), (unique, 0x3b00, 1) | inferred |
| 293 | 0x79980c | (unique, 0x1000155b, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000155b, 4) | (register, 0x5060, 4) | inferred |
| 294 | 0x79980c | (unique, 0x1000155f, 4) = copy((unique, 0x1000032a, 4)) | (unique, 0x1000155f, 4) | (unique, 0x1000032a, 4) | inferred |
| 295 | 0x799810 | (register, 0x5000, 4) = phi((unique, 0x1000155b, 4), (unique, 0x1000155f, 4)) | (register, 0x5000, 4) | (unique, 0x1000155b, 4), (unique, 0x1000155f, 4) | inferred |
| 296 | 0x799814 | *((unique, 0xc000, 8)) = (unique, 0x1000032a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000032a, 4) | exact |
| 297 | 0x799814 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x239, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x239, 4) | inferred |
| 298 | 0x799814 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x239, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x239, 4) | inferred |
| 299 | 0x799814 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x239, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x239, 4) | inferred |
| 300 | 0x799814 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x239, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x239, 4) | inferred |
| 301 | 0x799814 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x239, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x239, 4) | inferred |
| 302 | 0x799814 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x239, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x239, 4) | inferred |
| 303 | 0x799814 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x239, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x239, 4) | inferred |
| 304 | 0x799814 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x239, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x239, 4) | inferred |
| 305 | 0x799814 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 306 | 0x799818 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 307 | 0x799818 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x23b, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x23b, 4) | inferred |
| 308 | 0x799818 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x23b, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x23b, 4) | inferred |
| 309 | 0x799818 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x23b, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x23b, 4) | inferred |
| 310 | 0x799818 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x23b, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x23b, 4) | inferred |
| 311 | 0x799818 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x23b, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x23b, 4) | inferred |
| 312 | 0x799818 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x23b, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x23b, 4) | inferred |
| 313 | 0x799818 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x23b, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x23b, 4) | inferred |
| 314 | 0x799818 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23b, 4) | inferred |
| 315 | 0x799818 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbcc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbcc, 8) | inferred |
| 316 | 0x79981c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 317 | 0x79981c | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 318 | 0x79981c | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x23d, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x23d, 4) | inferred |
| 319 | 0x79981c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x23d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x23d, 4) | inferred |
| 320 | 0x79981c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x23d, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x23d, 4) | inferred |
| 321 | 0x79981c | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x23d, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x23d, 4) | inferred |
| 322 | 0x79981c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x23d, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x23d, 4) | inferred |
| 323 | 0x79981c | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x23d, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x23d, 4) | inferred |
| 324 | 0x79981c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x23d, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x23d, 4) | inferred |
| 325 | 0x79981c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x23d, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x23d, 4) | inferred |
| 326 | 0x79981c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23d, 4) | inferred |
| 327 | 0x799820 | (register, 0x4000, 2) = (ram, 0x32ae90, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32ae90, 8), (register, 0x4000, 8) | inferred |
| 328 | 0x799820 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x23f, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x23f, 4) | inferred |
| 329 | 0x799820 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x23f, 4) | inferred |
| 330 | 0x799820 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x23f, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x23f, 4) | inferred |
| 331 | 0x799820 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x23f, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x23f, 4) | inferred |
| 332 | 0x799820 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x23f, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x23f, 4) | inferred |
| 333 | 0x799820 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x23f, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x23f, 4) | inferred |
| 334 | 0x799820 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x23f, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x23f, 4) | inferred |
| 335 | 0x799820 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x23f, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x23f, 4) | inferred |
| 336 | 0x799820 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23f, 4) | inferred |
| 337 | 0x799824 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 338 | 0x799824 | (unique, 0x10000765, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x799824 | (unique, 0x10000c25, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x0, 8)) | (unique, 0x10000c25, 8) | (unique, 0x10000765, 8), (const, 0x0, 8) | inferred |
| 340 | 0x799824 | (unique, 0x10000f7f, 8) = ptrsub((unique, 0x10000c25, 8), (const, 0x0, 8)) | (unique, 0x10000f7f, 8) | (unique, 0x10000c25, 8), (const, 0x0, 8) | inferred |
| 341 | 0x799824 | (unique, 0x100011a7, 8) = ptrsub((unique, 0x10000f7f, 8), (const, 0x0, 8)) | (unique, 0x100011a7, 8) | (unique, 0x10000f7f, 8), (const, 0x0, 8) | inferred |
| 342 | 0x799824 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100011a7, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100011a7, 8), (const, 0x32, 8) | inferred |
| 343 | 0x799828 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 344 | 0x799828 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 345 | 0x799830 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 346 | 0x799834 | (unique, 0x1000032e, 4) = int2float((unique, 0x7cb00, 4)) | (unique, 0x1000032e, 4) | (unique, 0x7cb00, 4) | inferred |
| 347 | 0x799838 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 348 | 0x79983c | (unique, 0x10000332, 4) = float_mult((unique, 0x1000032e, 4), (const, 0x3c000000, 4)) | (unique, 0x10000332, 4) | (unique, 0x1000032e, 4), (const, 0x3c000000, 4) | inferred |
| 349 | 0x799840 | if ((register, 0x108, 1)) goto (ram, 0x799894, 1) |  | (ram, 0x799894, 1), (register, 0x108, 1) | inferred |
| 350 | 0x79984c | (unique, 0x10000336, 4) = float_sub((unique, 0x10000332, 4), (register, 0x5000, 4)) | (unique, 0x10000336, 4) | (unique, 0x10000332, 4), (register, 0x5000, 4) | inferred |
| 351 | 0x799854 | (unique, 0x100004cc, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x100004cc, 4) | (ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4) | inferred |
| 352 | 0x799858 | (unique, 0x176400, 4) = float_mult((unique, 0x100004cc, 4), (unique, 0x10000336, 4)) | (unique, 0x176400, 4) | (unique, 0x100004cc, 4), (unique, 0x10000336, 4) | inferred |
| 353 | 0x799858 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 354 | 0x79985c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 355 | 0x79985c | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x27d, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x27d, 4) | inferred |
| 356 | 0x79985c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x27d, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x27d, 4) | inferred |
| 357 | 0x79985c | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x27d, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x27d, 4) | inferred |
| 358 | 0x79985c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x27d, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x27d, 4) | inferred |
| 359 | 0x79985c | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x27d, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x27d, 4) | inferred |
| 360 | 0x79985c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x27d, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x27d, 4) | inferred |
| 361 | 0x79985c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x27d, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x27d, 4) | inferred |
| 362 | 0x79985c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27d, 4) | inferred |
| 363 | 0x79985c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 364 | 0x799860 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 365 | 0x799860 | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 366 | 0x799860 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x27f, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x27f, 4) | inferred |
| 367 | 0x799860 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x27f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x27f, 4) | inferred |
| 368 | 0x799860 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x27f, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x27f, 4) | inferred |
| 369 | 0x799860 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x27f, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x27f, 4) | inferred |
| 370 | 0x799860 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x27f, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x27f, 4) | inferred |
| 371 | 0x799860 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x27f, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x27f, 4) | inferred |
| 372 | 0x799860 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x27f, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x27f, 4) | inferred |
| 373 | 0x799860 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x27f, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x27f, 4) | inferred |
| 374 | 0x799860 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x27f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x27f, 4) | inferred |
| 375 | 0x799864 | (register, 0x4000, 2) = (ram, 0x32ae90, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x32ae90, 8), (register, 0x4000, 8) | inferred |
| 376 | 0x799864 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x281, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x281, 4) | inferred |
| 377 | 0x799864 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x281, 4) | inferred |
| 378 | 0x799864 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x281, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x281, 4) | inferred |
| 379 | 0x799864 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x281, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x281, 4) | inferred |
| 380 | 0x799864 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x281, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x281, 4) | inferred |
| 381 | 0x799864 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x281, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x281, 4) | inferred |
| 382 | 0x799864 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x281, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x281, 4) | inferred |
| 383 | 0x799864 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x281, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x281, 4) | inferred |
| 384 | 0x799864 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x281, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x281, 4) | inferred |
| 385 | 0x799868 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 386 | 0x799868 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 387 | 0x799874 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 388 | 0x79987c | (unique, 0x1000033a, 4) = int2float((unique, 0x7cb00, 4)) | (unique, 0x1000033a, 4) | (unique, 0x7cb00, 4) | inferred |
| 389 | 0x799880 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 390 | 0x799880 | (unique, 0x1000078d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000078d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x799880 | (unique, 0x10000c35, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x0, 8)) | (unique, 0x10000c35, 8) | (unique, 0x1000078d, 8), (const, 0x0, 8) | inferred |
| 392 | 0x799880 | (unique, 0x10000f8f, 8) = ptrsub((unique, 0x10000c35, 8), (const, 0x0, 8)) | (unique, 0x10000f8f, 8) | (unique, 0x10000c35, 8), (const, 0x0, 8) | inferred |
| 393 | 0x799880 | (unique, 0x100011b7, 8) = ptrsub((unique, 0x10000f8f, 8), (const, 0x0, 8)) | (unique, 0x100011b7, 8) | (unique, 0x10000f8f, 8), (const, 0x0, 8) | inferred |
| 394 | 0x799880 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100011b7, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100011b7, 8), (const, 0x32, 8) | inferred |
| 395 | 0x799884 | (unique, 0x199c00, 4) = float_mult((unique, 0x1000033a, 4), (const, 0x3c000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000033a, 4), (const, 0x3c000000, 4) | inferred |
| 396 | 0x799884 | (unique, 0x1000033e, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (unique, 0x1000033e, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 397 | 0x799888 | (unique, 0x10000342, 4) = float_mult((unique, 0x1000033e, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x10000342, 4) | (unique, 0x1000033e, 4), (const, 0x3e4ccccd, 4) | inferred |
| 398 | 0x79988c | (unique, 0x10000346, 4) = float_mult((ram, 0xcdc580, 4), (unique, 0x10000342, 4)) | (unique, 0x10000346, 4) | (ram, 0xcdc580, 4), (unique, 0x10000342, 4) | inferred |
| 399 | 0x799890 | branch((ram, 0x7998a0, 1)) |  | (ram, 0x7998a0, 1) | inferred |
| 400 | 0x799894 | (unique, 0x100004d4, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3d8d4fdf, 4)) | (unique, 0x100004d4, 4) | (ram, 0xcdc580, 4), (const, 0x3d8d4fdf, 4) | inferred |
| 401 | 0x799898 | (unique, 0x1000034a, 4) = float_sub((unique, 0x10000332, 4), (register, 0x5000, 4)) | (unique, 0x1000034a, 4) | (unique, 0x10000332, 4), (register, 0x5000, 4) | inferred |
| 402 | 0x79989c | (unique, 0x1000034e, 4) = float_mult((unique, 0x1000034a, 4), (unique, 0x100004d4, 4)) | (unique, 0x1000034e, 4) | (unique, 0x1000034a, 4), (unique, 0x100004d4, 4) | inferred |
| 403 | 0x7998a0 | (register, 0x5000, 4) = float_add((unique, 0x1000061b, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000061b, 4), (register, 0x5000, 4) | inferred |
| 404 | 0x7998a0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 405 | 0x7998a0 | (unique, 0x4a500, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x4a500, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 406 | 0x7998a0 | (unique, 0x1000061b, 4) = phi((unique, 0x10000346, 4), (unique, 0x1000034e, 4)) | (unique, 0x1000061b, 4) | (unique, 0x10000346, 4), (unique, 0x1000034e, 4) | inferred |
| 407 | 0x7998a0 | (ram, 0x98dc3c, 4) = phi((ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (ram, 0x98dc3c, 4) | inferred |
| 408 | 0x7998a0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 409 | 0x7998a0 | (ram, 0x98dc24, 2) = phi((ram, 0x98dc24, 2), (ram, 0x98dc24, 2)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (ram, 0x98dc24, 2) | inferred |
| 410 | 0x7998a0 | (ram, 0x98dc38, 4) = phi((ram, 0x98dc38, 4), (ram, 0x98dc38, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (ram, 0x98dc38, 4) | inferred |
| 411 | 0x7998a0 | (ram, 0x9bf020, 4) = phi((ram, 0x9bf020, 4), (ram, 0x9bf020, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (ram, 0x9bf020, 4) | inferred |
| 412 | 0x7998a0 | (ram, 0x9bf048, 4) = phi((ram, 0x9bf048, 4), (ram, 0x9bf048, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (ram, 0x9bf048, 4) | inferred |
| 413 | 0x7998a0 | (ram, 0xcc29c4, 4) = phi((ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4) | inferred |
| 414 | 0x7998a0 | (ram, 0xcc29c8, 4) = phi((ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4) | inferred |
| 415 | 0x7998a0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 416 | 0x7998a8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf800000, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 417 | 0x7998a8 | if ((unique, 0x4100, 1)) goto (ram, 0x7998ac, 1) |  | (ram, 0x7998ac, 1), (unique, 0x4100, 1) | inferred |
| 418 | 0x7998a8 | (unique, 0x1000159f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000159f, 4) | (register, 0x5000, 4) | inferred |
| 419 | 0x7998a8 | (unique, 0x100015a3, 4) = copy((unique, 0x10000623, 4)) | (unique, 0x100015a3, 4) | (unique, 0x10000623, 4) | inferred |
| 420 | 0x7998ac | (unique, 0x1000061f, 4) = phi((unique, 0x1000159f, 4), (unique, 0x100015a3, 4)) | (unique, 0x1000061f, 4) | (unique, 0x1000159f, 4), (unique, 0x100015a3, 4) | inferred |
| 421 | 0x7998b0 | (register, 0x100, 1) = float_less((unique, 0x1000061f, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (unique, 0x1000061f, 4), (const, 0x3f800000, 4) | inferred |
| 422 | 0x7998b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x7998b8 | (unique, 0x1000079d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000079d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x7998b8 | (unique, 0x10000c45, 8) = ptrsub((unique, 0x1000079d, 8), (const, 0x0, 8)) | (unique, 0x10000c45, 8) | (unique, 0x1000079d, 8), (const, 0x0, 8) | inferred |
| 425 | 0x7998b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c45, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c45, 8), (const, 0x4a8, 8) | inferred |
| 426 | 0x7998bc | if ((register, 0x100, 1)) goto (ram, 0x7998c0, 1) |  | (ram, 0x7998c0, 1), (register, 0x100, 1) | inferred |
| 427 | 0x7998bc | (register, 0x5060, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5060, 4) | (const, 0xbf800000, 4) | inferred |
| 428 | 0x7998c0 | (register, 0x5060, 4) = phi((register, 0x5140, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (register, 0x5060, 4) | inferred |
| 429 | 0x7998c4 | (unique, 0x138c00, 1) = float_less((const, 0xbf800000, 4), (register, 0x5000, 4)) | (unique, 0x138c00, 1) | (const, 0xbf800000, 4), (register, 0x5000, 4) | inferred |
| 430 | 0x7998c4 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 431 | 0x7998c4 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 432 | 0x7998c4 | if ((unique, 0x138c00, 1)) goto (ram, 0x7998c8, 1) |  | (ram, 0x7998c8, 1), (unique, 0x138c00, 1) | inferred |
| 433 | 0x7998c4 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 434 | 0x7998c4 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 435 | 0x7998c4 | (unique, 0x1b500, 1) = float_nan((unique, 0x1000061f, 4)) | (unique, 0x1b500, 1) | (unique, 0x1000061f, 4) | inferred |
| 436 | 0x7998c4 | if ((unique, 0x10000670, 1)) goto (ram, 0x7998c8, 1) |  | (ram, 0x7998c8, 1), (unique, 0x10000670, 1) | inferred |
| 437 | 0x7998c4 | (register, 0x100, 1) = float_less((unique, 0x1000061f, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (unique, 0x1000061f, 4), (const, 0x3f800000, 4) | inferred |
| 438 | 0x7998c4 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 439 | 0x7998c4 | (unique, 0x10000670, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000670, 1) | (unique, 0x1b500, 1) | inferred |
| 440 | 0x7998c8 | (unique, 0x3b00, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3b00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 441 | 0x7998c8 | if ((unique, 0x3b00, 1)) goto (ram, 0x7998cc, 1) |  | (ram, 0x7998cc, 1), (unique, 0x3b00, 1) | inferred |
| 442 | 0x7998c8 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 443 | 0x7998c8 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 444 | 0x7998c8 | (unique, 0x10001553, 4) = copy((register, 0x5060, 4)) | (unique, 0x10001553, 4) | (register, 0x5060, 4) | inferred |
| 445 | 0x7998c8 | (unique, 0x10001557, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001557, 4) | (register, 0x5000, 4) | inferred |
| 446 | 0x7998cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 447 | 0x7998cc | (register, 0x5000, 4) = phi((unique, 0x10001553, 4), (unique, 0x10001557, 4)) | (register, 0x5000, 4) | (unique, 0x10001553, 4), (unique, 0x10001557, 4) | inferred |
| 448 | 0x7998cc | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x326, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x326, 4) | inferred |
| 449 | 0x7998cc | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x326, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x326, 4) | inferred |
| 450 | 0x7998cc | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x326, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x326, 4) | inferred |
| 451 | 0x7998cc | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x326, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x326, 4) | inferred |
| 452 | 0x7998cc | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x326, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x326, 4) | inferred |
| 453 | 0x7998cc | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x326, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x326, 4) | inferred |
| 454 | 0x7998cc | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x326, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x326, 4) | inferred |
| 455 | 0x7998cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x326, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x326, 4) | inferred |
| 456 | 0x7998cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbc8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbc8, 8) | inferred |
| 457 | 0x7998d0 | (unique, 0x100004e0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 458 | 0x7998d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xa0, 8) | inferred |
| 459 | 0x7998e0 | (register, 0x5120, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5120, 4) | (const, 0x3dcccccd, 4) | inferred |
| 460 | 0x7998e4 | (unique, 0x10000356, 4) = float_mult((unique, 0x100004e0, 4), (const, 0xc0490fdb, 4)) | (unique, 0x10000356, 4) | (unique, 0x100004e0, 4), (const, 0xc0490fdb, 4) | inferred |
| 461 | 0x7998e8 | (unique, 0x1000035a, 4) = float_div((unique, 0x10000356, 4), (const, 0x43340000, 4)) | (unique, 0x1000035a, 4) | (unique, 0x10000356, 4), (const, 0x43340000, 4) | inferred |
| 462 | 0x7998ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000035a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x1000035a, 4) | inferred |
| 463 | 0x7998f0 | (unique, 0x1000035e, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5100, 4)) | (unique, 0x1000035e, 4) | (const, 0x3f800000, 4), (register, 0x5100, 4) | inferred |
| 464 | 0x7998f4 | (unique, 0x177b00, 1) = float_lessequal((unique, 0x1000035e, 4), (const, 0x3dcccccd, 4)) | (unique, 0x177b00, 1) | (unique, 0x1000035e, 4), (const, 0x3dcccccd, 4) | inferred |
| 465 | 0x7998f4 | if ((unique, 0x177b00, 1)) goto (ram, 0x7998f8, 1) |  | (ram, 0x7998f8, 1), (unique, 0x177b00, 1) | inferred |
| 466 | 0x7998f4 | (unique, 0x100015af, 4) = copy((unique, 0x1000035e, 4)) | (unique, 0x100015af, 4) | (unique, 0x1000035e, 4) | inferred |
| 467 | 0x7998f4 | (unique, 0x100015b3, 4) = copy((register, 0x5120, 4)) | (unique, 0x100015b3, 4) | (register, 0x5120, 4) | inferred |
| 468 | 0x7998f8 | (register, 0x5000, 4) = float_mult((unique, 0x1000062b, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000062b, 4), (register, 0x5000, 4) | inferred |
| 469 | 0x7998f8 | (unique, 0x1000062b, 4) = phi((unique, 0x100015af, 4), (unique, 0x100015b3, 4)) | (unique, 0x1000062b, 4) | (unique, 0x100015af, 4), (unique, 0x100015b3, 4) | inferred |
| 470 | 0x7998fc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 471 | 0x799900 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 472 | 0x799900 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x36b, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x36b, 4) | inferred |
| 473 | 0x799900 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x36b, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x36b, 4) | inferred |
| 474 | 0x799900 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x36b, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x36b, 4) | inferred |
| 475 | 0x799900 | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x36b, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x36b, 4) | inferred |
| 476 | 0x799900 | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x36b, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x36b, 4) | inferred |
| 477 | 0x799900 | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x36b, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x36b, 4) | inferred |
| 478 | 0x799900 | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x36b, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x36b, 4) | inferred |
| 479 | 0x799900 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x36b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x36b, 4) | inferred |
| 480 | 0x799900 | (unique, 0x100007bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 481 | 0x799900 | (unique, 0x10000c55, 8) = ptrsub((unique, 0x100007bd, 8), (const, 0x0, 8)) | (unique, 0x10000c55, 8) | (unique, 0x100007bd, 8), (const, 0x0, 8) | inferred |
| 482 | 0x799900 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c55, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c55, 8), (const, 0x600, 8) | inferred |
| 483 | 0x799904 | if ((register, 0x108, 1)) goto (ram, 0x799938, 1) |  | (ram, 0x799938, 1), (register, 0x108, 1) | inferred |
| 484 | 0x79990c | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (register, 0x4000, 4) | inferred |
| 485 | 0x79990c | (register, 0x4000, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4000, 4) | (register, 0x4008, 1) | inferred |
| 486 | 0x79990c | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x370, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x370, 4) | inferred |
| 487 | 0x79990c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x370, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x370, 4) | inferred |
| 488 | 0x79990c | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x370, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x370, 4) | inferred |
| 489 | 0x79990c | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x370, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x370, 4) | inferred |
| 490 | 0x79990c | (ram, 0x9bf020, 4) = indirect((ram, 0x9bf020, 4), (const, 0x370, 4)) | (ram, 0x9bf020, 4) | (ram, 0x9bf020, 4), (const, 0x370, 4) | inferred |
| 491 | 0x79990c | (ram, 0x9bf048, 4) = indirect((ram, 0x9bf048, 4), (const, 0x370, 4)) | (ram, 0x9bf048, 4) | (ram, 0x9bf048, 4), (const, 0x370, 4) | inferred |
| 492 | 0x79990c | (ram, 0xcc29c4, 4) = indirect((ram, 0xcc29c4, 4), (const, 0x370, 4)) | (ram, 0xcc29c4, 4) | (ram, 0xcc29c4, 4), (const, 0x370, 4) | inferred |
| 493 | 0x79990c | (ram, 0xcc29c8, 4) = indirect((ram, 0xcc29c8, 4), (const, 0x370, 4)) | (ram, 0xcc29c8, 4) | (ram, 0xcc29c8, 4), (const, 0x370, 4) | inferred |
| 494 | 0x79990c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x370, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x370, 4) | inferred |
| 495 | 0x799910 | (register, 0x4000, 2) = (ram, 0x31f6f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 2) | (ram, 0x31f6f0, 8), (register, 0x4000, 8) | inferred |
| 496 | 0x799910 | (ram, 0x98dc3c, 4) = indirect((ram, 0x98dc3c, 4), (const, 0x372, 4)) | (ram, 0x98dc3c, 4) | (ram, 0x98dc3c, 4), (const, 0x372, 4) | inferred |
| 497 | 0x799910 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x372, 4) | inferred |
| 498 | 0x799910 | (ram, 0x98dc24, 2) = indirect((ram, 0x98dc24, 2), (const, 0x372, 4)) | (ram, 0x98dc24, 2) | (ram, 0x98dc24, 2), (const, 0x372, 4) | inferred |
| 499 | 0x799910 | (ram, 0x98dc38, 4) = indirect((ram, 0x98dc38, 4), (const, 0x372, 4)) | (ram, 0x98dc38, 4) | (ram, 0x98dc38, 4), (const, 0x372, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 122 | **Edges:** 194

```mermaid
flowchart TD
    BB0["Block 0\n0x799628\n0x7996a0"]
    BB1["Block 1\n0x799790\n0x7997a4"]
    BB2["Block 2\n0x7996a4\n0x7996f8"]
    BB3["Block 3\n0x7996f8\n0x7996f8"]
    BB4["Block 4\n0x7996fc\n0x799710"]
    BB5["Block 5\n0x799710\n0x799710"]
    BB6["Block 6\n0x799714\n0x799724"]
    BB7["Block 7\n0x799724\n0x799724"]
    BB8["Block 8\n0x799728\n0x799760"]
    BB9["Block 9\n0x799760\n0x799760"]
    BB10["Block 10\n0x799764\n0x799784"]
    BB11["Block 11\n0x799784\n0x799788"]
    BB12["Block 12\n0x7997a8\n0x7997e4"]
    BB13["Block 13\n0x7997e4\n0x7997e4"]
    BB14["Block 14\n0x7997e8\n0x7997f4"]
    BB15["Block 15\n0x7997f4\n0x7997f4"]
    BB16["Block 16\n0x7997f8\n0x7997f8"]
    BB17["Block 17\n0x7997f8\n0x7997f8"]
    BB18["Block 18\n0x7997fc\n0x799804"]
    BB19["Block 19\n0x799804\n0x799804"]
    BB20["Block 20\n0x799804\n0x799804"]
    BB21["Block 21\n0x799808\n0x79980c"]
    BB22["Block 22\n0x79980c\n0x79980c"]
    BB23["Block 23\n0x799810\n0x799840"]
    BB24["Block 24\n0x799894\n0x79989c"]
    BB25["Block 25\n0x799844\n0x799890"]
    BB26["Block 26\n0x7998a0\n0x7998a8"]
    BB27["Block 27\n0x7998a8\n0x7998a8"]
    BB28["Block 28\n0x7998ac\n0x7998bc"]
    BB29["Block 29\n0x7998bc\n0x7998bc"]
    BB30["Block 30\n0x7998c0\n0x7998c4"]
    BB31["Block 31\n0x7998c4\n0x7998c4"]
    BB32["Block 32\n0x7998c4\n0x7998c4"]
    BB33["Block 33\n0x7998c8\n0x7998c8"]
    BB34["Block 34\n0x7998c8\n0x7998c8"]
    BB35["Block 35\n0x7998cc\n0x7998f4"]
    BB36["Block 36\n0x7998f4\n0x7998f4"]
    BB37["Block 37\n0x7998f8\n0x799904"]
    BB38["Block 38\n0x799908\n0x799918"]
    BB39["Block 39\n0x79991c\n0x799934"]
    BB40["Block 40\n0x799938\n0x799940"]
    BB41["Block 41\n0x7999a8\n0x7999d8"]
    BB42["Block 42\n0x799944\n0x799958"]
    BB43["Block 43\n0x79995c\n0x799960"]
    BB44["Block 44\n0x799964\n0x799970"]
    BB45["Block 45\n0x799974\n0x79997c"]
    BB46["Block 46\n0x799980\n0x79998c"]
    BB47["Block 47\n0x799990\n0x79999c"]
    BB48["Block 48\n0x7999a0\n0x7999a4"]
    BB49["Block 49\n0x7999dc\n0x7999f8"]
    BB50["Block 50\n0x7999f8\n0x7999f8"]
    BB51["Block 51\n0x7999f8\n0x799a1c"]
    BB52["Block 52\n0x799a1c\n0x799a1c"]
    BB53["Block 53\n0x799a1c\n0x799a20"]
    BB54["Block 54\n0x799a24\n0x799a34"]
    BB55["Block 55\n0x799a68\n0x799a70"]
    BB56["Block 56\n0x799a38\n0x799a48"]
    BB57["Block 57\n0x799a4c\n0x799a54"]
    BB58["Block 58\n0x799a74\n0x799a78"]
    BB59["Block 59\n0x799a58\n0x799a60"]
    BB60["Block 60\n0x799a7c\n0x799a84"]
    BB61["Block 61\n0x799a88\n0x799a90"]
    BB62["Block 62\n0x799a94\n0x799a9c"]
    BB63["Block 63\n0x799aa0\n0x799aa8"]
    BB64["Block 64\n0x799aac\n0x799ab8"]
    BB65["Block 65\n0x799abc\n0x799ac4"]
    BB66["Block 66\n0x799e78\n0x799e80"]
    BB67["Block 67\n0x799e84\n0x799e9c"]
    BB68["Block 68\n0x799ea0\n0x799ea4"]
    BB69["Block 69\n0x799ec0\n0x799ec8"]
    BB70["Block 70\n0x799ea8\n0x799ebc"]
    BB71["Block 71\n0x799ac8\n0x799ad0"]
    BB72["Block 72\n0x799b20\n0x799b20"]
    BB73["Block 73\n0x799b24\n0x799b28"]
    BB74["Block 74\n0x799b2c\n0x799b44"]
    BB75["Block 75\n0x799b48\n0x799b7c"]
    BB76["Block 76\n0x799b80\n0x799b80"]
    BB77["Block 77\n0x799ad4\n0x799aec"]
    BB78["Block 78\n0x799af0\n0x799b1c"]
    BB79["Block 79\n0x799b84\n0x799b8c"]
    BB80["Block 80\n0x799b90\n0x799b94"]
    BB81["Block 81\n0x799b98\n0x799ba0"]
    BB82["Block 82\n0x799ba4\n0x799bb0"]
    BB83["Block 83\n0x799bb4\n0x799bc4"]
    BB84["Block 84\n0x799bc8\n0x799bfc"]
    BB85["Block 85\n0x799bfc\n0x799bfc"]
    BB86["Block 86\n0x799c00\n0x799c08"]
    BB87["Block 87\n0x799c08\n0x799c08"]
    BB88["Block 88\n0x799c08\n0x799c0c"]
    BB89["Block 89\n0x799c10\n0x799c1c"]
    BB90["Block 90\n0x799c20\n0x799c30"]
    BB91["Block 91\n0x799c34\n0x799c58"]
    BB92["Block 92\n0x799c58\n0x799c58"]
    BB93["Block 93\n0x799c5c\n0x799c64"]
    BB94["Block 94\n0x799c68\n0x799c70"]
    BB95["Block 95\n0x799c74\n0x799cbc"]
    BB96["Block 96\n0x799cbc\n0x799cbc"]
    BB97["Block 97\n0x799cc0\n0x799cc4"]
    BB98["Block 98\n0x799cc4\n0x799cc4"]
    BB99["Block 99\n0x799cc8\n0x799ccc"]
    BB100["Block 100\n0x799ccc\n0x799ccc"]
    BB101["Block 101\n0x799ccc\n0x799ccc"]
    BB102["Block 102\n0x799cd0\n0x799cd0"]
    BB103["Block 103\n0x799cd0\n0x799cd0"]
    BB104["Block 104\n0x799cd4\n0x799ce4"]
    BB105["Block 105\n0x799ce8\n0x799cf8"]
    BB106["Block 106\n0x799cfc\n0x799d10"]
    BB107["Block 107\n0x799d14\n0x799d18"]
    BB108["Block 108\n0x799d1c\n0x799d30"]
    BB109["Block 109\n0x799d34\n0x799d44"]
    BB110["Block 110\n0x799d48\n0x799d70"]
    BB111["Block 111\n0x799d74\n0x799d78"]
    BB112["Block 112\n0x799d7c\n0x799d80"]
    BB113["Block 113\n0x799d84\n0x799da0"]
    BB114["Block 114\n0x799da4\n0x799db8"]
    BB115["Block 115\n0x799dbc\n0x799dd0"]
    BB116["Block 116\n0x799dd4\n0x799dd8"]
    BB117["Block 117\n0x799ddc\n0x799ddc"]
    BB118["Block 118\n0x799de0\n0x799df0"]
    BB119["Block 119\n0x799df4\n0x799e38"]
    BB120["Block 120\n0x799e3c\n0x799e50"]
    BB121["Block 121\n0x799e54\n0x799e74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB12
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
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB58
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB59
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"branch false"| BB71
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB71
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB71
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB71
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB71
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB71
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB71
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB76
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB79
    BB70 -->|"fallthrough"| BB79
    BB71 -->|"branch false"| BB77
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB79
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB79
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB79
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB79
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB108
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB82
    BB81 -->|"branch false"| BB94
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB89
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB89
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB106
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB106
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB106
    BB94 -->|"branch false"| BB106
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB103
    BB99 -->|"branch true"| BB101
    BB100 -->|"branch false"| BB103
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB103
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB113
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB113
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB118
    BB113 -->|"branch false"| BB117
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB117
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB118
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB121
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB121
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x799628 | 0x7996a0 | 0 | 2 |
| 1 | 0x799790 | 0x7997a4 | 1 | 1 |
| 2 | 0x7996a4 | 0x7996f8 | 1 | 2 |
| 3 | 0x7996f8 | 0x7996f8 | 1 | 1 |
| 4 | 0x7996fc | 0x799710 | 2 | 2 |
| 5 | 0x799710 | 0x799710 | 1 | 1 |
| 6 | 0x799714 | 0x799724 | 2 | 2 |
| 7 | 0x799724 | 0x799724 | 1 | 1 |
| 8 | 0x799728 | 0x799760 | 2 | 2 |
| 9 | 0x799760 | 0x799760 | 1 | 1 |
| 10 | 0x799764 | 0x799784 | 2 | 2 |
| 11 | 0x799784 | 0x799788 | 1 | 1 |
| 12 | 0x7997a8 | 0x7997e4 | 3 | 2 |
| 13 | 0x7997e4 | 0x7997e4 | 1 | 1 |
| 14 | 0x7997e8 | 0x7997f4 | 2 | 2 |
| 15 | 0x7997f4 | 0x7997f4 | 1 | 1 |
| 16 | 0x7997f8 | 0x7997f8 | 2 | 2 |
| 17 | 0x7997f8 | 0x7997f8 | 1 | 1 |
| 18 | 0x7997fc | 0x799804 | 2 | 2 |
| 19 | 0x799804 | 0x799804 | 1 | 2 |
| 20 | 0x799804 | 0x799804 | 1 | 1 |
| 21 | 0x799808 | 0x79980c | 3 | 2 |
| 22 | 0x79980c | 0x79980c | 1 | 1 |
| 23 | 0x799810 | 0x799840 | 2 | 2 |
| 24 | 0x799894 | 0x79989c | 1 | 1 |
| 25 | 0x799844 | 0x799890 | 1 | 1 |
| 26 | 0x7998a0 | 0x7998a8 | 2 | 2 |
| 27 | 0x7998a8 | 0x7998a8 | 1 | 1 |
| 28 | 0x7998ac | 0x7998bc | 2 | 2 |
| 29 | 0x7998bc | 0x7998bc | 1 | 1 |
| 30 | 0x7998c0 | 0x7998c4 | 2 | 2 |
| 31 | 0x7998c4 | 0x7998c4 | 1 | 2 |
| 32 | 0x7998c4 | 0x7998c4 | 1 | 1 |
| 33 | 0x7998c8 | 0x7998c8 | 3 | 2 |
| 34 | 0x7998c8 | 0x7998c8 | 1 | 1 |
| 35 | 0x7998cc | 0x7998f4 | 2 | 2 |
| 36 | 0x7998f4 | 0x7998f4 | 1 | 1 |
| 37 | 0x7998f8 | 0x799904 | 2 | 2 |
| 38 | 0x799908 | 0x799918 | 1 | 2 |
| 39 | 0x79991c | 0x799934 | 1 | 1 |
| 40 | 0x799938 | 0x799940 | 3 | 2 |
| 41 | 0x7999a8 | 0x7999d8 | 1 | 1 |
| 42 | 0x799944 | 0x799958 | 1 | 2 |
| 43 | 0x79995c | 0x799960 | 1 | 1 |
| 44 | 0x799964 | 0x799970 | 2 | 2 |
| 45 | 0x799974 | 0x79997c | 1 | 1 |
| 46 | 0x799980 | 0x79998c | 2 | 2 |
| 47 | 0x799990 | 0x79999c | 1 | 2 |
| 48 | 0x7999a0 | 0x7999a4 | 1 | 1 |
| 49 | 0x7999dc | 0x7999f8 | 4 | 2 |
| 50 | 0x7999f8 | 0x7999f8 | 1 | 1 |
| 51 | 0x7999f8 | 0x799a1c | 2 | 2 |
| 52 | 0x799a1c | 0x799a1c | 1 | 1 |
| 53 | 0x799a1c | 0x799a20 | 2 | 2 |
| 54 | 0x799a24 | 0x799a34 | 1 | 2 |
| 55 | 0x799a68 | 0x799a70 | 2 | 2 |
| 56 | 0x799a38 | 0x799a48 | 1 | 2 |
| 57 | 0x799a4c | 0x799a54 | 1 | 2 |
| 58 | 0x799a74 | 0x799a78 | 2 | 1 |
| 59 | 0x799a58 | 0x799a60 | 3 | 2 |
| 60 | 0x799a7c | 0x799a84 | 2 | 2 |
| 61 | 0x799a88 | 0x799a90 | 1 | 2 |
| 62 | 0x799a94 | 0x799a9c | 1 | 2 |
| 63 | 0x799aa0 | 0x799aa8 | 1 | 2 |
| 64 | 0x799aac | 0x799ab8 | 1 | 2 |
| 65 | 0x799abc | 0x799ac4 | 1 | 2 |
| 66 | 0x799e78 | 0x799e80 | 1 | 2 |
| 67 | 0x799e84 | 0x799e9c | 1 | 1 |
| 68 | 0x799ea0 | 0x799ea4 | 1 | 2 |
| 69 | 0x799ec0 | 0x799ec8 | 1 | 1 |
| 70 | 0x799ea8 | 0x799ebc | 1 | 1 |
| 71 | 0x799ac8 | 0x799ad0 | 7 | 2 |
| 72 | 0x799b20 | 0x799b20 | 1 | 2 |
| 73 | 0x799b24 | 0x799b28 | 1 | 2 |
| 74 | 0x799b2c | 0x799b44 | 1 | 2 |
| 75 | 0x799b48 | 0x799b7c | 1 | 1 |
| 76 | 0x799b80 | 0x799b80 | 2 | 1 |
| 77 | 0x799ad4 | 0x799aec | 1 | 2 |
| 78 | 0x799af0 | 0x799b1c | 1 | 1 |
| 79 | 0x799b84 | 0x799b8c | 8 | 2 |
| 80 | 0x799b90 | 0x799b94 | 1 | 2 |
| 81 | 0x799b98 | 0x799ba0 | 1 | 2 |
| 82 | 0x799ba4 | 0x799bb0 | 2 | 2 |
| 83 | 0x799bb4 | 0x799bc4 | 1 | 2 |
| 84 | 0x799bc8 | 0x799bfc | 1 | 2 |
| 85 | 0x799bfc | 0x799bfc | 1 | 1 |
| 86 | 0x799c00 | 0x799c08 | 2 | 2 |
| 87 | 0x799c08 | 0x799c08 | 1 | 1 |
| 88 | 0x799c08 | 0x799c0c | 2 | 1 |
| 89 | 0x799c10 | 0x799c1c | 3 | 2 |
| 90 | 0x799c20 | 0x799c30 | 1 | 2 |
| 91 | 0x799c34 | 0x799c58 | 1 | 2 |
| 92 | 0x799c58 | 0x799c58 | 1 | 1 |
| 93 | 0x799c5c | 0x799c64 | 2 | 1 |
| 94 | 0x799c68 | 0x799c70 | 1 | 2 |
| 95 | 0x799c74 | 0x799cbc | 1 | 2 |
| 96 | 0x799cbc | 0x799cbc | 1 | 1 |
| 97 | 0x799cc0 | 0x799cc4 | 2 | 2 |
| 98 | 0x799cc4 | 0x799cc4 | 1 | 1 |
| 99 | 0x799cc8 | 0x799ccc | 2 | 2 |
| 100 | 0x799ccc | 0x799ccc | 1 | 2 |
| 101 | 0x799ccc | 0x799ccc | 1 | 1 |
| 102 | 0x799cd0 | 0x799cd0 | 3 | 2 |
| 103 | 0x799cd0 | 0x799cd0 | 1 | 1 |
| 104 | 0x799cd4 | 0x799ce4 | 2 | 2 |
| 105 | 0x799ce8 | 0x799cf8 | 1 | 1 |
| 106 | 0x799cfc | 0x799d10 | 6 | 2 |
| 107 | 0x799d14 | 0x799d18 | 1 | 1 |
| 108 | 0x799d1c | 0x799d30 | 3 | 2 |
| 109 | 0x799d34 | 0x799d44 | 1 | 2 |
| 110 | 0x799d48 | 0x799d70 | 1 | 2 |
| 111 | 0x799d74 | 0x799d78 | 1 | 1 |
| 112 | 0x799d7c | 0x799d80 | 2 | 1 |
| 113 | 0x799d84 | 0x799da0 | 2 | 2 |
| 114 | 0x799da4 | 0x799db8 | 1 | 2 |
| 115 | 0x799dbc | 0x799dd0 | 1 | 2 |
| 116 | 0x799dd4 | 0x799dd8 | 1 | 1 |
| 117 | 0x799ddc | 0x799ddc | 3 | 1 |
| 118 | 0x799de0 | 0x799df0 | 3 | 2 |
| 119 | 0x799df4 | 0x799e38 | 1 | 2 |
| 120 | 0x799e3c | 0x799e50 | 1 | 1 |
| 121 | 0x799e54 | 0x799e74 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 73 | **Edges:** 118

```mermaid
flowchart TD
    BB0["Block 0\n0x799628\n0x7996a3"]
    BB1["Block 1\n0x7996a4\n0x79978f"]
    BB2["Block 2\n0x799790\n0x7997a7"]
    BB3["Block 3\n0x7997a8\n0x799843"]
    BB4["Block 4\n0x799844\n0x799893"]
    BB5["Block 5\n0x799894\n0x79989f"]
    BB6["Block 6\n0x7998a0\n0x799907"]
    BB7["Block 7\n0x799908\n0x79991b"]
    BB8["Block 8\n0x79991c\n0x799937"]
    BB9["Block 9\n0x799938\n0x799943"]
    BB10["Block 10\n0x799944\n0x79995b"]
    BB11["Block 11\n0x79995c\n0x799963"]
    BB12["Block 12\n0x799964\n0x799973"]
    BB13["Block 13\n0x799974\n0x79997f"]
    BB14["Block 14\n0x799980\n0x79998f"]
    BB15["Block 15\n0x799990\n0x79999f"]
    BB16["Block 16\n0x7999a0\n0x7999a7"]
    BB17["Block 17\n0x7999a8\n0x7999db"]
    BB18["Block 18\n0x7999dc\n0x799a23"]
    BB19["Block 19\n0x799a24\n0x799a37"]
    BB20["Block 20\n0x799a38\n0x799a4b"]
    BB21["Block 21\n0x799a4c\n0x799a57"]
    BB22["Block 22\n0x799a58\n0x799a63"]
    BB23["Block 23\n0x799a64\n0x799a67"]
    BB24["Block 24\n0x799a68\n0x799a73"]
    BB25["Block 25\n0x799a74\n0x799a7b"]
    BB26["Block 26\n0x799a7c\n0x799a87"]
    BB27["Block 27\n0x799a88\n0x799a93"]
    BB28["Block 28\n0x799a94\n0x799a9f"]
    BB29["Block 29\n0x799aa0\n0x799aab"]
    BB30["Block 30\n0x799aac\n0x799abb"]
    BB31["Block 31\n0x799abc\n0x799ac7"]
    BB32["Block 32\n0x799ac8\n0x799ad3"]
    BB33["Block 33\n0x799ad4\n0x799aef"]
    BB34["Block 34\n0x799af0\n0x799b1f"]
    BB35["Block 35\n0x799b20\n0x799b23"]
    BB36["Block 36\n0x799b24\n0x799b2b"]
    BB37["Block 37\n0x799b2c\n0x799b47"]
    BB38["Block 38\n0x799b48\n0x799b7f"]
    BB39["Block 39\n0x799b80\n0x799b83"]
    BB40["Block 40\n0x799b84\n0x799b8f"]
    BB41["Block 41\n0x799b90\n0x799b97"]
    BB42["Block 42\n0x799b98\n0x799ba3"]
    BB43["Block 43\n0x799ba4\n0x799bb3"]
    BB44["Block 44\n0x799bb4\n0x799bc7"]
    BB45["Block 45\n0x799bc8\n0x799c0f"]
    BB46["Block 46\n0x799c10\n0x799c1f"]
    BB47["Block 47\n0x799c20\n0x799c33"]
    BB48["Block 48\n0x799c34\n0x799c67"]
    BB49["Block 49\n0x799c68\n0x799c73"]
    BB50["Block 50\n0x799c74\n0x799ce7"]
    BB51["Block 51\n0x799ce8\n0x799cfb"]
    BB52["Block 52\n0x799cfc\n0x799d13"]
    BB53["Block 53\n0x799d14\n0x799d1b"]
    BB54["Block 54\n0x799d1c\n0x799d33"]
    BB55["Block 55\n0x799d34\n0x799d47"]
    BB56["Block 56\n0x799d48\n0x799d73"]
    BB57["Block 57\n0x799d74\n0x799d7b"]
    BB58["Block 58\n0x799d7c\n0x799d83"]
    BB59["Block 59\n0x799d84\n0x799da3"]
    BB60["Block 60\n0x799da4\n0x799dbb"]
    BB61["Block 61\n0x799dbc\n0x799dd3"]
    BB62["Block 62\n0x799dd4\n0x799ddb"]
    BB63["Block 63\n0x799ddc\n0x799ddf"]
    BB64["Block 64\n0x799de0\n0x799df3"]
    BB65["Block 65\n0x799df4\n0x799e3b"]
    BB66["Block 66\n0x799e3c\n0x799e53"]
    BB67["Block 67\n0x799e54\n0x799e77"]
    BB68["Block 68\n0x799e78\n0x799e83"]
    BB69["Block 69\n0x799e84\n0x799e9f"]
    BB70["Block 70\n0x799ea0\n0x799ea7"]
    BB71["Block 71\n0x799ea8\n0x799ebf"]
    BB72["Block 72\n0x799ec0\n0x799ecb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"CONDITIONAL JUMP"| BB22
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB68
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB40
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB40
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB54
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB52
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB64
    BB59 -->|"CONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB39
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB40
    BB72 -->|"UNCONDITIONAL JUMP"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x799628 | 0x7996a3 | 31 |
| 1 | 0x7996a4 | 0x79978f | 59 |
| 2 | 0x799790 | 0x7997a7 | 6 |
| 3 | 0x7997a8 | 0x799843 | 39 |
| 4 | 0x799844 | 0x799893 | 20 |
| 5 | 0x799894 | 0x79989f | 3 |
| 6 | 0x7998a0 | 0x799907 | 26 |
| 7 | 0x799908 | 0x79991b | 5 |
| 8 | 0x79991c | 0x799937 | 7 |
| 9 | 0x799938 | 0x799943 | 3 |
| 10 | 0x799944 | 0x79995b | 6 |
| 11 | 0x79995c | 0x799963 | 2 |
| 12 | 0x799964 | 0x799973 | 4 |
| 13 | 0x799974 | 0x79997f | 3 |
| 14 | 0x799980 | 0x79998f | 4 |
| 15 | 0x799990 | 0x79999f | 4 |
| 16 | 0x7999a0 | 0x7999a7 | 2 |
| 17 | 0x7999a8 | 0x7999db | 13 |
| 18 | 0x7999dc | 0x799a23 | 18 |
| 19 | 0x799a24 | 0x799a37 | 5 |
| 20 | 0x799a38 | 0x799a4b | 5 |
| 21 | 0x799a4c | 0x799a57 | 3 |
| 22 | 0x799a58 | 0x799a63 | 3 |
| 23 | 0x799a64 | 0x799a67 | 1 |
| 24 | 0x799a68 | 0x799a73 | 3 |
| 25 | 0x799a74 | 0x799a7b | 2 |
| 26 | 0x799a7c | 0x799a87 | 3 |
| 27 | 0x799a88 | 0x799a93 | 3 |
| 28 | 0x799a94 | 0x799a9f | 3 |
| 29 | 0x799aa0 | 0x799aab | 3 |
| 30 | 0x799aac | 0x799abb | 4 |
| 31 | 0x799abc | 0x799ac7 | 3 |
| 32 | 0x799ac8 | 0x799ad3 | 3 |
| 33 | 0x799ad4 | 0x799aef | 7 |
| 34 | 0x799af0 | 0x799b1f | 12 |
| 35 | 0x799b20 | 0x799b23 | 1 |
| 36 | 0x799b24 | 0x799b2b | 2 |
| 37 | 0x799b2c | 0x799b47 | 7 |
| 38 | 0x799b48 | 0x799b7f | 14 |
| 39 | 0x799b80 | 0x799b83 | 1 |
| 40 | 0x799b84 | 0x799b8f | 3 |
| 41 | 0x799b90 | 0x799b97 | 2 |
| 42 | 0x799b98 | 0x799ba3 | 3 |
| 43 | 0x799ba4 | 0x799bb3 | 4 |
| 44 | 0x799bb4 | 0x799bc7 | 5 |
| 45 | 0x799bc8 | 0x799c0f | 18 |
| 46 | 0x799c10 | 0x799c1f | 4 |
| 47 | 0x799c20 | 0x799c33 | 5 |
| 48 | 0x799c34 | 0x799c67 | 13 |
| 49 | 0x799c68 | 0x799c73 | 3 |
| 50 | 0x799c74 | 0x799ce7 | 29 |
| 51 | 0x799ce8 | 0x799cfb | 5 |
| 52 | 0x799cfc | 0x799d13 | 6 |
| 53 | 0x799d14 | 0x799d1b | 2 |
| 54 | 0x799d1c | 0x799d33 | 6 |
| 55 | 0x799d34 | 0x799d47 | 5 |
| 56 | 0x799d48 | 0x799d73 | 11 |
| 57 | 0x799d74 | 0x799d7b | 2 |
| 58 | 0x799d7c | 0x799d83 | 2 |
| 59 | 0x799d84 | 0x799da3 | 8 |
| 60 | 0x799da4 | 0x799dbb | 6 |
| 61 | 0x799dbc | 0x799dd3 | 6 |
| 62 | 0x799dd4 | 0x799ddb | 2 |
| 63 | 0x799ddc | 0x799ddf | 1 |
| 64 | 0x799de0 | 0x799df3 | 5 |
| 65 | 0x799df4 | 0x799e3b | 18 |
| 66 | 0x799e3c | 0x799e53 | 6 |
| 67 | 0x799e54 | 0x799e77 | 9 |
| 68 | 0x799e78 | 0x799e83 | 3 |
| 69 | 0x799e84 | 0x799e9f | 7 |
| 70 | 0x799ea0 | 0x799ea7 | 2 |
| 71 | 0x799ea8 | 0x799ebf | 6 |
| 72 | 0x799ec0 | 0x799ecb | 3 |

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
| 0 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 40 | 49 |
| 53 | 54 |
| 53 | 55 |
| 54 | 56 |
| 56 | 57 |
| 53 | 58 |
| 53 | 59 |
| 53 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 68 | 70 |
| 53 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 53 | 76 |
| 71 | 77 |
| 77 | 78 |
| 53 | 79 |
| 79 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 84 | 86 |
| 89 | 90 |
| 90 | 91 |
| 91 | 92 |
| 91 | 93 |
| 81 | 94 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 97 | 98 |
| 97 | 99 |
| 104 | 105 |
| 106 | 107 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 110 | 112 |
| 108 | 113 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 113 | 117 |
| 108 | 118 |
| 118 | 119 |
| 119 | 120 |
| 118 | 121 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CtrlNum | typedef uint8 uchar |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32ae90, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x3275d0, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32ae90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x32ae90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x31f6f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326690, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessControlInputs["ProcessControlInputs"]
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessControlInputs -->|"call"| GetSteeringLeftRight_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetSteeringUpDown_callee["GetSteeringUpDown"]
    ProcessControlInputs -->|"call"| GetSteeringUpDown_callee
    GetInputType_callee["GetInputType"]
    ProcessControlInputs -->|"call"| GetInputType_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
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
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessControlInputs -->|"call"| GetSteeringLeftRight_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetSteeringLeftRight_callee["GetSteeringLeftRight"]
    ProcessControlInputs -->|"call"| GetSteeringLeftRight_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetHandBrake_callee["GetHandBrake"]
    ProcessControlInputs -->|"call"| GetHandBrake_callee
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
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControlInputs -->|"call"| GetAccelerate_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetBrake_callee["GetBrake"]
    ProcessControlInputs -->|"call"| GetBrake_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    ProcessControlInputs -->|"call"| FindGroundZFor3DCoord_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControlInputs -->|"call"| GetAccelerate_callee
    IsReleased_callee["IsReleased"]
    ProcessControlInputs -->|"call"| IsReleased_callee
    IsReleased_callee["IsReleased"]
    ProcessControlInputs -->|"call"| IsReleased_callee
    None_callee[""]
    ProcessControlInputs -->|"call"| None_callee
    None_callee[""]
    ProcessControlInputs -->|"call"| None_callee
    GetInputType_callee["GetInputType"]
    ProcessControlInputs -->|"call"| GetInputType_callee
    GetInputType_callee["GetInputType"]
    ProcessControlInputs -->|"call"| GetInputType_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetAccelerate_callee["GetAccelerate"]
    ProcessControlInputs -->|"call"| GetAccelerate_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetBrake_callee["GetBrake"]
    ProcessControlInputs -->|"call"| GetBrake_callee
    GetInputType_callee["GetInputType"]
    ProcessControlInputs -->|"call"| GetInputType_callee
    None_callee[""]
    ProcessControlInputs -->|"call"| None_callee
    IsReleased_callee["IsReleased"]
    ProcessControlInputs -->|"call"| IsReleased_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetBrake_callee["GetBrake"]
    ProcessControlInputs -->|"call"| GetBrake_callee
    GetPad_callee["GetPad"]
    ProcessControlInputs -->|"call"| GetPad_callee
    GetBrake_callee["GetBrake"]
    ProcessControlInputs -->|"call"| GetBrake_callee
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
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessControlInputs -->|"call"| FindPlayerPed_callee
    KeepAreaAroundPlayerClear_callee["KeepAreaAroundPlayerClear"]
    ProcessControlInputs -->|"call"| KeepAreaAroundPlayerClear_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x799674` | No | Yes | GetPad |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x799678` | No | Yes | GetSteeringLeftRight |
| `GetPad` | `CPad` | `0x32fa20` | `0x79968c` | No | Yes | GetPad |
| `GetSteeringUpDown` | `CPad` | `0x3275d0` | `0x799690` | No | Yes | GetSteeringUpDown |
| `GetInputType` | `CHID` | `0x319b50` | `0x799698` | No | Yes | GetInputType |
| `GetPad` | `CPad` | `0x32fa20` | `0x7996a8` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x7996c8` | No | Yes | GetPad |
| `IsPressed` | `CHID` | `0x326690` | `0x7996e4` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x7996fc` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x799714` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x799728` | No | Yes | IsPressed |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x799800` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x79981c` | No | Yes | GetPad |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x799820` | No | Yes | GetSteeringLeftRight |
| `GetPad` | `CPad` | `0x32fa20` | `0x799860` | No | Yes | GetPad |
| `GetSteeringLeftRight` | `CPad` | `0x32ae90` | `0x799864` | No | Yes | GetSteeringLeftRight |
| `GetPad` | `CPad` | `0x32fa20` | `0x79990c` | No | Yes | GetPad |
| `GetHandBrake` | `CPad` | `0x31f6f0` | `0x799910` | No | Yes | GetHandBrake |
| `GetInputType` | `CHID` | `0x319b50` | `0x799938` | No | Yes | GetInputType |
| `IsPressed` | `CHID` | `0x326690` | `0x799954` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x79996c` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x799988` | No | Yes | IsPressed |
| `IsPressed` | `CHID` | `0x326690` | `0x799998` | No | Yes | IsPressed |
| `GetPad` | `CPad` | `0x32fa20` | `0x7999ac` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x7999b0` | No | Yes | GetAccelerate |
| `GetPad` | `CPad` | `0x32fa20` | `0x7999bc` | No | Yes | GetPad |
| `GetBrake` | `CPad` | `0x31a550` | `0x7999c0` | No | Yes | GetBrake |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x799a08` | No | Yes | FindGroundZFor3DCoord |
| `GetPad` | `CPad` | `0x32fa20` | `0x799a3c` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x799a40` | No | Yes | GetAccelerate |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x799a5c` | No | Yes | IsReleased |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x799a78` | No | Yes | IsReleased |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x799b80` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x799b80` | No | No |  |
| `GetInputType` | `CHID` | `0x319b50` | `0x799b90` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x799b98` | No | Yes | GetInputType |
| `GetPad` | `CPad` | `0x32fa20` | `0x799bb8` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x799bbc` | No | Yes | GetAccelerate |
| `GetPad` | `CPad` | `0x32fa20` | `0x799c24` | No | Yes | GetPad |
| `GetBrake` | `CPad` | `0x31a550` | `0x799c28` | No | Yes | GetBrake |
| `GetInputType` | `CHID` | `0x319b50` | `0x799c68` | No | Yes | GetInputType |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x799ca0` | No | No |  |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x799ce0` | No | Yes | IsReleased |
| `GetPad` | `CPad` | `0x32fa20` | `0x799d38` | No | Yes | GetPad |
| `GetBrake` | `CPad` | `0x31a550` | `0x799d3c` | No | Yes | GetBrake |
| `GetPad` | `CPad` | `0x32fa20` | `0x799d4c` | No | Yes | GetPad |
| `GetBrake` | `CPad` | `0x31a550` | `0x799d50` | No | Yes | GetBrake |
| `GetPad` | `CPad` | `0x32fa20` | `0x799da8` | No | Yes | GetPad |
| `GetBrake` | `CPad` | `0x31a550` | `0x799dac` | No | Yes | GetBrake |
| `GetPad` | `CPad` | `0x32fa20` | `0x799dc0` | No | Yes | GetPad |
| `GetAccelerate` | `CPad` | `0x32d1e0` | `0x799dc4` | No | Yes | GetAccelerate |
| `GetPad` | `CPad` | `0x32fa20` | `0x799de8` | No | Yes | GetPad |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x799e0c` | No | Yes | FindPlayerPed |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x3204c0` | `0x799e10` | No | Yes | KeepAreaAroundPlayerClear |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8853d8` | — | — | INDIRECTION | No | Yes |
| `0x905720` | — | — | DATA | No | Yes |
| `0x93ca30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CPlane::ProcessControlInputs | CPlane | WRITE | Yes | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
