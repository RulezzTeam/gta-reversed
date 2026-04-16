_Part 1 of 3_ | [Next part](CCam_Process_M16_1stPerson_0x5a3ea8_2.md)

---

# Function: `Process_M16_1stPerson`

> **Qualified Name:** `CCam::Process_M16_1stPerson`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a3ea8` |
| **Signature** | `void Process_M16_1stPerson(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1399 |
| **Body Range** | `0x5a3ea8` .. `0x5a5483` |

## Function Metadata

**Comment:**

Camera.cpp:5898
DWARF DIE: 95ca87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_M16_1stPerson(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a3ea8
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_M16_1stPerson(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetMouseButtonAssociatedWithAction @ 0x329fd0 | CControllerConfigManager
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SniperZoomOut @ 0x31aec0 | CPad
 * CALLEE: SniperZoomIn @ 0x31a490 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: UpdateRpHAnim @ 0x31fad0 | CEntity
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: PositionAttachedPed @ 0x326ea0 | CPed
 * CALLEE: SetHeliOrientation @ 0x3265b0 | CAutomobile
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: GetVectorsReadyForRW @ 0x5b02b4 | CCam
 * TYPE: float | float
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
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
 * TYPE: undefined8 | undefined8
 * TYPE: CCam * | CCam
 * TYPE: CVector * | CVector
 * TYPE: CPad * | CPad
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPed * | CPed
 * TYPE: RwObject * | RwObject
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: RwMatrix * | RwMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:5898
   DWARF DIE: 95ca87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_M16_1stPerson(CCam * this, CVector * ThisCamsTarget, float
   TargetOrientation, float SpeedVar, float SpeedVarDesired) */

void __thiscall
CCam::Process_M16_1stPerson
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired)

{
  CEntity **ppCVar1;
  CVector *pCVar2;
  RwMatrix *pRVar3;
  int iVar4;
  uint16 uVar5;
  RwReal RVar6;
  RwReal RVar7;
  uint32 uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  HIDInputType HVar13;
  Int32 IVar14;
  Int32 IVar15;
  CPad *pCVar16;
  CEntity *pCVar17;
  long lVar18;
  CMatrix *pCVar19;
  RwObject *pRVar20;
  CAutomobile *this_00;
  CPed *this_01;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float local_c0;
  float fStack_bc;
  RwV3d local_a8;
  CVector2D local_98;
  RwV3d local_90;
  
                    /* Unresolved local var: float M16_1STPERSON_STICK_RATE_UP@[???]
                       Unresolved local var: float M16_1STPERSON_STICK_RATE_DOWN@[???]
                       Unresolved local var: float alphaLimHeliCam@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)(((CPed *)this->CamTargetEntity)->super_CPhysical).super_CEntity.m_info & 7) != 3) {
    return;
  }
  ppCVar1 = &this->CamTargetEntity;
                    /* Begin: lexical_block_1
                       Unresolved local var: bool bAttachedToEntity@[???]
                       Unresolved local var: float DistBack@[???]
                       Unresolved local var: float HeightToNose@[???]
                       Unresolved local var: float StickAlphaOffset@[???]
                       Unresolved local var: float StickBetaOffset@[???]
                       Unresolved local var: float MaxRotationDown@[???]
                       Unresolved local var: float MaxRotationUp@[???]
                       Unresolved local var: float fStickX@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: bool bUsingMouseOrTouch@[???]
                       Unresolved local var: RwV2d vecMouseMovement@[???]
                       Unresolved local var: CVector2D vecTouch@[???]
                       Unresolved local var: CVector TargetCoors@[???]
                       Unresolved local var: float CamDirection@[???] */
  bVar9 = CPed::IsPlayer((CPed *)this->CamTargetEntity);
  if (bVar9) {
    pCVar17 = *ppCVar1;
    lVar18._0_2_ = pCVar17[3].RandomSeed;
    lVar18._2_2_ = pCVar17[3].m_nModelIndex;
    lVar18._4_4_ = *(undefined4 *)&pCVar17[3].field_0x34;
    bVar9 = lVar18 != 0;
  }
  else {
    bVar9 = false;
  }
  local_90.z = (ThisCamsTarget->super_RwV3d).z;
  local_90.x = (ThisCamsTarget->super_RwV3d).x;
  local_90.y = (ThisCamsTarget->super_RwV3d).y;
  if (this->ResetStatics != false) {
    HVar13 = CHID::GetInputType();
    if ((HVar13 != HID_INPUT_TYPE_KEYBOARD) ||
       (pCVar17 = *ppCVar1,
       (bool)(bVar9 | pCVar17[0x17].m_pLastRenderedLink != (CLink<CEntity_*> *)0x0))) {
      if (bVar9) {
        pCVar17 = *ppCVar1;
        fVar21 = CTheScripts::fCameraHeadingWhenPlayerIsAttached;
      }
      else {
        pCVar17 = *ppCVar1;
        fVar21 = *(float *)((long)&pCVar17[0x12].super_CPlaceable._vptr_CPlaceable + 4) + -1.5707964
        ;
      }
      this->Beta = fVar21;
      this->Alpha = 0.0;
    }
    fVar21 = *(float *)((long)&pCVar17[0x12].super_CPlaceable._vptr_CPlaceable + 4);
    this->ResetStatics = false;
    this->m_fInitialPlayerOrientation = fVar21 + -1.5707964;
    Process_M16_1stPerson::FailedTestTwelveFramesAgo = false;
    Process_M16_1stPerson::TargetFOV = this->FOV;
    this->m_bCollisionChecksOn = true;
    this->FOVSpeed = 0.0;
    this->AlphaSpeed = 0.0;
    this->BetaSpeed = 0.0;
  }
  if ((this->Mode == 0x2e) || (this->Mode == 7)) {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: bool SniperJustMovedByMouseWheel@[???]
                       Unresolved local var: int MsZoomIn@[???]
                       Unresolved local var: int MsZoomOut@[???]
                       Unresolved local var: bool bZoomOut@[???]
                       Unresolved local var: bool bZoomIn@[???] */
    IVar14 = CControllerConfigManager::GetMouseButtonAssociatedWithAction
                       (&ControlsManager,PED_SNIPER_ZOOM_IN);
    IVar15 = CControllerConfigManager::GetMouseButtonAssociatedWithAction
                       (&ControlsManager,PED_SNIPER_ZOOM_OUT);
    CPad::GetPad(0);
                    /* Begin: inline float GetAmountWheelMoved(CPad * this) */
                    /* Begin: inline float GetAmountWheelMoved(CPad * this) */
    if (((IVar15 == 4) && (0.0 < CPad::NewMouseControllerState.m_fWheelMoved)) ||
       ((CPad::GetPad(0), IVar15 == 5 && (CPad::NewMouseControllerState.m_fWheelMoved < 0.0)))) {
      CPad::GetPad(0);
                    /* Begin: inline float GetAmountWheelMoved(CPad * this) */
      Process_M16_1stPerson::TargetFOV =
           Process_M16_1stPerson::TargetFOV *
           ((ABS(CPad::NewMouseControllerState.m_fWheelMoved) * 7.0 + 10000.0) / 10000.0);
LAB_005a4070:
      bVar12 = true;
    }
    else {
      CPad::GetPad(0);
                    /* Begin: inline float GetAmountWheelMoved(CPad * this) */
      if ((IVar14 == 4) && (0.0 < CPad::NewMouseControllerState.m_fWheelMoved)) {
LAB_005a41c8:
        CPad::GetPad(0);
                    /* Begin: inline float GetAmountWheelMoved(CPad * this) */
        Process_M16_1stPerson::TargetFOV =
             Process_M16_1stPerson::TargetFOV /
             ((ABS(CPad::NewMouseControllerState.m_fWheelMoved) * 7.0 + 10000.0) / 10000.0);
        goto LAB_005a4070;
      }
      CPad::GetPad(0);
      bVar12 = false;
                    /* Begin: inline float GetAmountWheelMoved(CPad * this) */
      if ((IVar14 == 5) && (CPad::NewMouseControllerState.m_fWheelMoved < 0.0)) goto LAB_005a41c8;
    }
    pCVar16 = CPad::GetPad(0);
    bVar10 = CPad::SniperZoomOut(pCVar16);
    pCVar16 = CPad::GetPad(0);
    bVar11 = CPad::SniperZoomIn(pCVar16);
    fVar21 = CTimer::ms_fTimeStep;
    if ((bVar12) || (!bVar10)) {
      if (!bVar12 && ((bVar11 ^ 0xffU) & 1) == 0) {
                    /* Begin: inline float GetTimeStep(void) */
        fVar21 = CTimer::ms_fTimeStep * 255.0;
        this->FOVSpeed = 0.0;
        fVar22 = this->FOV / ((fVar21 + 10000.0) / 10000.0);
        goto LAB_005a4234;
      }
      fVar22 = this->FOV;
      if (ABS(Process_M16_1stPerson::TargetFOV - fVar22) <= 0.5) {
        this->FOVSpeed = 0.0;
      }
      else {
                    /* Begin: inline void WellBufferMe(float TheTarget, float * TheValueToChange,
                       float * ValueSpeedSoFar, float TopSpeed, float SpeedStep, bool IsAnAngle)
                       Unresolved local var: float DeltaChange@[???]
                       Unresolved local var: float ReqSpeed@[???]
                       Begin: inline float GetTimeStep(void) */
        fVar23 = (Process_M16_1stPerson::TargetFOV - fVar22) * 0.5;
        fVar29 = fVar23 - this->FOVSpeed;
                    /* Begin: inline float Abs(float f) */
        fVar24 = ABS(fVar29) * 0.25;
        fVar30 = CTimer::ms_fTimeStep * fVar24;
        if (fVar29 <= 0.0) {
          fVar30 = -(CTimer::ms_fTimeStep * fVar24);
        }
        fVar30 = this->FOVSpeed + fVar30;
        this->FOVSpeed = fVar30;
        if (((fVar23 < 0.0) && (fVar30 < fVar23)) || ((0.0 < fVar23 && (fVar23 < fVar30)))) {
          this->FOVSpeed = fVar23;
          fVar30 = fVar23;
        }
        fVar21 = (float)NEON_fminnm(fVar21,0x41200000);
        fVar22 = fVar22 + fVar21 * fVar30;
        this->FOV = fVar22;
      }
    }
    else {
                    /* Begin: inline float GetTimeStep(void) */
      fVar22 = this->FOV * ((CTimer::ms_fTimeStep * 255.0 + 10000.0) / 10000.0);
      this->FOVSpeed = 0.0;
LAB_005a4234:
      this->FOV = fVar22;
      Process_M16_1stPerson::TargetFOV = fVar22;
    }
                    /* Begin: inline float Min(float v1, float v2) */
    fVar21 = (float)NEON_fminnm(fVar22,0x428c0000);
    fVar22 = 3.0;
    if (this->Mode != 0x2e) {
      fVar22 = 12.0;
    }
                    /* Begin: inline void SetMotionBlur(CCamera * this, int Red, int Green, int
                       Blue, int blur, int Type) */
    if (fVar21 <= fVar22) {
      fVar21 = fVar22;
    }
    this->FOV = fVar21;
    TheCamera.m_BlurRed = 0xb4;
    TheCamera.m_BlurType = 1;
    TheCamera.m_BlurBlue = 0xb4;
    TheCamera.m_BlurGreen = 0xff;
    TheCamera.m_motionBlur = 0x78;
  }
  else {
    this->FOV = 70.0;
  }
  if ((bool)(bVar9 & 0.0 < CTheScripts::fCameraHeadingStepWhenPlayerIsAttached)) {
                    /* Begin: lexical_block_1_2
                       Unresolved local var: float fDiff@[???]
                       Unresolved local var: float fDiff2@[???] */
    fVar22 = this->Beta - CTheScripts::fCameraHeadingWhenPlayerIsAttached;
    fVar21 = fVar22 + 6.2831855;
    if (0.0 <= fVar22) {
      fVar21 = fVar22;
    }
    if ((fVar21 < CTheScripts::fCameraHeadingStepWhenPlayerIsAttached) ||
       (6.2831855 - fVar21 < CTheScripts::fCameraHeadingStepWhenPlayerIsAttached)) {
      this->Beta = CTheScripts::fCameraHeadingWhenPlayerIsAttached;
      CTheScripts::fCameraHeadingStepWhenPlayerIsAttached = 0.0;
    }
    else {
      fVar22 = CTheScripts::fCameraHeadingStepWhenPlayerIsAttached;
      if (fVar21 <= 6.2831855 - fVar21) {
        fVar22 = -CTheScripts::fCameraHeadingStepWhenPlayerIsAttached;
      }
      this->Beta = this->Beta + fVar22;
    }
  }
  CPad::GetPad(0);
  RVar7 = CPad::NewMouseControllerState.m_AmountMoved.y;
  RVar6 = CPad::NewMouseControllerState.m_AmountMoved.x;
  local_98.x = 0.0;
  local_98.y = 0.0;
                    /* Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
  HVar13 = CHID::GetInputType();
  if (HVar13 == HID_INPUT_TYPE_TOUCH) {
    bVar12 = CTouchInterface::IsTouched(WIDGET_LOOK,&local_98,1);
    local_c0 = 0.0;
    fStack_bc = 0.0;
    if (!bVar12) goto LAB_005a44a0;
    fVar22 = local_98.x * -0.5;
    fVar21 = local_98.y * -0.5;
LAB_005a4620:
    if (MobileSettings::settings[0xf].value != 0) {
      fVar21 = -fVar21;
    }
                    /* Begin: lexical_block_1_11
                       Unresolved local var: float fSensitivityY@[???]
                       Unresolved local var: float fSensitivityX@[???] */
    HVar13 = CHID::GetInputType();
    if (HVar13 == HID_INPUT_TYPE_KEYBOARD) {
                    /* Begin: inline int32 Get(MobileSetting setting) */
      uVar26 = NEON_scvtf(CONCAT44(MobileSettings::settings[0x1f].value,
                                   MobileSettings::settings[0x20].value),4);
      fVar30 = ((float)uVar26 / 100.0) * 0.006 + 0.0005;
      fVar23 = ((float)((ulong)uVar26 >> 0x20) / 100.0) * 0.008 + 0.0005;
    }
    else {
      fVar30 = 0.0015;
      fVar23 = 0.0025;
    }
    this->AlphaSpeed = 0.0;
    fVar24 = this->FOV / 80.0;
    fVar22 = fVar22 * fVar23 * fVar24;
    fVar24 = fVar21 * fVar30 * fVar24;
    this->BetaSpeed = 0.0;
  }
  else {
    HVar13 = CHID::GetInputType();
    if (HVar13 == HID_INPUT_TYPE_JOYPAD) {
      bVar12 = CTouchInterface::IsTouched(WIDGET_PED_MOVE,&local_98,1);
      local_c0 = 0.0;
      fStack_bc = 0.0;
      if (bVar12) {
        local_c0 = 0.0;
        fStack_bc = 0.0;
        bVar12 = CHID::IsPressed(HID_MAPPING_PED_MOVE_X,(float *)0x0);
        if ((bVar12) || (bVar12 = CHID::IsPressed(HID_MAPPING_PED_MOVE_Y,(float *)0x0), bVar12)) {
                    /* Begin: inline int32 Get(MobileSetting setting) */
          uVar26 = NEON_scvtf(CONCAT44(MobileSettings::settings[0x19].value,
                                       MobileSettings::settings[0x1a].value),4);
          local_c0 = -(local_98.y * ((float)uVar26 / 100.0 + 0.3));
          fStack_bc = -(local_98.x * ((float)((ulong)uVar26 >> 0x20) / 100.0 + 0.3));
        }
      }
      bVar12 = CTouchInterface::IsTouched(WIDGET_LOOK,&local_98,1);
      if ((bVar12) &&
         ((bVar12 = CHID::IsPressed(HID_MAPPING_LOOK_X,(float *)0x0), bVar12 ||
          (bVar12 = CHID::IsPressed(HID_MAPPING_LOOK_Y,(float *)0x0), bVar12)))) {
                    /* Begin: inline int32 Get(MobileSetting setting) */
        uVar26 = NEON_scvtf(CONCAT44(MobileSettings::settings[0x19].value,
                                     MobileSettings::settings[0x1a].value),4);
        local_c0 = -(local_98.y * ((float)uVar26 / 100.0 + 0.3));
        fStack_bc = -(local_98.x * ((float)((ulong)uVar26 >> 0x20) / 100.0 + 0.3));
      }
    }
    else {
      HVar13 = CHID::GetInputType();
      local_c0 = 0.0;
      fStack_bc = 0.0;
      if (HVar13 == HID_INPUT_TYPE_KEYBOARD) {
        bVar12 = CTouchInterface::IsTouched(WIDGET_PED_MOVE,&local_98,1);
        if (bVar12) {
          fVar22 = local_98.x * -0.075;
          fVar21 = local_98.y * -0.075;
        }
        else {
          fVar22 = -RVar6;
          fVar21 = -RVar7;
        }
        pCVar16 = CPad::GetPad(0);
                    /* Begin: inline float GetTimeStep(void) */
        if (((pCVar16->DisablePlayerControls != 0) ||
            (pCVar16 = CPad::GetPad(0), pCVar16->JustOutOfFrontEnd != '\0')) ||
           (CTimer::ms_fTimeStep <= 0.0)) {
          fVar21 = 0.0;
          fVar22 = 0.0;
        }
        goto LAB_005a4620;
      }
    }
LAB_005a44a0:
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if (MobileSettings::settings[0xf].value != 0) {
      local_c0 = -local_c0;
    }
    if (bVar9) {
                    /* Begin: lexical_block_1_10
                       Unresolved local var: float fRate@[???] */
                    /* Begin: inline float GetTimeStep(void) */
      fVar22 = this->FOV / 80.0;
      fVar30 = local_c0 * 0.0078125 * ABS(local_c0 * 0.0078125);
      fVar21 = fStack_bc * 0.0078125 * ABS(fStack_bc * 0.0078125) * fVar22 * 0.04;
      fVar22 = fVar22 * 0.034285713;
    }
    else {
                    /* Begin: lexical_block_1_10_3
                       Unresolved local var: float fSensitivityX@[???]
                       Unresolved local var: float fSensitivityY@[???] */
                    /* Begin: inline float GetTimeStep(void) */
      fVar22 = this->FOV / 80.0;
      fVar21 = fVar22 * (((float)MobileSettings::settings[0x19].value / 100.0) * 0.001 + 0.00015) *
                        fStack_bc;
      fVar30 = local_c0 *
               (((float)MobileSettings::settings[0x1a].value / 100.0) * 0.00075 + 0.00015);
    }
    fVar21 = CTimer::ms_fTimeStep * fVar21;
                    /* Begin: inline float Abs(float f) */
    fVar30 = fVar22 * fVar30 * CTimer::ms_fTimeStep;
    bVar12 = false;
    bVar10 = false;
    if (ABS(local_c0) < 2.0) {
      bVar12 = false;
      bVar10 = true;
      if (!NAN(ABS(fStack_bc))) {
        bVar12 = ABS(fStack_bc) < 2.0;
        bVar10 = false;
      }
    }
    fVar22 = 0.5;
    if (bVar12 == bVar10) {
      fVar22 = 0.8;
    }
    fVar23 = powf(fVar22,CTimer::ms_fTimeStep);
    fVar22 = fVar21 * (1.0 - fVar23) + this->BetaSpeed * fVar23;
    fVar24 = fVar23 * this->AlphaSpeed + (1.0 - fVar23) * fVar30;
    this->BetaSpeed = fVar22;
    this->AlphaSpeed = fVar24;
  }
                    /* Begin: inline void ClipBeta(CCam * this) */
  fVar22 = fVar22 + this->Beta;
  fVar24 = fVar24 + this->Alpha;
  this->Beta = fVar22;
  this->Alpha = fVar24;
  if (fVar22 <= 3.1415927) {
    if (fVar22 < -3.1415927) {
      fVar21 = 6.2831855;
      goto LAB_005a46f8;
    }
  }
  else {
    fVar21 = -6.2831855;
LAB_005a46f8:
    fVar22 = fVar22 + fVar21;
    this->Beta = fVar22;
  }
  uVar8 = CTimer::m_snTimeInMilliseconds;
  iVar4 = this->m_nCamBumpedTime;
  if (0 < iVar4) {
                    /* Begin: lexical_block_1_13
                       Unresolved local var: float fAngTime@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar21 = cosf(((float)(CTimer::m_snTimeInMilliseconds - iVar4) / (float)CAM_BUMPED_SWING_PERIOD)
                  * 6.2831855);
    fVar30 = this->m_fCamBumpedHorz;
    fVar23 = this->m_fCamBumpedVert;
                    /* Begin: inline float GetTimeStep(void) */
    fVar24 = fVar24 + fVar23 * fVar21 * CAM_BUMPED_MOVE_MULT;
    this->Beta = fVar22 + fVar30 * fVar21 * CAM_BUMPED_MOVE_MULT;
    this->Alpha = fVar24;
    fVar21 = powf(CAM_BUMPED_DAMP_RATE,CTimer::ms_fTimeStep);
    this->m_fCamBumpedHorz = fVar21 * fVar30;
    this->m_fCamBumpedVert = fVar21 * fVar23;
    if ((uint)(CAM_BUMPED_END_TIME + iVar4) < uVar8) {
      this->m_nCamBumpedTime = 0;
    }
  }
  this_01 = (CPed *)*ppCVar1;
  fVar21 = *(float *)(&DAT_0084f440 + (ulong)(((this_01->m_nPedFlags).field_0x3 & 4) == 0) * 4);
  if (bVar9) {
    uVar5 = this_01->m_nAttachLookDirn;
                    /* Begin: lexical_block_1_14 - Disjoint
                       Unresolved local var: float fCentreAlpha@[???]
                       Unresolved local var: float fCentreBeta@[???]
                       Unresolved local var: float fSoftLimitAngle@[???]
                       Unresolved local var: CHeli * pHeli@[???]
                       Unresolved local var: float fTargetDiff@[???]
                       Unresolved local var: float fSoftMoveRate@[???]
                       Unresolved local var: float fSoftLimitRange@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CVector posn@[???] */
    if (uVar5 == 3) {
      pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      }
      if (1.0 < pCVar19->zx) {
LAB_005a4938:
        pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        if (pCVar19 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
          pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        }
        fVar22 = 1.0;
        if (pCVar19->zx <= 1.0) {
          pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
          if (pCVar19 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
            pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
          }
          fVar22 = pCVar19->zx;
        }
      }
      else {
        pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        if (pCVar19 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
          pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        }
        fVar22 = -1.0;
        if (-1.0 <= pCVar19->zx) goto LAB_005a4938;
      }
                    /* Begin: inline float ASin(float f) */
      fVar30 = asinf(fVar22);
      pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
        fVar22 = (pCVar17->super_CPlaceable).m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar22 = atan2f(-pCVar19->xy,pCVar19->yy);
      }
      fVar23 = -3.1415927;
LAB_005a4e14:
      fVar22 = fVar22 + fVar23;
    }
    else {
      if (uVar5 == 2) {
        pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        if (pCVar19 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
          pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        }
        fVar22 = -1.0;
        if (pCVar19->zy < -1.0) {
LAB_005a4a20:
          pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
          if (pCVar19 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
            pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
          }
          if (-1.0 <= pCVar19->zy) {
            pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
            if (pCVar19 == (CMatrix *)0x0) {
              CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
              CSimpleTransform::UpdateMatrix
                        (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat
                        );
              pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
            }
            fVar22 = -pCVar19->zy;
          }
          else {
            fVar22 = 1.0;
          }
        }
        else {
          pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
          if (pCVar19 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
            pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
          }
          if (pCVar19->zy <= 1.0) goto LAB_005a4a20;
        }
                    /* Begin: inline float ASin(float f) */
        fVar30 = asinf(fVar22);
        pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        if (pCVar19 == (CMatrix *)0x0) {
          fVar22 = (pCVar17->super_CPlaceable).m_transform.m_heading;
        }
        else {
                    /* Begin: inline float ATan2(float y, float x) */
          fVar22 = atan2f(-pCVar19->xy,pCVar19->yy);
        }
        fVar23 = 1.5707964;
        goto LAB_005a4e14;
      }
      if (uVar5 != 1) {
        pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        if (pCVar19 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
          pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        }
        if (1.0 < pCVar19->zy) {
LAB_005a4ac4:
          pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
          if (pCVar19 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
            pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
          }
          fVar22 = 1.0;
          if (pCVar19->zy <= 1.0) {
            pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
            pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
            if (pCVar19 == (CMatrix *)0x0) {
              CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
              CSimpleTransform::UpdateMatrix
                        (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat
                        );
              pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
            }
            fVar22 = pCVar19->zy;
          }
        }
        else {
          pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
          if (pCVar19 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
            pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
          }
          fVar22 = -1.0;
          if (-1.0 <= pCVar19->zy) goto LAB_005a4ac4;
        }
                    /* Begin: inline float ASin(float f) */
        fVar30 = asinf(fVar22);
        pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        if (pCVar19 == (CMatrix *)0x0) {
          fVar22 = (pCVar17->super_CPlaceable).m_transform.m_heading;
        }
        else {
                    /* Begin: inline float ATan2(float y, float x) */
          fVar22 = atan2f(-pCVar19->xy,pCVar19->yy);
        }
        fVar23 = -1.5707964;
        goto LAB_005a4e14;
      }
      pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      }
      fVar22 = -1.0;
      if (pCVar19->zx < -1.0) {
LAB_005a4850:
        pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        if (pCVar19 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
          pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        }
        if (-1.0 <= pCVar19->zx) {
          pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
          if (pCVar19 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
            CSimpleTransform::UpdateMatrix
                      (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
            pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
          }
          fVar22 = -pCVar19->zx;
        }
        else {
          fVar22 = 1.0;
        }
      }
      else {
        pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        if (pCVar19 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
          pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        }
        if (pCVar19->zx <= 1.0) goto LAB_005a4850;
      }
                    /* Begin: inline float ASin(float f) */
      fVar30 = asinf(fVar22);
      pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
                    /* Begin: inline float GetHeading(CSimpleTransform * this) */
        fVar22 = (pCVar17->super_CPlaceable).m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar22 = atan2f(-pCVar19->xy,pCVar19->yy);
      }
    }
    CPed::PositionAttachedPed(this_01);
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    pRVar20 = (this_01->super_CPhysical).super_CEntity.m_pRwObject;
    if (pRVar20 != (RwObject *)0x0) {
                    /* Begin: lexical_block_1_14_24_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar19 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pRVar3 = (RwMatrix *)((long)pRVar20->parent + 0x20);
      if (pCVar19 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pRVar3);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar19,pRVar3);
      }
    }
    CEntity::UpdateRwFrame((CEntity *)this_01);
    CEntity::UpdateRpHAnim((CEntity *)this_01);
    local_a8.x = 0.0;
    local_a8.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_a8.z = 0.0;
    pCVar17 = (this_01->super_CPhysical).m_pAttachToEntity;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((((byte)pCVar17->m_info & 7) == 2) &&
       (pCVar17[0x13].super_CPlaceable.m_transform.m_heading == 1.26117e-44)) {
      CPed::GetBonePosition((CPed *)*ppCVar1,&local_a8,5,true);
      fVar24 = this_01->m_fAttachVerticalLimit;
      fVar21 = 0.0;
      fVar29 = 0.0;
      fVar23 = fVar24;
    }
    else {
      CPed::GetBonePosition((CPed *)*ppCVar1,&local_a8,5,true);
      fVar23 = 1.0471976;
      fVar24 = 1.4922565;
      fVar29 = 0.1;
    }
    (this->Source).super_RwV3d.z = local_a8.z;
    (this->Source).super_RwV3d.x = local_a8.x;
    (this->Source).super_RwV3d.y = local_a8.y;
    pCVar17 = this->CamTargetEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
    if (pCVar19 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
      pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      pCVar17 = *ppCVar1;
    }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar27 = (this->Source).super_RwV3d.x + pCVar19->xz * fVar29;
    fVar25 = (this->Source).super_RwV3d.y + pCVar19->yz * fVar29;
    fVar29 = (this->Source).super_RwV3d.z + pCVar19->zz * fVar29;
    (this->Source).super_RwV3d.x = fVar27;
    (this->Source).super_RwV3d.y = fVar25;
    (this->Source).super_RwV3d.z = fVar29;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
    if (pCVar19 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
      pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      fVar27 = (this->Source).super_RwV3d.x;
      fVar25 = (this->Source).super_RwV3d.y;
      fVar29 = (this->Source).super_RwV3d.z;
    }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
    fVar31 = pCVar19->yy;
    fVar32 = pCVar19->zy;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    fVar28 = this->Beta;
    (this->Source).super_RwV3d.x = fVar27 - pCVar19->xy * fVar21;
    (this->Source).super_RwV3d.y = fVar25 - fVar31 * fVar21;
    (this->Source).super_RwV3d.z = fVar29 - fVar32 * fVar21;
    fVar21 = fVar22 - fVar28;
    if (fVar21 <= 3.1415927) {
      if (fVar21 < -3.1415927) {
        fVar21 = 6.2831855;
        goto LAB_005a4fd0;
      }
    }
    else {
      fVar21 = -6.2831855;
LAB_005a4fd0:
      fVar22 = fVar22 + fVar21;
    }
    this_00 = (CAutomobile *)(this_01->super_CPhysical).m_pAttachToEntity;
    fVar21 = this_01->m_fAttachHeadingLimit * 0.75;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if (((byte)(this_00->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7) == 2) {
      if ((this_00->super_CVehicle).m_vehicleType != 3) {
        this_00 = (CAutomobile *)0x0;
      }
    }
    else {
      this_00 = (CAutomobile *)0x0;
    }
    fVar22 = fVar22 - fVar28;
    fVar29 = this_01->m_fAttachHeadingLimit * 0.25;
    if (fVar22 <= fVar21) {
      if (fVar22 < -fVar21) {
        fVar22 = fVar21 + fVar22;
        goto LAB_005a5034;
      }
    }
    else {
      fVar22 = fVar22 - fVar21;
LAB_005a5034:
                    /* Begin: inline float Abs(float f) */
      fVar25 = ABS(fVar22);
      fVar27 = CTimer::ms_fTimeStep * 0.05 * fVar25;
      fVar21 = fVar25 - fVar29;
      if (fVar25 <= fVar29 + fVar27) {
        fVar21 = fVar27;
      }
      if ((this_00 != (CAutomobile *)0x0) && (0.0 < this_00->HeliRequestedOrientation)) {
        CAutomobile::SetHeliOrientation
                  (this_00,this_00->HeliRequestedOrientation + CTimer::ms_fTimeStep * fVar22 * -0.1)
        ;
      }
      if (fVar22 != 0.0) {
        fVar29 = -fVar21;
        if (0.0 <= fVar22) {
          fVar29 = fVar21;
        }
        this->Beta = fVar29 + this->Beta;
      }
    }
    fVar22 = this->Alpha;
    fVar29 = fVar23 * 0.75;
    fVar21 = CTimer::ms_fTimeStep * 0.05;
    if ((fVar30 + fVar29 < fVar22) && (fVar30 - fVar22 < -fVar29)) {
      fVar25 = ABS(fVar29 + (fVar30 - fVar22));
      fVar27 = fVar21 * fVar25;
      fVar29 = fVar25 - fVar23 * 0.25;
      if (fVar25 <= fVar23 * 0.25 + fVar27) {
        fVar29 = fVar27;
      }
      fVar22 = fVar22 - fVar29;
      this->Alpha = fVar22;
    }
    fVar23 = fVar24 * 0.75;
    if ((fVar22 < fVar30 - fVar23) && (fVar23 < fVar30 - fVar22)) {
      fVar23 = ABS((fVar30 - fVar22) - fVar23);
      fVar21 = fVar21 * fVar23;
      fVar30 = fVar23 - fVar24 * 0.25;
      if (fVar23 <= fVar24 * 0.25 + fVar21) {
        fVar30 = fVar21;
      }
      fVar22 = fVar30 + fVar22;
      this->Alpha = fVar22;
    }
  }
  else {
    fVar22 = 1.0471976;
                    /* Begin: lexical_block_1_15 - Disjoint
                       Unresolved local var: CVector posn@[???] */
    if ((1.0471976 < fVar24) || (fVar22 = -1.4922565, fVar24 < -1.4922565)) {
      this->Alpha = fVar22;
    }
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    pRVar20 = (this_01->super_CPhysical).super_CEntity.m_pRwObject;
    if (pRVar20 != (RwObject *)0x0) {
                    /* Begin: lexical_block_1_15_0_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar19 = (this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pRVar3 = (RwMatrix *)((long)pRVar20->parent + 0x20);
      if (pCVar19 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(this_01->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pRVar3);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar19,pRVar3);
      }
    }
    CEntity::UpdateRwFrame(this->CamTargetEntity);
    CEntity::UpdateRpHAnim(this->CamTargetEntity);
    local_a8.x = 0.0;
    local_a8.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_a8.z = 0.0;
    CPed::GetBonePosition((CPed *)this->CamTargetEntity,&local_a8,5,true);
    pCVar2 = &this->Source;
    (this->Source).super_RwV3d.z = local_a8.z;
    (pCVar2->super_RwV3d).x = local_a8.x;
    (pCVar2->super_RwV3d).y = local_a8.y;
    pCVar17 = this->CamTargetEntity;
    (this->Source).super_RwV3d.z = (this->Source).super_RwV3d.z + 0.1;
    fVar22 = fDuckingBackOffset;
    if ((*(byte *)((long)&pCVar17[0xe].m_pLastRenderedLink + 7) >> 2 & 1) == 0) {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        pCVar17 = *ppCVar1;
      }
      (pCVar2->super_RwV3d).x = (pCVar2->super_RwV3d).x - pCVar19->xy * fVar21;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      }
                    /* Begin: inline CVector * GetForward(CMatrix * this) */
      pCVar19 = (CMatrix *)&pCVar19->xy;
    }
    else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        pCVar17 = *ppCVar1;
      }
      fVar21 = fDuckingBackOffset;
      (pCVar2->super_RwV3d).x = (pCVar2->super_RwV3d).x - pCVar19->xy * fVar22;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        pCVar17 = *ppCVar1;
      }
      (this->Source).super_RwV3d.y = (this->Source).super_RwV3d.y - pCVar19->yy * fVar21;
      fVar22 = fDuckingRightOffset;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
        pCVar17 = *ppCVar1;
      }
      fVar21 = fDuckingRightOffset;
      (pCVar2->super_RwV3d).x = (pCVar2->super_RwV3d).x - pCVar19->xx * fVar22;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      if (pCVar19 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar17->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar17->super_CPlaceable).m_transform,(pCVar17->super_CPlaceable).m_pMat);
        pCVar19 = (pCVar17->super_CPlaceable).m_pMat;
      }
    }
    fVar22 = this->Alpha;
    (this->Source).super_RwV3d.y = (this->Source).super_RwV3d.y - pCVar19->yx * fVar21;
  }
  fVar21 = -1.2;
  if ((fVar22 < -1.2) || (fVar21 = 1.2, 1.2 < fVar22)) {
    fVar22 = fVar21;
    this->Alpha = fVar22;
  }
  fVar23 = this->Beta;
                    /* Begin: inline float Cos(float f) */
  fVar21 = cosf(fVar23);
                    /* Begin: inline float Cos(float f) */
  fVar30 = cosf(fVar22);
                    /* Begin: inline float Sin(float f) */
  fVar23 = sinf(fVar23);
                    /* Begin: inline float Sin(float f) */
  fVar22 = sinf(fVar22);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar24 = (this->Source).super_RwV3d.x;
  fVar29 = (this->Source).super_RwV3d.y;
  fVar25 = (this->Source).super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  (this->Front).super_RwV3d.x = -(fVar21 * fVar30);
  (this->Front).super_RwV3d.y = -(fVar30 * fVar23);
  (this->Front).super_RwV3d.z = fVar22;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  local_90.z = fVar25 + fVar22 * 3.0;
  local_90.y = fVar29 + fVar30 * fVar23 * -3.0;
  local_90.x = fVar24 + fVar21 * fVar30 * -3.0;
  bVar9 = this->m_bCollisionChecksOn;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  (this->Source).super_RwV3d.x = fVar24 + fVar21 * fVar30 * -0.4;
  (this->Source).super_RwV3d.y = fVar29 + fVar30 * fVar23 * -0.4;
  (this->Source).super_RwV3d.z = fVar25 + fVar22 * 0.4;
  if (bVar9 == false) {
    if (Process_M16_1stPerson::FailedTestTwelveFramesAgo != false) goto LAB_005a53fc;
  }
  else {
    pCVar2 = &this->Source;
    bVar9 = CWorld::GetIsLineOfSightClear
                      ((CVector *)&local_90,pCVar2,true,true,false,true,false,true,true);
    if (!bVar9) {
      RwCameraSetNearClipPlane(Scene.camera,0.3);
      Process_M16_1stPerson::FailedTestTwelveFramesAgo = true;
      goto LAB_005a53fc;
    }
                    /* Begin: lexical_block_1_23
                       Unresolved local var: CVector TestTarget@[???] */
    fVar30 = this->Beta + 0.6108653;
                    /* Begin: inline float Cos(float f) */
    fVar21 = cosf(fVar30);
    fVar23 = this->Alpha + -0.34906587;
                    /* Begin: inline float Cos(float f) */
    fVar22 = cosf(fVar23);
                    /* Begin: inline float Sin(float f) */
    fVar30 = sinf(fVar30);
                    /* Begin: inline float Sin(float f) */
    fVar23 = sinf(fVar23);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_a8.z = (this->Source).super_RwV3d.z + fVar23 * 3.0;
    local_a8.y = (this->Source).super_RwV3d.y + fVar22 * fVar30 * 3.0;
    local_a8.x = (this->Source).super_RwV3d.x + fVar21 * fVar22 * 3.0;
    bVar9 = CWorld::GetIsLineOfSightClear
                      ((CVector *)&local_a8,pCVar2,true,true,false,true,false,true,true);
    if (bVar9) {
      fVar30 = this->Beta + -0.6108653;
                    /* Begin: inline float Cos(float f) */
      fVar21 = cosf(fVar30);
      fVar23 = this->Alpha + -0.34906587;
                    /* Begin: inline float Cos(float f) */
      fVar22 = cosf(fVar23);
                    /* Begin: inline float Sin(float f) */
      fVar30 = sinf(fVar30);
                    /* Begin: inline float Sin(float f) */
      fVar23 = sinf(fVar23);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_a8.z = (this->Source).super_RwV3d.z + fVar23 * 3.0;
      local_a8.y = (this->Source).super_RwV3d.y + fVar22 * fVar30 * 3.0;
      local_a8.x = (this->Source).super_RwV3d.x + fVar21 * fVar22 * 3.0;
      bVar12 = CWorld::GetIsLineOfSightClear
                         ((CVector *)&local_a8,pCVar2,true,true,false,true,false,true,true);
      bVar9 = false;
      if (!bVar12) goto LAB_005a535c;
    }
    else {
LAB_005a535c:
      RwCameraSetNearClipPlane(Scene.camera,0.3);
      bVar9 = true;
    }
    Process_M16_1stPerson::FailedTestTwelveFramesAgo = bVar9;
    if (Process_M16_1stPerson::FailedTestTwelveFramesAgo) goto LAB_005a53fc;
  }
  if (this->Mode == 0x2e) {
                    /* Begin: lexical_block_1_25
                       Unresolved local var: float fNearClipScale@[???] */
    fVar21 = (float)NEON_fminnm(this->FOV,0x41700000);
    RwCameraSetNearClipPlane(Scene.camera,(15.0 - fVar21) * 0.15 * 0.3 + 0.3);
  }
LAB_005a53fc:
                    /* Begin: inline CVector operator*(float f, CVector * v) */
  fVar21 = (this->Front).super_RwV3d.y;
  fVar22 = (this->Front).super_RwV3d.z;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
  fVar30 = (this->Source).super_RwV3d.y;
  fVar23 = (this->Source).super_RwV3d.z;
  (this->Source).super_RwV3d.x = (this->Source).super_RwV3d.x - (this->Front).super_RwV3d.x * 0.4;
  (this->Source).super_RwV3d.y = fVar30 - fVar21 * 0.4;
  (this->Source).super_RwV3d.z = fVar23 - fVar22 * 0.4;
  GetVectorsReadyForRW(this);
  fVar21 = atan2f(-(this->Front).super_RwV3d.x,(this->Front).super_RwV3d.y);
  *(float *)((long)&TheCamera.pTargetEntity[0x12].super_CPlaceable._vptr_CPlaceable + 4) = fVar21;
  TheCamera.pTargetEntity[0x12].super_CPlaceable.m_transform.m_translate.super_RwV3d.x = fVar21;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a3ed4` | **LOAD** | `(unique, 0x100022da, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5a3ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5a3ed4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100022da, 8)` | Type cast without changing bit representation |
| 3 | `0x5a3edc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x5a3edc` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5a3edc` | **PTRSUB** | `(unique, 0x10001810, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5a3edc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001810, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5a3ee0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100022e2, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x5a3ee0` | **CAST** | `(unique, 0x100022e2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5a3ee4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5a3ee8` | **CBRANCH** | `` | `(ram, 0x5a545c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5a3eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5a3ef0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5a3ef0` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5a3ef0` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5a3ef0` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5a3ef0` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5a3ef0` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5a3ef0` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5a3ef0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5a3ef0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5a3ef0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5a3ef0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5a3ef0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5a3ef0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5a3ef4` | **CBRANCH** | `` | `(ram, 0x5a3f0c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5a3ef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 40 | `0x5a3efc` | **PTRADD** | `(unique, 0x10002183, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5a3efc` | **PTRSUB** | `(unique, 0x1000218b, 8)` | `(unique, 0x10002183, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5a3efc` | **PTRADD** | `(unique, 0x10002193, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5a3efc` | **PTRSUB** | `(unique, 0x1000219b, 8)` | `(unique, 0x10002193, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5a3efc` | **PTRADD** | `(unique, 0x100021a3, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5a3efc` | **PTRSUB** | `(unique, 0x100021ab, 8)` | `(unique, 0x100021a3, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5a3efc` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4044, 4), (register, 0x4042, 2)` | Concatenate two values into a larger one |
| 47 | `0x5a3efc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4042, 6), (register, 0x4040, 2)` | Concatenate two values into a larger one |
| 48 | `0x5a3efc` | **LOAD** | `(register, 0x4040, 2)` | `(const, 0x1b1, 4), (unique, 0x1000218b, 8)` | Load value from memory address |
| 49 | `0x5a3efc` | **LOAD** | `(register, 0x4042, 2)` | `(const, 0x1b1, 4), (unique, 0x1000219b, 8)` | Load value from memory address |
| 50 | `0x5a3efc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100022e3, 8)` | Load value from memory address |
| 51 | `0x5a3efc` | **CAST** | `(unique, 0x100022e3, 8)` | `(unique, 0x100021ab, 8)` | Type cast without changing bit representation |
| 52 | `0x5a3f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x5a3f08` | **BRANCH** | `` | `(ram, 0x5a3f10, 1)` | Unconditional jump to target address |
| 54 | `0x5a3f0c` | **COPY** | `(unique, 0x10000684, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x5a3f10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x5a3f10` | **MULTIEQUAL** | `(unique, 0x1000067f, 1)` | `(register, 0x108, 1), (unique, 0x10000684, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5a3f10` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5a3f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5a3f18` | **PTRSUB** | `(unique, 0x100021b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5a3f18` | **PTRSUB** | `(unique, 0x100021bb, 8)` | `(unique, 0x100021b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5a3f18` | **PTRSUB** | `(unique, 0x100021c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5a3f18` | **PTRSUB** | `(unique, 0x100021cb, 8)` | `(unique, 0x100021c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5a3f18` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 64 | `0x5a3f18` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100021bb, 8)` | Load value from memory address |
| 65 | `0x5a3f18` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100021cb, 8)` | Load value from memory address |
| 66 | `0x5a3f20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x5a3f20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5a3f24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x5a3f24` | **CBRANCH** | `` | `(ram, 0x5a3fc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5a3f28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 71 | `0x5a3f28` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5a3f28` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5a3f28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5a3f28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5a3f28` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5a3f28` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5a3f28` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5a3f28` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5a3f28` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5a3f28` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5a3f28` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5a3f28` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5a3f28` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5a3f28` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5a3f28` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5a3f28` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5a3f28` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5a3f28` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5a3f28` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5a3f28` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5a3f28` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5a3f28` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5a3f28` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5a3f28` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5a3f28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5a3f28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5a3f28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5a3f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 99 | `0x5a3f30` | **CBRANCH** | `` | `(ram, 0x5a3f50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5a3f34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 101 | `0x5a3f38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x5a3f38` | **PTRADD** | `(unique, 0x100007d4, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5a3f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d4, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5a3f3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x5a3f44` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x1000067f, 1), (register, 0x108, 1)` | Bitwise OR |
| 106 | `0x5a3f4c` | **CBRANCH** | `` | `(ram, 0x5a3f84, 1), (unique, 0x100022eb, 1)` | Conditional branch based on boolean condition |
| 107 | `0x5a3f4c` | **CAST** | `(unique, 0x100022eb, 1)` | `(unique, 0x5a100, 1)` | Type cast without changing bit representation |
| 108 | `0x5a3f50` | **CBRANCH** | `` | `(ram, 0x5a3f68, 1), (unique, 0x1000067f, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5a3f60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 110 | `0x5a3f64` | **BRANCH** | `` | `(ram, 0x5a3f7c, 1)` | Unconditional jump to target address |
| 111 | `0x5a3f64` | **COPY** | `(unique, 0x10002263, 4)` | `(ram, 0xaff3ac, 4)` | Direct copy/assignment of a value |
| 112 | `0x5a3f68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 113 | `0x5a3f74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x5a3f74` | **PTRADD** | `(unique, 0x100007e4, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x5a3f74` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(unique, 0x100007e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5a3f74` | **PTRSUB** | `(unique, 0x10001828, 8)` | `(unique, 0x100007ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5a3f74` | **INT_ADD** | `(unique, 0x100022f4, 8)` | `(unique, 0x100022ec, 8), (const, 0x4, 8)` | Integer addition |
| 118 | `0x5a3f74` | **CAST** | `(unique, 0x100022ec, 8)` | `(unique, 0x10001828, 8)` | Type cast without changing bit representation |
| 119 | `0x5a3f74` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100022f4, 8)` | Type cast without changing bit representation |
| 120 | `0x5a3f78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 121 | `0x5a3f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 122 | `0x5a3f7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5a3f7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002263, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5a3f7c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5a3f7c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5a3f7c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5a3f7c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5a3f7c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5a3f7c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5a3f7c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5a3f7c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5a3f7c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5a3f7c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5a3f7c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5a3f7c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5a3f7c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5a3f7c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5a3f7c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5a3f7c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5a3f7c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5a3f7c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5a3f7c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5a3f7c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5a3f7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5a3f7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5a3f7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5a3f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5a3f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x5a3f80` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5a3f80` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5a3f80` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5a3f80` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5a3f80` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5a3f80` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5a3f80` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5a3f80` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5a3f80` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5a3f80` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5a3f80` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5a3f80` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5a3f80` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5a3f80` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5a3f80` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5a3f80` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5a3f80` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5a3f80` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5a3f80` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5a3f80` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5a3f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5a3f80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5a3f80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5a3f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5a3f84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x5a3f84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5a3f84` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5a3f84` | **PTRADD** | `(unique, 0x1000080c, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x5a3f84` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(unique, 0x1000080c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5a3f84` | **PTRSUB** | `(unique, 0x10001838, 8)` | `(unique, 0x10000814, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5a3f84` | **INT_ADD** | `(unique, 0x10002304, 8)` | `(unique, 0x100022fc, 8), (const, 0x4, 8)` | Integer addition |
| 202 | `0x5a3f84` | **CAST** | `(unique, 0x100022fc, 8)` | `(unique, 0x10001838, 8)` | Type cast without changing bit representation |
| 203 | `0x5a3f84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002304, 8)` | Type cast without changing bit representation |
| 204 | `0x5a3f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 205 | `0x5a3f94` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5a3f94` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5a3f94` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5a3f94` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5a3f94` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5a3f94` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5a3f94` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5a3f94` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5a3f94` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5a3f94` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5a3f94` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5a3f94` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5a3f94` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5a3f94` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5a3f94` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5a3f94` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5a3f94` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5a3f94` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5a3f94` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5a3f94` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5a3f94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5a3f94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5a3f94` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5a3f94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5a3f9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 230 | `0x5a3fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 231 | `0x5a3fa0` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5a3fa0` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5a3fa0` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5a3fa0` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5a3fa0` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5a3fa0` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5a3fa0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5a3fa0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5a3fa0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5a3fa0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5a3fa0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5a3fa0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5a3fa0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5a3fa0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5a3fa0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5a3fa0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5a3fa0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5a3fa0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5a3fa0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5a3fa0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5a3fa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5a3fa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5a3fa0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5a3fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5a3fa4` | **COPY** | `(ram, 0xcbb884, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 256 | `0x5a3fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x5a3fa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5a3fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 259 | `0x5a3fac` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5a3fac` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5a3fac` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5a3fac` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5a3fac` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5a3fac` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5a3fac` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5a3fac` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5a3fac` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5a3fac` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5a3fac` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5a3fac` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5a3fac` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5a3fac` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5a3fac` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5a3fac` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5a3fac` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5a3fac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5a3fac` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5a3fac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5a3fac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5a3fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5a3fac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5a3fac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5a3fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5a3fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 285 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5a3fb4` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5a3fb4` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5a3fb4` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5a3fb4` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5a3fb4` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5a3fb4` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5a3fb4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5a3fb4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5a3fb4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5a3fb4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5a3fb4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5a3fb4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5a3fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5a3fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 311 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(unique, 0x48f00, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5a3fbc` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5a3fbc` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5a3fbc` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5a3fbc` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5a3fbc` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5a3fbc` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5a3fbc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5a3fbc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5a3fbc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5a3fbc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5a3fbc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5a3fbc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5a3fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5a3fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 338 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5a3fc0` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5a3fc0` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5a3fc0` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5a3fc0` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5a3fc0` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5a3fc0` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5a3fc0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5a3fc0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5a3fc0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5a3fc0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5a3fc0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5a3fc0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5a3fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5a3fc4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 365 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5a3fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5a3fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5a3fc4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5a3fc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5a3fc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| 394 | `0x5a3fcc` | **CBRANCH** | `` | `(ram, 0x5a3fd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 395 | `0x5a3fd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| 396 | `0x5a3fd4` | **CBRANCH** | `` | `(ram, 0x5a40dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x5a3fe8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329fd0, 8), (unique, 0x10000774, 8), (const, 0x8, 4)` | Direct function call |
| 398 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5a3fe8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5a3fe8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5a3fe8` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5a3fe8` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5a3fe8` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5a3fe8` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5a3fe8` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5a3fe8` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5a3fe8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5a3fe8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5a3fe8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5a3fe8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5a3fe8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5a3fe8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5a3fe8` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x5a3ff8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329fd0, 8), (unique, 0x1000077c, 8), (const, 0x9, 4)` | Direct function call |
| 427 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5a3ff8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5a3ff8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5a3ff8` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5a3ff8` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5a3ff8` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5a3ff8` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5a3ff8` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5a3ff8` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5a3ff8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5a3ff8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5a3ff8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5a3ff8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5a3ff8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5a3ff8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5a3ff8` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(const, 0x0, 8), (const, 0xcbbc28, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5a4004` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 456 | `0x5a4004` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5a4004` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5a4004` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5a4004` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5a4004` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5a4004` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5a4004` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5a4004` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5a4004` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5a4004` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5a4004` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5a4004` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5a4004` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5a4004` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5a4004` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5a4004` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5a4004` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5a4004` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5a4004` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5a4004` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5a4004` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5a4004` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5a4004` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5a4004` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5a4004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5a4004` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5a4004` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5a4010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 484 | `0x5a4014` | **CBRANCH** | `` | `(ram, 0x5a4024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 485 | `0x5a4020` | **CBRANCH** | `` | `(ram, 0x5a4040, 1), (unique, 0x10000679, 1)` | Conditional branch based on boolean condition |
| 486 | `0x5a4020` | **FLOAT_LESS** | `(unique, 0x10000679, 1)` | `(const, 0x0, 4), (ram, 0xcc29c0, 4)` | Floating-point less-than |
| 487 | `0x5a4028` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 488 | `0x5a4028` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5a4028` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5a4028` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5a4028` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5a4028` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5a4028` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5a4028` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5a4028` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5a4028` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5a4028` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5a4028` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5a4028` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5a4028` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5a4028` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5a4028` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5a4028` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5a4028` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5a4028` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5a4028` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5a4028` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5a4028` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5a4028` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5a4028` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5a4028` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5a4028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5a4028` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5a4028` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5a402c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 516 | `0x5a4030` | **CBRANCH** | `` | `(ram, 0x5a418c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 517 | `0x5a4038` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcc29c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 518 | `0x5a403c` | **CBRANCH** | `` | `(ram, 0x5a418c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 519 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5a4040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5a4040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5a4040` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5a4044` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 547 | `0x5a4044` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5a4044` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5a4044` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5a4044` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5a4044` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5a4044` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5a4044` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5a4044` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5a4044` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5a4044` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5a4044` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5a4044` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5a4044` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5a4044` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5a4044` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5a4044` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5a4044` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5a4044` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5a4044` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5a4044` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5a4044` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5a4044` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5a4044` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5a4044` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5a4044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5a4044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5a4044` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5a405c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(ram, 0xcc29c0, 4)` | Floating-point absolute value |
| 575 | `0x5a4064` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 576 | `0x5a4064` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x461c4000, 4)` | Floating-point addition |
| 577 | `0x5a4068` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x461c4000, 4)` | Floating-point division |
| 578 | `0x5a406c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcbb888, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 579 | `0x5a4070` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5a4070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5a4070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x5a4070` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5a4074` | **COPY** | `(unique, 0x10000767, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 607 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(register, 0x5000, 4), (ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x5a407c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x5a407c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x5a407c` | **MULTIEQUAL** | `(unique, 0x10000764, 1)` | `(unique, 0x10000767, 1), (unique, 0x10000766, 1), (unique, 0x10000766...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x5a407c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x5a4080` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 636 | `0x5a4080` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5a4080` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5a4080` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5a4080` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5a4080` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5a4080` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5a4080` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5a4080` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5a4080` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5a4080` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5a4080` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5a4080` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5a4080` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5a4080` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5a4080` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5a4080` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5a4080` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5a4080` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5a4080` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5a4080` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5a4080` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5a4080` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5a4080` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5a4080` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5a4080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5a4080` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5a4080` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5a4084` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31aec0, 8), (register, 0x4000, 8)` | Direct function call |
| 664 | `0x5a4084` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5a4084` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5a4084` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5a4084` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5a4084` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5a4084` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5a4084` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5a4084` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5a4084` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5a4084` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5a4084` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5a4084` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5a4084` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5a4084` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5a4084` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5a4084` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5a4084` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5a4084` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5a4084` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5a4084` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5a4084` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5a4084` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5a4084` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5a4084` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5a4084` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5a4084` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5a4084` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5a4090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 692 | `0x5a4090` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5a4090` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5a4090` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5a4090` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5a4090` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x5a4090` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x5a4090` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x5a4090` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5a4090` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5a4090` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5a4090` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5a4090` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5a4090` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5a4090` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5a4090` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5a4090` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5a4090` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5a4090` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5a4090` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5a4090` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5a4090` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5a4090` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5a4090` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5a4090` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5a4090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5a4090` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5a4090` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5a4094` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a490, 8), (register, 0x4000, 8)` | Direct function call |
| 720 | `0x5a4094` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5a4094` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5a4094` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5a4094` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5a4094` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5a4094` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5a4094` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5a4094` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5a4094` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5a4094` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5a4094` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5a4094` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5a4094` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5a4094` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5a4094` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5a4094` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5a4094` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5a4094` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5a4094` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5a4094` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5a4094` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5a4094` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5a4094` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5a4094` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5a4094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5a4094` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5a4094` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5a4094` | **COPY** | `(unique, 0x10002257, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 748 | `0x5a4098` | **CBRANCH** | `` | `(ram, 0x5a40e8, 1), (unique, 0x10000764, 1)` | Conditional branch based on boolean condition |
| 749 | `0x5a409c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 750 | `0x5a409c` | **CBRANCH** | `` | `(ram, 0x5a40e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 751 | `0x5a40c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 752 | `0x5a40c0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x5a40c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 754 | `0x5a40c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x461c4000, 4)` | Floating-point addition |
| 755 | `0x5a40cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x461c4000, 4)` | Floating-point division |
| 756 | `0x5a40d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 757 | `0x5a40d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 758 | `0x5a40d4` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5a40d4` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5a40d4` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5a40d4` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5a40d4` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5a40d4` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5a40d4` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5a40d4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5a40d4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5a40d4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5a40d4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5a40d4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5a40d4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5a40d4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5a40d4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5a40d4` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5a40d4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5a40d4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5a40d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5a40d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5a40d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5a40d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x5a40d8` | **BRANCH** | `` | `(ram, 0x5a4234, 1)` | Unconditional jump to target address |
| 781 | `0x5a40e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 782 | `0x5a40e0` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5a40e0` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5a40e0` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5a40e0` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5a40e0` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5a40e0` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5a40e0` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5a40e0` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5a40e0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5a40e0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5a40e0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5a40e0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5a40e0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5a40e0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5a40e0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5a40e0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5a40e0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5a40e0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5a40e0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5a40e0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5a40e0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5a40e0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5a40e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5a40e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5a40e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x14c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5a40e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x5a40e4` | **BRANCH** | `` | `(ram, 0x5a4280, 1)` | Unconditional jump to target address |
| 809 | `0x5a40e8` | **INT_XOR** | `(unique, 0x59000, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 810 | `0x5a40ec` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(unique, 0x10000765, 1), (unique, 0x10000696, 1)` | Boolean AND |
| 811 | `0x5a40ec` | **CBRANCH** | `` | `(ram, 0x5a41fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 812 | `0x5a40ec` | **INT_EQUAL** | `(unique, 0x10000696, 1)` | `(unique, 0x10000691, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 813 | `0x5a40ec` | **BOOL_NEGATE** | `(unique, 0x10000765, 1)` | `(unique, 0x10000764, 1)` | Boolean NOT (logical negation) |
| 814 | `0x5a40ec` | **INT_AND** | `(unique, 0x10000691, 1)` | `(unique, 0x59000, 1), (const, 0x1, 1)` | Bitwise AND |
| 815 | `0x5a40fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 816 | `0x5a40fc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x5a4104` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcbb888, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 818 | `0x5a4108` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 819 | `0x5a4110` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| 820 | `0x5a4110` | **CBRANCH** | `` | `(ram, 0x5a45f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 821 | `0x5a4118` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 822 | `0x5a4118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5a4120` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 824 | `0x5a4128` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 825 | `0x5a4130` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 826 | `0x5a4134` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 827 | `0x5a413c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 828 | `0x5a4140` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 829 | `0x5a4140` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 830 | `0x5a4144` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 831 | `0x5a4144` | **CBRANCH** | `` | `(ram, 0x5a4148, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 832 | `0x5a4144` | **COPY** | `(unique, 0x1000225b, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 833 | `0x5a4144` | **COPY** | `(unique, 0x1000225f, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 834 | `0x5a4148` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 835 | `0x5a4148` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x1000225b, 4), (unique, 0x1000225f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x5a414c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 837 | `0x5a4150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 838 | `0x5a4150` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5a4150` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5a4150` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5a4150` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5a4150` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5a4150` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5a4150` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5a4150` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5a4150` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5a4150` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5a4150` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5a4150` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5a4150` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5a4150` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5a4150` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5a4150` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5a4150` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5a4150` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5a4150` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5a4150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5a4150` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5a4150` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5a4150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x5a4154` | **CBRANCH** | `` | `(ram, 0x5a4160, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 862 | `0x5a4158` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 863 | `0x5a415c` | **CBRANCH** | `` | `(ram, 0x5a4170, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 864 | `0x5a4164` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 865 | `0x5a4164` | **CBRANCH** | `` | `(ram, 0x5a4178, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 866 | `0x5a4164` | **COPY** | `(unique, 0x10002267, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 867 | `0x5a416c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 868 | `0x5a416c` | **CBRANCH** | `` | `(ram, 0x5a4178, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 869 | `0x5a416c` | **COPY** | `(unique, 0x1000226b, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 870 | `0x5a4174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 871 | `0x5a4174` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5a4174` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5a4174` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5a4174` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5a4174` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5a4174` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5a4174` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5a4174` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5a4174` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5a4174` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5a4174` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5a4174` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5a4174` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5a4174` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5a4174` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5a4174` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5a4174` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5a4174` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5a4174` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5a4174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5a4174` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5a4174` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5a4174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x5a4174` | **COPY** | `(unique, 0x1000226f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 895 | `0x5a4178` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10002267, 4), (unique, 0x1000226b, 4), (unique, 0x1000226f...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x5a4178` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x5a417c` | **CALLOTHER** | `(unique, 0x1000230c, 4)` | `(const, 0xa9, 4), (unique, 0x10002257, 4), (const, 0x41200000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 919 | `0x5a417c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000230c, 4)` | Type cast without changing bit representation |
| 920 | `0x5a4180` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 921 | `0x5a4180` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 922 | `0x5a4184` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 923 | `0x5a4184` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5a4184` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5a4184` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5a4184` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5a4184` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5a4184` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5a4184` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5a4184` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5a4184` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5a4184` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5a4184` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5a4184` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5a4184` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5a4184` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5a4184` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5a4184` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5a4184` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5a4184` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5a4184` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5a4184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5a4184` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5a4184` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5a4188` | **BRANCH** | `` | `(ram, 0x5a423c, 1)` | Unconditional jump to target address |
| 946 | `0x5a4190` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 947 | `0x5a4190` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5a4190` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5a4190` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5a4190` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5a4190` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5a4190` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5a4190` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5a4190` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5a4190` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5a4190` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5a4190` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5a4190` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5a4190` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5a4190` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5a4190` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5a4190` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5a4190` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5a4190` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5a4190` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5a4190` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5a4190` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5a4190` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5a4190` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5a4190` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5a4190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5a4190` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5a4190` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1449, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5a4194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 975 | `0x5a4198` | **CBRANCH** | `` | `(ram, 0x5a41a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 976 | `0x5a41a4` | **CBRANCH** | `` | `(ram, 0x5a41c8, 1), (unique, 0x1000067a, 1)` | Conditional branch based on boolean condition |
| 977 | `0x5a41a4` | **FLOAT_LESS** | `(unique, 0x1000067a, 1)` | `(const, 0x0, 4), (ram, 0xcc29c0, 4)` | Floating-point less-than |
| 978 | `0x5a41ac` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 979 | `0x5a41ac` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5a41ac` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5a41ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5a41ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5a41ac` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5a41ac` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5a41ac` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5a41ac` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5a41ac` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5a41ac` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5a41ac` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5a41ac` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5a41ac` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5a41ac` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5a41ac` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5a41ac` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5a41ac` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5a41ac` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5a41ac` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5a41ac` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5a41ac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5a41ac` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5a41ac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5a41ac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5a41ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5a41ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5a41ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5a41b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1007 | `0x5a41b4` | **COPY** | `(unique, 0x10000766, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1008 | `0x5a41b8` | **CBRANCH** | `` | `(ram, 0x5a407c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1009 | `0x5a41c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xcc29c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1010 | `0x5a41c4` | **CBRANCH** | `` | `(ram, 0x5a407c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x5a41c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x5a41c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x5a41c8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x5a41cc` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1039 | `0x5a41cc` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5a41cc` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5a41cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5a41cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5a41cc` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5a41cc` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5a41cc` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5a41cc` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5a41cc` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5a41cc` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5a41cc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5a41cc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5a41cc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5a41cc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5a41cc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5a41cc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5a41cc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5a41cc` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5a41cc` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5a41cc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5a41cc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5a41cc` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5a41cc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5a41cc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5a41cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5a41cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5a41cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5a41e4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(ram, 0xcc29c0, 4)` | Floating-point absolute value |
| 1067 | `0x5a41ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 1068 | `0x5a41ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x461c4000, 4)` | Floating-point addition |
| 1069 | `0x5a41f0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x461c4000, 4)` | Floating-point division |
| 1070 | `0x5a41f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcbb888, 4), (register, 0x5000, 4)` | Floating-point division |
| 1071 | `0x5a41f8` | **BRANCH** | `` | `(ram, 0x5a4070, 1)` | Unconditional jump to target address |
| 1072 | `0x5a421c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1073 | `0x5a421c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x5a4224` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 1075 | `0x5a4224` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x461c4000, 4)` | Floating-point addition |
| 1076 | `0x5a4228` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x461c4000, 4)` | Floating-point division |
| 1077 | `0x5a422c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1078 | `0x5a422c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5a422c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5a422c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5a422c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5a422c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5a422c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5a422c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5a422c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5a422c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5a422c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5a422c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5a422c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5a422c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5a422c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5a422c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5a422c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5a422c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5a422c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5a422c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5a422c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5a422c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5a422c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x5a4230` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 1101 | `0x5a4234` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1102 | `0x5a4234` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x5a4234` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x5a4234` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x5a4234` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x5a4234` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x5a4234` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x5a4234` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x5a4234` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x5a4234` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x5a4234` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x5a4234` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x5a4234` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x5a4234` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x5a4234` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x5a4234` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x5a4234` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x5a4234` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5a4234` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x5a4234` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x5a4234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x5a4234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x5a4234` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5a4234` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x5a4234` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x5a4238` | **COPY** | `(unique, 0x100022d3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1147 | `0x5a423c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(unique, 0x100022d3, 4), (ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x5a423c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x5a423c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x5a4244` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1172 | `0x5a4244` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x5a424c` | **CALLOTHER** | `(unique, 0x10002310, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x428c0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1174 | `0x5a424c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002310, 4)` | Type cast without changing bit representation |
| 1175 | `0x5a4250` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 1176 | `0x5a4254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| 1177 | `0x5a425c` | **CBRANCH** | `` | `(ram, 0x5a4260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1178 | `0x5a425c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41400000, 4)` | Direct copy/assignment of a value |
| 1179 | `0x5a4260` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5a426c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1181 | `0x5a426c` | **CBRANCH** | `` | `(ram, 0x5a4270, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1182 | `0x5a426c` | **COPY** | `(unique, 0x10002273, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1183 | `0x5a426c` | **COPY** | `(unique, 0x10002277, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1184 | `0x5a4270` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1185 | `0x5a4270` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002273, 4), (unique, 0x10002277, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x5a4270` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5a4270` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5a4270` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5a4270` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5a4270` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5a4270` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5a4270` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5a4270` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5a4270` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5a4270` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5a4270` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5a4270` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5a4270` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5a4270` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5a4270` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5a4270` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5a4270` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5a4270` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5a4270` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5a4270` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5a4270` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5a4270` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5a4278` | **PIECE** | `(ram, 0xcba960, 8)` | `(ram, 0xcba964, 4), (ram, 0xcba960, 4)` | Concatenate two values into a larger one |
| 1209 | `0x5a4278` | **COPY** | `(ram, 0xcba960, 4)` | `(const, 0xb4, 4)` | Direct copy/assignment of a value |
| 1210 | `0x5a4278` | **COPY** | `(ram, 0xcba964, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1211 | `0x5a4278` | **PIECE** | `(ram, 0xcba958, 8)` | `(ram, 0xcba95c, 4), (ram, 0xcba958, 4)` | Concatenate two values into a larger one |
| 1212 | `0x5a4278` | **COPY** | `(ram, 0xcba958, 4)` | `(const, 0xb4, 4)` | Direct copy/assignment of a value |
| 1213 | `0x5a4278` | **COPY** | `(ram, 0xcba95c, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 1214 | `0x5a427c` | **COPY** | `(ram, 0xcba974, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 1215 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5a4280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5a4280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x5a4280` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x5a4290` | **FLOAT_LESS** | `(unique, 0x1000067b, 1)` | `(const, 0x0, 4), (ram, 0xaff3b0, 4)` | Floating-point less-than |
| 1243 | `0x5a4294` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x1000067f, 1), (unique, 0x1000067b, 1)` | Bitwise AND |
| 1244 | `0x5a429c` | **CBRANCH** | `` | `(ram, 0x5a42fc, 1), (unique, 0x10002314, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x5a429c` | **CAST** | `(unique, 0x10002314, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 1246 | `0x5a42a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1247 | `0x5a42a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x5a42b8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (ram, 0xaff3ac, 4)` | Floating-point subtraction |
| 1249 | `0x5a42bc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 1250 | `0x5a42c0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1251 | `0x5a42c4` | **CBRANCH** | `` | `(ram, 0x5a42c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1252 | `0x5a42c4` | **COPY** | `(unique, 0x1000227b, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 1253 | `0x5a42c4` | **COPY** | `(unique, 0x1000227f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1254 | `0x5a42c8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000227b, 4), (unique, 0x1000227f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x5a42c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (ram, 0xaff3b0, 4)` | Floating-point less-than |
| 1256 | `0x5a42cc` | **CBRANCH** | `` | `(ram, 0x5a42f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1257 | `0x5a42d0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x40c90fdb, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1258 | `0x5a42d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (ram, 0xaff3b0, 4)` | Floating-point less-than |
| 1259 | `0x5a42d8` | **CBRANCH** | `` | `(ram, 0x5a42f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1260 | `0x5a42dc` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(ram, 0xaff3b0, 4)` | Floating-point negation (unary minus) |
| 1261 | `0x5a42e4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 1262 | `0x5a42e4` | **CBRANCH** | `` | `(ram, 0x5a42e8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1263 | `0x5a42e4` | **COPY** | `(unique, 0x10002283, 4)` | `(ram, 0xaff3b0, 4)` | Direct copy/assignment of a value |
| 1264 | `0x5a42e4` | **COPY** | `(unique, 0x10002287, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1265 | `0x5a42e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1266 | `0x5a42e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002283, 4), (unique, 0x10002287, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x5a42ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1268 | `0x5a42ec` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5a42ec` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5a42ec` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5a42ec` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5a42ec` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5a42ec` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5a42ec` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5a42ec` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5a42ec` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5a42ec` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5a42ec` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5a42ec` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5a42ec` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5a42ec` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5a42ec` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5a42ec` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5a42ec` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5a42ec` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5a42ec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5a42ec` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5a42ec` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5a42ec` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5a42ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5a42ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5a42ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5a42ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x5a42f0` | **BRANCH** | `` | `(ram, 0x5a42fc, 1)` | Unconditional jump to target address |
| 1295 | `0x5a42f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xaff3ac, 4)` | Store value to memory address |
| 1296 | `0x5a42f4` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5a42f4` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5a42f4` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5a42f4` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5a42f4` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5a42f4` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5a42f4` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5a42f4` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5a42f4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5a42f4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5a42f4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5a42f4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5a42f4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5a42f4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5a42f4` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5a42f4` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5a42f4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5a42f4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5a42f4` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5a42f4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5a42f4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5a42f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5a42f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5a42f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5a42f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x5a42f8` | **COPY** | `(ram, 0xaff3b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1322 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x5a42fc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x5a4300` | **CALL** | `` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1348 | `0x5a4300` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5a4300` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5a4300` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5a4300` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5a4300` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5a4300` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5a4300` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5a4300` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5a4300` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x5a4300` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5a4300` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5a4300` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5a4300` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5a4300` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5a4300` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5a4300` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5a4300` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5a4300` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5a4300` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5a4300` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5a4300` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5a4300` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5a4300` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5a4300` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5a4300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5a4300` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5a4300` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5a4300` | **COPY** | `(unique, 0x1000224b, 4)` | `(ram, 0xcc29c4, 4)` | Direct copy/assignment of a value |
| 1376 | `0x5a4300` | **COPY** | `(unique, 0x1000224f, 4)` | `(ram, 0xcc29c8, 4)` | Direct copy/assignment of a value |
| 1377 | `0x5a430c` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 1378 | `0x5a430c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1379 | `0x5a430c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1380 | `0x5a4314` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1381 | `0x5a4314` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5a4314` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5a4314` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5a4314` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5a4314` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5a4314` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5a4314` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5a4314` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5a4314` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5a4314` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5a4314` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5a4314` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5a4314` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5a4314` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5a4314` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5a4314` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5a4314` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5a4314` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5a4314` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5a4314` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5a4314` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5a4314` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5a4314` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5a4314` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5a4314` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5a4314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5a4314` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5a4314` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5a4318` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1410 | `0x5a4318` | **CBRANCH** | `` | `(ram, 0x5a4434, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1411 | `0x5a431c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1412 | `0x5a431c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5a431c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5a431c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5a431c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5a431c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5a431c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5a431c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5a431c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5a431c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5a431c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5a431c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5a431c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5a431c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5a431c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5a431c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5a431c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5a431c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5a431c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5a431c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5a431c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5a431c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5a431c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5a431c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5a431c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5a431c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5a431c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5a431c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5a431c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5a4320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1441 | `0x5a4324` | **CBRANCH** | `` | `(ram, 0x5a4460, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1442 | `0x5a432c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x5a4334` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 1444 | `0x5a4334` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5a4334` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5a4334` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5a4334` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5a4334` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5a4334` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5a4334` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5a4334` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5a4334` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5a4334` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5a4334` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5a4334` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5a4334` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5a4334` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5a4334` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5a4334` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5a4334` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5a4334` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5a4334` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5a4334` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5a4334` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5a4334` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5a4334` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5a4334` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5a4334` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5a4334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5a4334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5a4334` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5a4338` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1473 | `0x5a4338` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1474 | `0x5a433c` | **CBRANCH** | `` | `(ram, 0x5a43ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1475 | `0x5a4348` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1476 | `0x5a4348` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1477 | `0x5a434c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 1478 | `0x5a434c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5a434c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5a434c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5a434c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5a434c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5a434c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5a434c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5a434c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5a434c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5a434c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5a434c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5a434c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5a434c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5a434c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5a434c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5a434c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5a434c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5a434c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5a434c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5a434c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5a434c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5a434c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5a434c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5a434c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5a434c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5a434c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5a434c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5a434c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5a4350` | **CBRANCH** | `` | `(ram, 0x5a4364, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1507 | `0x5a435c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1f, 4), (const, 0x0, 8)` | Direct function call |
| 1508 | `0x5a435c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5a435c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5a435c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5a435c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5a435c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5a435c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5a435c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5a435c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5a435c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5a435c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5a435c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5a435c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5a435c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5a435c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5a435c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5a435c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5a435c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5a435c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5a435c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5a435c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5a435c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5a435c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5a435c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5a435c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5a435c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5a435c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x5a435c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5a435c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x5a4360` | **CBRANCH** | `` | `(ram, 0x5a43b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1537 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x5a4364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x5a4364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x5a4364` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x5a4364` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x5a436c` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1566 | `0x5a4384` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1567 | `0x5a4388` | **PIECE** | `(register, 0x5000, 8)` | `(ram, 0x9bef30, 4), (ram, 0x9bef58, 4)` | Concatenate two values into a larger one |
| 1568 | `0x5a4394` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1569 | `0x5a4398` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 1570 | `0x5a4398` | **FLOAT_DIV** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 1571 | `0x5a4398` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1572 | `0x5a4398` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100021d3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1573 | `0x5a4398` | **INT_RIGHT** | `(unique, 0x100021d3, 8)` | `(unique, 0x1000231d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1574 | `0x5a4398` | **CAST** | `(unique, 0x1000231d, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1575 | `0x5a43a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 1576 | `0x5a43a0` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 1577 | `0x5a43a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1578 | `0x5a43a4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1579 | `0x5a43a8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1580 | `0x5a43a8` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(register, 0x5004, 4)` | Floating-point negation (unary minus) |
| 1581 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x5a43b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x5a43b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x5a43b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x5a43b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x5a43b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5004, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x5a43b0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x5a43b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x5a43bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 1613 | `0x5a43bc` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5a43bc` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5a43bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5a43bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5a43bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5a43bc` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5a43bc` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5a43bc` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5a43bc` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5a43bc` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5a43bc` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5a43bc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5a43bc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5a43bc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5a43bc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5a43bc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5a43bc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5a43bc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5a43bc` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5a43bc` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5a43bc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5a43bc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5a43bc` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5a43bc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5a43bc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5a43bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5a43bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5a43bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5a43c0` | **CBRANCH** | `` | `(ram, 0x5a449c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1642 | `0x5a43cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1c, 4), (const, 0x0, 8)` | Direct function call |
| 1643 | `0x5a43cc` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5a43cc` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5a43cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5a43cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5a43cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5a43cc` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5a43cc` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5a43cc` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5a43cc` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5a43cc` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5a43cc` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5a43cc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5a43cc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5a43cc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5a43cc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5a43cc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5a43cc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5a43cc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5a43cc` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5a43cc` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5a43cc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5a43cc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5a43cc` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5a43cc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5a43cc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5a43cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5a43cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5a43cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5a43d0` | **CBRANCH** | `` | `(ram, 0x5a43e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1672 | `0x5a43dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x1d, 4), (const, 0x0, 8)` | Direct function call |
| 1673 | `0x5a43dc` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5a43dc` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5a43dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5a43dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5a43dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5a43dc` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5a43dc` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5a43dc` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5a43dc` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5a43dc` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5a43dc` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5a43dc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5a43dc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5a43dc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5a43dc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5a43dc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5a43dc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5a43dc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5a43dc` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5a43dc` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5a43dc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5a43dc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5a43dc` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5a43dc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5a43dc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5a43dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5a43dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5a43dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5a43e4` | **CBRANCH** | `` | `(ram, 0x5a44a0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1702 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x5a43e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x5a43e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x5a43e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x5a43e8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x5a43f0` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1731 | `0x5a4408` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1732 | `0x5a440c` | **PIECE** | `(register, 0x5000, 8)` | `(ram, 0x9bef30, 4), (ram, 0x9bef58, 4)` | Concatenate two values into a larger one |
| 1733 | `0x5a4418` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1734 | `0x5a441c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 1735 | `0x5a441c` | **FLOAT_DIV** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 1736 | `0x5a441c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1737 | `0x5a441c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100021db, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1738 | `0x5a441c` | **INT_RIGHT** | `(unique, 0x100021db, 8)` | `(unique, 0x10002325, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1739 | `0x5a441c` | **CAST** | `(unique, 0x10002325, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 1740 | `0x5a4424` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 1741 | `0x5a4424` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x3e99999a, 4)` | Floating-point addition |
| 1742 | `0x5a4428` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1743 | `0x5a4428` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1744 | `0x5a442c` | **FLOAT_NEG** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1745 | `0x5a442c` | **FLOAT_NEG** | `(register, 0x50e4, 4)` | `(register, 0x5004, 4)` | Floating-point negation (unary minus) |
| 1746 | `0x5a4430` | **BRANCH** | `` | `(ram, 0x5a44a0, 1)` | Unconditional jump to target address |
| 1747 | `0x5a4438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1748 | `0x5a4440` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xaf, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 1749 | `0x5a4440` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5a4440` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5a4440` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5a4440` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5a4440` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5a4440` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5a4440` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5a4440` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5a4440` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5a4440` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5a4440` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5a4440` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5a4440` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5a4440` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5a4440` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5a4440` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5a4440` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5a4440` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5a4440` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5a4440` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5a4440` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5a4440` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5a4440` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5a4440` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5a4440` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5a4440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5a4440` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5a4440` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5a4444` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1778 | `0x5a4444` | **COPY** | `(register, 0x50e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1779 | `0x5a4448` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1780 | `0x5a4448` | **CBRANCH** | `` | `(ram, 0x5a44a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1781 | `0x5a444c` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1782 | `0x5a444c` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1783 | `0x5a4454` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1784 | `0x5a4458` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 1785 | `0x5a445c` | **BRANCH** | `` | `(ram, 0x5a4620, 1)` | Unconditional jump to target address |
| 1786 | `0x5a4460` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1787 | `0x5a4460` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5a4460` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5a4460` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5a4460` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5a4460` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5a4460` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5a4460` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5a4460` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5a4460` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5a4460` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5a4460` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5a4460` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5a4460` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5a4460` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5a4460` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5a4460` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5a4460` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5a4460` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5a4460` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5a4460` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5a4460` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5a4460` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5a4460` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5a4460` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5a4460` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5a4460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5a4460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5a4460` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5a4464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1816 | `0x5a4468` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1817 | `0x5a4468` | **COPY** | `(register, 0x50e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1818 | `0x5a446c` | **CBRANCH** | `` | `(ram, 0x5a44a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1819 | `0x5a4474` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1820 | `0x5a447c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 1821 | `0x5a447c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5a447c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5a447c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5a447c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5a447c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5a447c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5a447c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5a447c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5a447c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5a447c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5a447c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5a447c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x5a447c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5a447c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5a447c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5a447c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5a447c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5a447c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5a447c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5a447c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5a447c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5a447c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5a447c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5a447c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5a447c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5a447c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5a447c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5a447c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5a4480` | **CBRANCH** | `` | `(ram, 0x5a4600, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1850 | `0x5a4488` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1851 | `0x5a4488` | **SUBPIECE** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1852 | `0x5a4490` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xbd99999a, 4)` | Floating-point multiplication |
| 1853 | `0x5a4494` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xbd99999a, 4)` | Floating-point multiplication |
| 1854 | `0x5a4498` | **BRANCH** | `` | `(ram, 0x5a4608, 1)` | Unconditional jump to target address |
| 1855 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4), (ram, 0xcbb888, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x5a44a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x5a44a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x5a44a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x5a44a0` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x50e0, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x5a44a0` | **MULTIEQUAL** | `(register, 0x50e4, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x50e4, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x5a44a0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x5a44a8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4)` | Floating-point negation (unary minus) |
| 1886 | `0x5a44b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beda0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1887 | `0x5a44b4` | **CBRANCH** | `` | `(ram, 0x5a44b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1888 | `0x5a44b4` | **COPY** | `(unique, 0x1000228b, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 1889 | `0x5a44b4` | **COPY** | `(unique, 0x1000228f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1890 | `0x5a44b8` | **CBRANCH** | `` | `(ram, 0x5a451c, 1), (unique, 0x1000067f, 1)` | Conditional branch based on boolean condition |
| 1891 | `0x5a44b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000228b, 4), (unique, 0x1000228f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x5a44d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1893 | `0x5a44d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1894 | `0x5a44e0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e4, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1895 | `0x5a44e4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 1896 | `0x5a44e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 1897 | `0x5a44ec` | **FLOAT_ABS** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 1898 | `0x5a44f8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1899 | `0x5a44fc` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 1900 | `0x5a4500` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1901 | `0x5a4508` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 1902 | `0x5a450c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1903 | `0x5a4510` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000768, 4)` | Floating-point multiplication |
| 1904 | `0x5a4514` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3d0c6f2d, 4)` | Floating-point multiplication |
| 1905 | `0x5a4518` | **BRANCH** | `` | `(ram, 0x5a4598, 1)` | Unconditional jump to target address |
| 1906 | `0x5a453c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0x9bef30, 4)` | P-code operation |
| 1907 | `0x5a4544` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 1908 | `0x5a4548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 1909 | `0x5a4548` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x391d4952, 4)` | Floating-point addition |
| 1910 | `0x5a4554` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0x9bef58, 4)` | P-code operation |
| 1911 | `0x5a455c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 1912 | `0x5a4568` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1913 | `0x5a4568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x5a4578` | **FLOAT_MULT** | `(unique, 0x100006c5, 4)` | `(register, 0x5040, 4), (const, 0x3a449ba6, 4)` | Floating-point multiplication |
| 1915 | `0x5a4578` | **FLOAT_ADD** | `(unique, 0x100006c9, 4)` | `(unique, 0x100006c5, 4), (const, 0x391d4952, 4)` | Floating-point addition |
| 1916 | `0x5a4580` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 1917 | `0x5a4584` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 1918 | `0x5a458c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1919 | `0x5a4594` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x100006c9, 4)` | Floating-point multiplication |
| 1920 | `0x5a4598` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1921 | `0x5a4598` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x5a4598` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x5a4598` | **MULTIEQUAL** | `(unique, 0x10000768, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x5a45a4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1925 | `0x5a45a8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x50e4, 4)` | Floating-point absolute value |
| 1926 | `0x5a45ac` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| 1927 | `0x5a45b0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1928 | `0x5a45b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 1929 | `0x5a45bc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1930 | `0x5a45bc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1931 | `0x5a45bc` | **CBRANCH** | `` | `(ram, 0x5a45c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1932 | `0x5a45bc` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1933 | `0x5a45bc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1934 | `0x5a45bc` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 1935 | `0x5a45bc` | **CBRANCH** | `` | `(ram, 0x5a45c0, 1), (unique, 0x100006d7, 1)` | Conditional branch based on boolean condition |
| 1936 | `0x5a45bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 1937 | `0x5a45bc` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1938 | `0x5a45bc` | **BOOL_NEGATE** | `(unique, 0x100006d7, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 1939 | `0x5a45c0` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x5a45c0` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x5a45c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1942 | `0x5a45c4` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 1943 | `0x5a45c4` | **CBRANCH** | `` | `(ram, 0x5a45c8, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1944 | `0x5a45c4` | **COPY** | `(unique, 0x10002293, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1945 | `0x5a45c4` | **COPY** | `(unique, 0x10002297, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 1946 | `0x5a45c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 1947 | `0x5a45c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002293, 4), (unique, 0x10002297, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x5a45c8` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5a45c8` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5a45c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5a45c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5a45c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5a45c8` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5a45c8` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5a45c8` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5a45c8` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5a45c8` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5a45c8` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5a45c8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5a45c8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5a45c8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5a45c8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5a45c8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5a45c8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5a45c8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5a45c8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5a45c8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5a45c8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5a45c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5a45c8` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5a45c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5a45c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5a45c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5a45c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5a45c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5a45cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1977 | `0x5a45cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x5a45d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1979 | `0x5a45d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x5a45d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1981 | `0x5a45dc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1982 | `0x5a45e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1983 | `0x5a45e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1984 | `0x5a45e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1985 | `0x5a45e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 1986 | `0x5a45e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1987 | `0x5a45ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1988 | `0x5a45ec` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5a45ec` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5a45ec` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5a45ec` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5a45ec` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5a45ec` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5a45ec` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5a45ec` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5a45ec` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5a45ec` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5a45ec` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5a45ec` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5a45ec` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5a45ec` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5a45ec` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5a45ec` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5a45ec` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5a45ec` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5a45ec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5a45ec` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5a45ec` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5a45ec` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5a45ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5a45ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5a45ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5a45ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x5a45f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2015 | `0x5a45f0` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5a45f0` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5a45f0` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5a45f0` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5a45f0` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5a45f0` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5a45f0` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5a45f0` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5a45f0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5a45f0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5a45f0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5a45f0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5a45f0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5a45f0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5a45f0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5a45f0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5a45f0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5a45f0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5a45f0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5a45f0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5a45f0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5a45f0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5a45f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x5a45f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5a45f0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x5a45f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x5a45f4` | **BRANCH** | `` | `(ram, 0x5a46ac, 1)` | Unconditional jump to target address |
| 2042 | `0x5a45f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2043 | `0x5a45f8` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x5a45f8` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5a45f8` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x5a45f8` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x5a45f8` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5a45f8` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x5a45f8` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5a45f8` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x5a45f8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5a45f8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x5a45f8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5a45f8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x5a45f8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5a45f8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x5a45f8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5a45f8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x5a45f8` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5a45f8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5a45f8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5a45f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5a45f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5a45f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5a45f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2066 | `0x5a45fc` | **BRANCH** | `` | `(ram, 0x5a423c, 1)` | Unconditional jump to target address |
| 2067 | `0x5a4600` | **FLOAT_NEG** | `(register, 0x5100, 4)` | `(unique, 0x1000224b, 4)` | Floating-point negation (unary minus) |
| 2068 | `0x5a4604` | **FLOAT_NEG** | `(register, 0x5120, 4)` | `(unique, 0x1000224f, 4)` | Floating-point negation (unary minus) |
| 2069 | `0x5a4608` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x5a4608` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x5a460c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2072 | `0x5a460c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5a460c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5a460c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5a460c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5a460c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5a460c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5a460c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5a460c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5a460c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5a460c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5a460c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5a460c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5a460c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5a460c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5a460c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5a460c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5a460c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5a460c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5a460c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5a460c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5a460c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5a460c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5a460c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5a460c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5a460c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5a460c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5a460c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5a460c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5a4610` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2101 | `0x5a4610` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2102 | `0x5a4614` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2103 | `0x5a4614` | **CBRANCH** | `` | `(ram, 0x5a4d0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2104 | `0x5a4618` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2105 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x5a4618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x5a4618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x5a4618` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2112 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x5a4618` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x5a461c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2134 | `0x5a4620` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x5a4620` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x5a4620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x5a4620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x5a4620` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x5a4620` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x5a4628` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 2165 | `0x5a4630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beda0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2166 | `0x5a4634` | **CBRANCH** | `` | `(ram, 0x5a4638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2167 | `0x5a4634` | **COPY** | `(unique, 0x1000229b, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2168 | `0x5a4634` | **COPY** | `(unique, 0x1000229f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2169 | `0x5a4638` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 2170 | `0x5a4638` | **MULTIEQUAL** | `(unique, 0x10000531, 4)` | `(unique, 0x1000229b, 4), (unique, 0x1000229f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x5a4638` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5a4638` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5a4638` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5a4638` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5a4638` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5a4638` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5a4638` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5a4638` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5a4638` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5a4638` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5a4638` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5a4638` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5a4638` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5a4638` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5a4638` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5a4638` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5a4638` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5a4638` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5a4638` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5a4638` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5a4638` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5a4638` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5a4638` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5a4638` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5a4638` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5a4638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5a4638` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5a4638` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5a463c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2200 | `0x5a4640` | **CBRANCH** | `` | `(ram, 0x5a467c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2201 | `0x5a4654` | **PIECE** | `(register, 0x5000, 8)` | `(ram, 0x9bf020, 4), (ram, 0x9bf048, 4)` | Concatenate two values into a larger one |
| 2202 | `0x5a4668` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5000, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2203 | `0x5a466c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 2204 | `0x5a466c` | **FLOAT_DIV** | `(register, 0x5024, 4)` | `(register, 0x5004, 4), (const, 0x42c80000, 4)` | Floating-point division |
| 2205 | `0x5a466c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2206 | `0x5a466c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100021e3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2207 | `0x5a466c` | **INT_RIGHT** | `(unique, 0x100021e3, 8)` | `(unique, 0x10002315, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2208 | `0x5a466c` | **CAST** | `(unique, 0x10002315, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 2209 | `0x5a4674` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (const, 0x3bc49ba6, 4)` | Floating-point multiplication |
| 2210 | `0x5a4674` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (const, 0x3c03126f, 4)` | Floating-point multiplication |
| 2211 | `0x5a4674` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x4800, 4), (const, 0x3a03126f, 4)` | Floating-point addition |
| 2212 | `0x5a4674` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x4804, 4), (const, 0x3a03126f, 4)` | Floating-point addition |
| 2213 | `0x5a4678` | **BRANCH** | `` | `(ram, 0x5a4684, 1)` | Unconditional jump to target address |
| 2214 | `0x5a4680` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ac49ba6, 4)` | Direct copy/assignment of a value |
| 2215 | `0x5a4680` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x3b23d70a, 4)` | Direct copy/assignment of a value |
| 2216 | `0x5a4684` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x5a4684` | **MULTIEQUAL** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x5a4688` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2219 | `0x5a4688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x5a4690` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 2221 | `0x5a4694` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000531, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2222 | `0x5a4698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2223 | `0x5a4698` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5a4698` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5a4698` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5a4698` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5a4698` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5a4698` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5a4698` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5a4698` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5a4698` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5a4698` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x5a4698` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5a4698` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5a4698` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5a4698` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x5a4698` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x5a4698` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x5a4698` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x5a4698` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x5a4698` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x5a4698` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5a4698` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5a4698` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5a4698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5a4698` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5a4698` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5a4698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2249 | `0x5a469c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x42a00000, 4)` | Floating-point division |
| 2250 | `0x5a46a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2251 | `0x5a46a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2252 | `0x5a46a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2253 | `0x5a46a8` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5a46a8` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x5a46a8` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x5a46a8` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5a46a8` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x5a46a8` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5a46a8` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5a46a8` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5a46a8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5a46a8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5a46a8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5a46a8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5a46a8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5a46a8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5a46a8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5a46a8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5a46a8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5a46a8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5a46a8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5a46a8` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5a46a8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5a46a8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5a46a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5a46a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5a46a8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5a46a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x5a46ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2280 | `0x5a46ac` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x5a46ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x5a46ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x5a46ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x5a46ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x5a46ac` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x5a46ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2311 | `0x5a46b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2312 | `0x5a46b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x5a46bc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 2314 | `0x5a46c4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 2315 | `0x5a46cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 2316 | `0x5a46cc` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5a46cc` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5a46cc` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5a46cc` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5a46cc` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5a46cc` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5a46cc` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5a46cc` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5a46cc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5a46cc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5a46cc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5a46cc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5a46cc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5a46cc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5a46cc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5a46cc` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5a46cc` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5a46cc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5a46cc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5a46cc` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5a46cc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5a46cc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5a46cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5a46cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5a46cc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5a46cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2342 | `0x5a46d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 2343 | `0x5a46d0` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5a46d0` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5a46d0` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5a46d0` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5a46d0` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5a46d0` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5a46d0` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5a46d0` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5a46d0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5a46d0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5a46d0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5a46d0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5a46d0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5a46d0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5a46d0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5a46d0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5a46d0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5a46d0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5a46d0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5a46d0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5a46d0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5a46d0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5a46d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5a46d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5a46d0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5a46d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2369 | `0x5a46d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 2370 | `0x5a46d4` | **CBRANCH** | `` | `(ram, 0x5a46e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2371 | `0x5a46d8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 2372 | `0x5a46dc` | **BRANCH** | `` | `(ram, 0x5a46f8, 1)` | Unconditional jump to target address |
| 2373 | `0x5a46e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 2374 | `0x5a46ec` | **CBRANCH** | `` | `(ram, 0x5a4700, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2375 | `0x5a46f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 2376 | `0x5a46f8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2377 | `0x5a46f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x5a46fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 2379 | `0x5a46fc` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5a46fc` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5a46fc` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5a46fc` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5a46fc` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x5a46fc` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x5a46fc` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x5a46fc` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5a46fc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5a46fc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5a46fc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x5a46fc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5a46fc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5a46fc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5a46fc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5a46fc` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5a46fc` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5a46fc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5a46fc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5a46fc` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5a46fc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5a46fc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5a46fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5a46fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5a46fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5a46fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2405 | `0x5a4700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2406 | `0x5a4700` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x5a4700` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x5a4700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2433 | `0x5a4700` | **COPY** | `(unique, 0x10002253, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2434 | `0x5a4708` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2435 | `0x5a4708` | **CBRANCH** | `` | `(ram, 0x5a47ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2436 | `0x5a472c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 2437 | `0x5a4730` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 2438 | `0x5a4730` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2439 | `0x5a4734` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0x985504, 4)` | P-code operation |
| 2440 | `0x5a4738` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 2441 | `0x5a473c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 2442 | `0x5a4740` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2443 | `0x5a4740` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x5a4740` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5a4740` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x5a4740` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x5a4740` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x5a4740` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5a4740` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5a4740` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5a4740` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5a4740` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5a4740` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5a4740` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5a4740` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5a4740` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5a4740` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x5a4740` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5a4740` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x5a4740` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5a4740` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5a4740` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5a4740` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x5a4740` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5a4740` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x5a4740` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5a4740` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5a4740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5a4740` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5a4740` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5a474c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2472 | `0x5a474c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2473 | `0x5a474c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 2474 | `0x5a474c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2475 | `0x5a4764` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x985510, 4)` | Floating-point multiplication |
| 2476 | `0x5a4768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2477 | `0x5a4768` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2478 | `0x5a476c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2479 | `0x5a476c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2480 | `0x5a4770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2481 | `0x5a4770` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x5a4770` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x5a4770` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x5a4770` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5a4770` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5a4770` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5a4770` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5a4770` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5a4770` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5a4770` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5a4770` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5a4770` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5a4770` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5a4770` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5a4770` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x5a4770` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5a4770` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x5a4770` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5a4770` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x5a4770` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x5a4770` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x5a4770` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x5a4770` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x5a4770` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x5a4770` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x5a4770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2507 | `0x5a4774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 2508 | `0x5a4774` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5a4774` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x5a4774` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5a4774` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5a4774` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5a4774` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5a4774` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5a4774` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x5a4774` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5a4774` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5a4774` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5a4774` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5a4774` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5a4774` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5a4774` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5a4774` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5a4774` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5a4774` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5a4774` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5a4774` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5a4774` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5a4774` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5a4774` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5a4774` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5a4774` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5a4774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2534 | `0x5a4780` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x98550c, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 2535 | `0x5a4780` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5a4780` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5a4780` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5a4780` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5a4780` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x5a4780` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5a4780` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x5a4780` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5a4780` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x5a4780` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x5a4780` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5a4780` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5a4780` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x5a4780` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x5a4780` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5a4780` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5a4780` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5a4780` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5a4780` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5a4780` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5a4780` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5a4780` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x5a4780` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x5a4780` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x5a4780` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x5a4780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5a4780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x5a4780` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5a4784` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2564 | `0x5a4788` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2565 | `0x5a478c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2566 | `0x5a478c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2567 | `0x5a478c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5a478c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5a478c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5a478c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5a478c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5a478c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x5a478c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x5a478c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x5a478c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x5a478c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x5a478c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5a478c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5a478c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5a478c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5a478c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5a478c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5a478c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5a478c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5a478c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5a478c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5a478c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x5a478c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x5a478c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5a478c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x5a478c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5a478c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x5a478c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x5a478c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5a478c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5a478c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5a478c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5a478c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5a478c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5a478c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5a478c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5a478c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5a478c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5a478c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5a478c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5a478c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5a478c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5a478c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5a478c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5a478c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5a478c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5a478c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5a478c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5a478c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5a478c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5a478c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5a478c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 2618 | `0x5a478c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2619 | `0x5a479c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x985508, 4), (unique, 0x48f00, 4)` | Integer addition |
| 2620 | `0x5a47a4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x1000232d, 4), (unique, 0x10002253, 4)` | Unsigned integer less-than (<) |
| 2621 | `0x5a47a4` | **CBRANCH** | `` | `(ram, 0x5a47ac, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2622 | `0x5a47a4` | **CAST** | `(unique, 0x1000232d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 2623 | `0x5a47a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2624 | `0x5a47a8` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5a47a8` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5a47a8` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5a47a8` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5a47a8` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5a47a8` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5a47a8` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5a47a8` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5a47a8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5a47a8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5a47a8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5a47a8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5a47a8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5a47a8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5a47a8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5a47a8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5a47a8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5a47a8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5a47a8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5a47a8` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5a47a8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5a47a8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5a47a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x5a47a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x5a47a8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x5a47a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 2650 | `0x5a47ac` | **LOAD** | `(unique, 0x10002331, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2651 | `0x5a47ac` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x5a47ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x5a47ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x5a47ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2660 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2661 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2662 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x5a47ac` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x5a47ac` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10002331, 8)` | Type cast without changing bit representation |
| 2681 | `0x5a47b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2682 | `0x5a47b8` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(register, 0x40a0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2683 | `0x5a47b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009bc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2684 | `0x5a47bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000063a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2685 | `0x5a47bc` | **INT_AND** | `(unique, 0x1000063a, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 2686 | `0x5a47c0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2687 | `0x5a47c4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 2688 | `0x5a47c4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000076c, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2689 | `0x5a47c4` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10002339, 8)` | Load value from memory address |
| 2690 | `0x5a47c4` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(const, 0x0, 8), (const, 0x84f440, 8)` | Pointer subtraction or struct field offset access |
| 2691 | `0x5a47c4` | **CAST** | `(unique, 0x10002339, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 2692 | `0x5a47c8` | **CBRANCH** | `` | `(ram, 0x5a488c, 1), (unique, 0x1000067f, 1)` | Conditional branch based on boolean condition |
| 2693 | `0x5a47cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2694 | `0x5a47cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x958, 8)` | Pointer subtraction or struct field offset access |
| 2695 | `0x5a47d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 2696 | `0x5a47d4` | **CBRANCH** | `` | `(ram, 0x5a48d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2697 | `0x5a47d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 2698 | `0x5a47dc` | **CBRANCH** | `` | `(ram, 0x5a49b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2699 | `0x5a47e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 2700 | `0x5a47e4` | **CBRANCH** | `` | `(ram, 0x5a4a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2701 | `0x5a47e8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2702 | `0x5a47e8` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2703 | `0x5a47e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d4, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x5a47ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2705 | `0x5a47ec` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2706 | `0x5a47ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2707 | `0x5a47f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2708 | `0x5a47f0` | **CBRANCH** | `` | `(ram, 0x5a480c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2709 | `0x5a47f8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10002401, 8)` | Direct function call |
| 2710 | `0x5a47f8` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x5a47f8` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x5a47f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x5a47f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x5a47f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x5a47f8` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x5a47f8` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x5a47f8` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x5a47f8` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5a47f8` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5a47f8` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5a47f8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5a47f8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5a47f8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5a47f8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5a47f8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5a47f8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5a47f8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5a47f8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5a47f8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5a47f8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5a47f8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5a47f8` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5a47f8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5a47f8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5a47f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5a47f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5a47f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5a47f8` | **PTRSUB** | `(unique, 0x10002401, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2739 | `0x5a47fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2740 | `0x5a47fc` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2741 | `0x5a47fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2742 | `0x5a4800` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2743 | `0x5a4800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2744 | `0x5a4804` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2745 | `0x5a4804` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x5a4804` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5a4804` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5a4804` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5a4804` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x5a4804` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x5a4804` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5a4804` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5a4804` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5a4804` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5a4804` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5a4804` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5a4804` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5a4804` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5a4804` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5a4804` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5a4804` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5a4804` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5a4804` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5a4804` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5a4804` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5a4804` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5a4804` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x5a4804` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x5a4804` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x5a4804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x5a4804` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x5a4804` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x5a4808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2774 | `0x5a4808` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2775 | `0x5a4808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a14, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2776 | `0x5a480c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2777 | `0x5a480c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x5a480c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x5a480c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x5a480c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x5a480c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x5a480c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2807 | `0x5a4810` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2808 | `0x5a4814` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 2809 | `0x5a4818` | **CBRANCH** | `` | `(ram, 0x5a4850, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2810 | `0x5a481c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2811 | `0x5a481c` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2812 | `0x5a481c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a2c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 2813 | `0x5a4820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2814 | `0x5a4820` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2815 | `0x5a4820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x5a4824` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2817 | `0x5a4824` | **CBRANCH** | `` | `(ram, 0x5a4840, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2818 | `0x5a482c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10002409, 8)` | Direct function call |
| 2819 | `0x5a482c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5a482c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5a482c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5a482c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5a482c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5a482c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5a482c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x5a482c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5a482c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x5a482c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x5a482c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x5a482c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5a482c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5a482c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5a482c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x5a482c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x5a482c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x5a482c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x5a482c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x5a482c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5a482c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5a482c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5a482c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5a482c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5a482c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x5a482c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x5a482c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x5a482c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5a482c` | **PTRSUB** | `(unique, 0x10002409, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2848 | `0x5a4830` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2849 | `0x5a4830` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2850 | `0x5a4830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a4c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2851 | `0x5a4834` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2852 | `0x5a4834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2853 | `0x5a4838` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2854 | `0x5a4838` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5a4838` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5a4838` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5a4838` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5a4838` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5a4838` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5a4838` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5a4838` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x5a4838` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5a4838` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5a4838` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5a4838` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5a4838` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5a4838` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5a4838` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5a4838` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5a4838` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5a4838` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5a4838` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5a4838` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5a4838` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5a4838` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5a4838` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5a4838` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5a4838` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5a4838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5a4838` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5a4838` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5a483c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2883 | `0x5a483c` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2884 | `0x5a483c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a6c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2885 | `0x5a4840` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2886 | `0x5a4840` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x5a4840` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x5a4840` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2891 | `0x5a4840` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2894 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2895 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2898 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2899 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2900 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2901 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2902 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2904 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2905 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2908 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2911 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2913 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x5a4840` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2915 | `0x5a4840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2916 | `0x5a484c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2917 | `0x5a484c` | **CBRANCH** | `` | `(ram, 0x5a4d60, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2918 | `0x5a4850` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2919 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x5a4850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x5a4850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x5a4850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2932 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2934 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x5a4850` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x5a4850` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2948 | `0x5a4850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a84, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 2949 | `0x5a4854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2950 | `0x5a4854` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2951 | `0x5a4854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a94, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2952 | `0x5a4858` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2953 | `0x5a4858` | **CBRANCH** | `` | `(ram, 0x5a4874, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2954 | `0x5a4860` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10002411, 8)` | Direct function call |
| 2955 | `0x5a4860` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5a4860` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5a4860` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5a4860` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x5a4860` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x5a4860` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x5a4860` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5a4860` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5a4860` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5a4860` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5a4860` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5a4860` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5a4860` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5a4860` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5a4860` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5a4860` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5a4860` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5a4860` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5a4860` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5a4860` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5a4860` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5a4860` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x5a4860` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5a4860` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5a4860` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5a4860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5a4860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5a4860` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x5a4860` | **PTRSUB** | `(unique, 0x10002411, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2984 | `0x5a4864` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2985 | `0x5a4864` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2986 | `0x5a4864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2987 | `0x5a4868` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2988 | `0x5a4868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ab4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2989 | `0x5a486c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2990 | `0x5a486c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5a486c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5a486c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5a486c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5a486c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5a486c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5a486c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5a486c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5a486c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5a486c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5a486c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5a486c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5a486c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5a486c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5a486c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5a486c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5a486c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x5a486c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x5a486c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x5a486c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x5a486c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x5a486c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x5a486c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x5a486c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5a486c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x5a486c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x5a486c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x5a486c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x672, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x5a4870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3019 | `0x5a4870` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3020 | `0x5a4870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ac4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3021 | `0x5a4874` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3022 | `0x5a4874` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x5a4874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3026 | `0x5a4874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3027 | `0x5a4874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3028 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x5a4874` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x5a4874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x5a487c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3053 | `0x5a4880` | **CBRANCH** | `` | `(ram, 0x5a4d34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3054 | `0x5a4884` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3055 | `0x5a4888` | **BRANCH** | `` | `(ram, 0x5a4d60, 1)` | Unconditional jump to target address |
| 3056 | `0x5a4890` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f860a92, 4)` | Direct copy/assignment of a value |
| 3057 | `0x5a4898` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f860a92, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 3058 | `0x5a4898` | **CBRANCH** | `` | `(ram, 0x5a48ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3059 | `0x5a48a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbfbf0243, 4)` | Direct copy/assignment of a value |
| 3060 | `0x5a48a4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0xbfbf0243, 4)` | Floating-point less-than |
| 3061 | `0x5a48a8` | **CBRANCH** | `` | `(ram, 0x5a48b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3062 | `0x5a48ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3063 | `0x5a48ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x5a48ac` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x5a48ac` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5a48ac` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5a48ac` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5a48ac` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5a48ac` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5a48ac` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5a48ac` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5a48ac` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5a48ac` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5a48ac` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5a48ac` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5a48ac` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5a48ac` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5a48ac` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5a48ac` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5a48ac` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5a48ac` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5a48ac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5a48ac` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5a48ac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5a48ac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5a48ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5a48ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5a48ac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5a48ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 3090 | `0x5a48b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3091 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3092 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3093 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3094 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3095 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3096 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3097 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3101 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3106 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3109 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3115 | `0x5a48b0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3116 | `0x5a48b0` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3117 | `0x5a48b0` | **PTRSUB** | `(unique, 0x100018c8, 8)` | `(unique, 0x10000ae4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3118 | `0x5a48b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3119 | `0x5a48b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3120 | `0x5a48b4` | **CBRANCH** | `` | `(ram, 0x5a4b4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3121 | `0x5a48b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3122 | `0x5a48b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3123 | `0x5a48bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3124 | `0x5a48bc` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3125 | `0x5a48bc` | **PTRSUB** | `(unique, 0x100018d8, 8)` | `(unique, 0x10000afc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3126 | `0x5a48bc` | **PTRSUB** | `(unique, 0x10001fca, 8)` | `(unique, 0x100018d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x5a48bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3128 | `0x5a48c0` | **INT_ADD** | `(unique, 0x10002349, 8)` | `(unique, 0x10002341, 8), (const, 0x20, 8)` | Integer addition |
| 3129 | `0x5a48c0` | **CAST** | `(unique, 0x10002341, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3130 | `0x5a48c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002349, 8)` | Type cast without changing bit representation |
| 3131 | `0x5a48c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3132 | `0x5a48c4` | **CBRANCH** | `` | `(ram, 0x5a4b44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3133 | `0x5a48c8` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3134 | `0x5a48c8` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5a48c8` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5a48c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5a48c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x5a48c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x5a48c8` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x5a48c8` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5a48c8` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5a48c8` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5a48c8` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5a48c8` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5a48c8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5a48c8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5a48c8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5a48c8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5a48c8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5a48c8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5a48c8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x5a48c8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x5a48c8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x5a48c8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x5a48c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5a48c8` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x5a48c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5a48c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5a48c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5a48c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5a48c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5a48cc` | **BRANCH** | `` | `(ram, 0x5a4b4c, 1)` | Unconditional jump to target address |
| 3163 | `0x5a48d0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3164 | `0x5a48d0` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3165 | `0x5a48d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b0c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3166 | `0x5a48d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3167 | `0x5a48d4` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3168 | `0x5a48d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b1c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3169 | `0x5a48d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3170 | `0x5a48d8` | **CBRANCH** | `` | `(ram, 0x5a48f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3171 | `0x5a48e0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100023a1, 8)` | Direct function call |
| 3172 | `0x5a48e0` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5a48e0` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5a48e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5a48e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x5a48e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x5a48e0` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5a48e0` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x5a48e0` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x5a48e0` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x5a48e0` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x5a48e0` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x5a48e0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x5a48e0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5a48e0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5a48e0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5a48e0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5a48e0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5a48e0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5a48e0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5a48e0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5a48e0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x5a48e0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x5a48e0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x5a48e0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x5a48e0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x5a48e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x5a48e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x5a48e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xeeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x5a48e0` | **PTRSUB** | `(unique, 0x100023a1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3201 | `0x5a48e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3202 | `0x5a48e4` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3203 | `0x5a48e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b2c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3204 | `0x5a48e8` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3205 | `0x5a48e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b3c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3206 | `0x5a48ec` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3207 | `0x5a48ec` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5a48ec` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5a48ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5a48ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5a48ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5a48ec` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5a48ec` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x5a48ec` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5a48ec` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5a48ec` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5a48ec` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5a48ec` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5a48ec` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5a48ec` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5a48ec` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5a48ec` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5a48ec` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5a48ec` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5a48ec` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5a48ec` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5a48ec` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5a48ec` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5a48ec` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5a48ec` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5a48ec` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5a48ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5a48ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5a48ec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xef6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5a48f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3236 | `0x5a48f0` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3237 | `0x5a48f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b4c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3238 | `0x5a48f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3239 | `0x5a48f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3240 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3241 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3242 | `0x5a48f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3243 | `0x5a48f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x5a48f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3246 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3247 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3248 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3251 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3255 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3258 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3259 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3260 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3261 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3262 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3263 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3265 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x5a48f4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x5a48f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3269 | `0x5a4900` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 3270 | `0x5a4900` | **CBRANCH** | `` | `(ram, 0x5a4938, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3271 | `0x5a4904` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3272 | `0x5a4904` | **PTRSUB** | `(unique, 0x10000b64, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3273 | `0x5a4904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b64, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3274 | `0x5a4908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3275 | `0x5a4908` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3276 | `0x5a4908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b74, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3277 | `0x5a490c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3278 | `0x5a490c` | **CBRANCH** | `` | `(ram, 0x5a4928, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3279 | `0x5a4914` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100023a9, 8)` | Direct function call |
| 3280 | `0x5a4914` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x5a4914` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5a4914` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x5a4914` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x5a4914` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x5a4914` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5a4914` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5a4914` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5a4914` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x5a4914` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5a4914` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x5a4914` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x5a4914` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x5a4914` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x5a4914` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x5a4914` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x5a4914` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x5a4914` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x5a4914` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x5a4914` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x5a4914` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x5a4914` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x5a4914` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x5a4914` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x5a4914` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x5a4914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x5a4914` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x5a4914` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x5a4914` | **PTRSUB** | `(unique, 0x100023a9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3309 | `0x5a4918` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3310 | `0x5a4918` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3311 | `0x5a4918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b84, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3312 | `0x5a491c` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3313 | `0x5a491c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3314 | `0x5a4920` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3315 | `0x5a4920` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5a4920` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5a4920` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5a4920` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5a4920` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5a4920` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5a4920` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5a4920` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5a4920` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5a4920` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5a4920` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5a4920` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5a4920` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5a4920` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5a4920` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5a4920` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5a4920` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5a4920` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5a4920` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x5a4920` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5a4920` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x5a4920` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5a4920` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5a4920` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5a4920` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5a4920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5a4920` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5a4920` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5a4924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3344 | `0x5a4924` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3345 | `0x5a4924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ba4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3346 | `0x5a4928` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3347 | `0x5a4928` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x5a4928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x5a4928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3352 | `0x5a4928` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3353 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3354 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3355 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x5a4928` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x5a4928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3377 | `0x5a492c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 3378 | `0x5a4930` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 3379 | `0x5a4934` | **CBRANCH** | `` | `(ram, 0x5a4994, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3380 | `0x5a4938` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3381 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3382 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3383 | `0x5a4938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3384 | `0x5a4938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3385 | `0x5a4938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3386 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3388 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3389 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3390 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3391 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3392 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3393 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3394 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3395 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3396 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3397 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3399 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3401 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3403 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3405 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x5a4938` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x5a4938` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3410 | `0x5a4938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bbc, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3411 | `0x5a493c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3412 | `0x5a493c` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3413 | `0x5a493c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bcc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3414 | `0x5a4940` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3415 | `0x5a4940` | **CBRANCH** | `` | `(ram, 0x5a495c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3416 | `0x5a4948` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100023b1, 8)` | Direct function call |
| 3417 | `0x5a4948` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5a4948` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5a4948` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5a4948` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5a4948` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5a4948` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5a4948` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5a4948` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5a4948` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5a4948` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5a4948` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5a4948` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x5a4948` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x5a4948` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x5a4948` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x5a4948` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x5a4948` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x5a4948` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x5a4948` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x5a4948` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5a4948` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x5a4948` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x5a4948` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x5a4948` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x5a4948` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x5a4948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x5a4948` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x5a4948` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x5a4948` | **PTRSUB** | `(unique, 0x100023b1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3446 | `0x5a494c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3447 | `0x5a494c` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3448 | `0x5a494c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bdc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3449 | `0x5a4950` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3450 | `0x5a4950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3451 | `0x5a4954` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3452 | `0x5a4954` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x5a4954` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x5a4954` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x5a4954` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x5a4954` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x5a4954` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x5a4954` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x5a4954` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x5a4954` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x5a4954` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x5a4954` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x5a4954` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x5a4954` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x5a4954` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x5a4954` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x5a4954` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x5a4954` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x5a4954` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x5a4954` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x5a4954` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x5a4954` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x5a4954` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x5a4954` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x5a4954` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x5a4954` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x5a4954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x5a4954` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x5a4954` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x5a4958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3481 | `0x5a4958` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3482 | `0x5a4958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bfc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3483 | `0x5a495c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3484 | `0x5a495c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x5a495c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x5a495c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x5a495c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3492 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3495 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3496 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3497 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3505 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3506 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3507 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3509 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x5a495c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x5a495c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3514 | `0x5a4964` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3515 | `0x5a4968` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 3516 | `0x5a4968` | **CBRANCH** | `` | `(ram, 0x5a4994, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3517 | `0x5a496c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3518 | `0x5a496c` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3519 | `0x5a496c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c14, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3520 | `0x5a4970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3521 | `0x5a4970` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3522 | `0x5a4970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c24, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3523 | `0x5a4974` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3524 | `0x5a4974` | **CBRANCH** | `` | `(ram, 0x5a4990, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3525 | `0x5a497c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100023b9, 8)` | Direct function call |
| 3526 | `0x5a497c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x5a497c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x5a497c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x5a497c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x5a497c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x5a497c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x5a497c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x5a497c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x5a497c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x5a497c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x5a497c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x5a497c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x5a497c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x5a497c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x5a497c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x5a497c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5a497c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x5a497c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5a497c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5a497c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5a497c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5a497c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5a497c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5a497c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5a497c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5a497c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x5a497c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x5a497c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x5a497c` | **PTRSUB** | `(unique, 0x100023b9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3555 | `0x5a4980` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3556 | `0x5a4980` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3557 | `0x5a4980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c34, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3558 | `0x5a4984` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3559 | `0x5a4984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c44, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3560 | `0x5a4988` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3561 | `0x5a4988` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x5a4988` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x5a4988` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x5a4988` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x5a4988` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x5a4988` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5a4988` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5a4988` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5a4988` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5a4988` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5a4988` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5a4988` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5a4988` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5a4988` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5a4988` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x5a4988` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x5a4988` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x5a4988` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x5a4988` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x5a4988` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x5a4988` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x5a4988` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x5a4988` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x5a4988` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x5a4988` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x5a4988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x5a4988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x5a4988` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x5a498c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3590 | `0x5a498c` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3591 | `0x5a498c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c54, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3592 | `0x5a4990` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3593 | `0x5a4990` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3595 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3596 | `0x5a4990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3597 | `0x5a4990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3598 | `0x5a4990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3599 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3600 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3601 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3602 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3603 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3604 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3605 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3607 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3608 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3609 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3611 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3612 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3613 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3614 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3615 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3616 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3617 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3618 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3619 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3620 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3621 | `0x5a4990` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x5a4990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3623 | `0x5a4994` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 3624 | `0x5a4994` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x5a4994` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x5a4994` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x5a4994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x5a4994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x5a4994` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x5a4994` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x5a4994` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x5a4994` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x5a4994` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x5a4994` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x5a4994` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x5a4994` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x5a4994` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x5a4994` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x5a4994` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x5a4994` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x5a4994` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x5a4994` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x5a4994` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x5a4994` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x5a4994` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x5a4994` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x5a4994` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x5a4994` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x5a4994` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x5a4994` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x5a4994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x5a4994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x5a4994` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x5a4994` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x5a4998` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3682 | `0x5a4998` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3683 | `0x5a4998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c6c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3684 | `0x5a49a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3685 | `0x5a49a0` | **PTRSUB** | `(unique, 0x10000c7c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3686 | `0x5a49a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c7c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3687 | `0x5a49a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3688 | `0x5a49a4` | **CBRANCH** | `` | `(ram, 0x5a4d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3689 | `0x5a49a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3690 | `0x5a49a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3691 | `0x5a49a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3692 | `0x5a49a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3693 | `0x5a49ac` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 3694 | `0x5a49b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 3695 | `0x5a49b0` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x5a49b0` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x5a49b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x5a49b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x5a49b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x5a49b0` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x5a49b0` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x5a49b0` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x5a49b0` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x5a49b0` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x5a49b0` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x5a49b0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x5a49b0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x5a49b0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x5a49b0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x5a49b0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x5a49b0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x5a49b0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x5a49b0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x5a49b0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x5a49b0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x5a49b0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x5a49b0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x5a49b0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x5a49b0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x5a49b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x5a49b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x5a49b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x5a49b4` | **BRANCH** | `` | `(ram, 0x5a4d90, 1)` | Unconditional jump to target address |
| 3724 | `0x5a49b8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3725 | `0x5a49b8` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3726 | `0x5a49b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c9c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3727 | `0x5a49bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3728 | `0x5a49bc` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3729 | `0x5a49bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3730 | `0x5a49c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3731 | `0x5a49c0` | **CBRANCH** | `` | `(ram, 0x5a49dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3732 | `0x5a49c8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100023c1, 8)` | Direct function call |
| 3733 | `0x5a49c8` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x5a49c8` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x5a49c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x5a49c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x5a49c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x5a49c8` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x5a49c8` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x5a49c8` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x5a49c8` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x5a49c8` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x5a49c8` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x5a49c8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x5a49c8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x5a49c8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x5a49c8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x5a49c8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x5a49c8` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x5a49c8` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x5a49c8` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x5a49c8` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x5a49c8` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x5a49c8` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x5a49c8` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x5a49c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x5a49c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x5a49c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x5a49c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x5a49c8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x5a49c8` | **PTRSUB** | `(unique, 0x100023c1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3762 | `0x5a49cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3763 | `0x5a49cc` | **PTRSUB** | `(unique, 0x10000cbc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3764 | `0x5a49cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cbc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3765 | `0x5a49d0` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3766 | `0x5a49d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ccc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3767 | `0x5a49d4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3768 | `0x5a49d4` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x5a49d4` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x5a49d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x5a49d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x5a49d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x5a49d4` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x5a49d4` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x5a49d4` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x5a49d4` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x5a49d4` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x5a49d4` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x5a49d4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x5a49d4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x5a49d4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x5a49d4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x5a49d4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x5a49d4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x5a49d4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x5a49d4` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x5a49d4` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x5a49d4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x5a49d4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x5a49d4` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x5a49d4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x5a49d4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x5a49d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x5a49d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x5a49d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x5a49d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3797 | `0x5a49d8` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3798 | `0x5a49d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cdc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3799 | `0x5a49dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3800 | `0x5a49dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x5a49dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x5a49dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x5a49dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3814 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3815 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3818 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3819 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3820 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3821 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3822 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3828 | `0x5a49dc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3829 | `0x5a49dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3830 | `0x5a49e0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 3831 | `0x5a49e4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 3832 | `0x5a49e8` | **CBRANCH** | `` | `(ram, 0x5a4a20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3833 | `0x5a49ec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3834 | `0x5a49ec` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3835 | `0x5a49ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cf4, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3836 | `0x5a49f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3837 | `0x5a49f0` | **PTRSUB** | `(unique, 0x10000d04, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3838 | `0x5a49f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d04, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3839 | `0x5a49f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3840 | `0x5a49f4` | **CBRANCH** | `` | `(ram, 0x5a4a10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3841 | `0x5a49fc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100023c9, 8)` | Direct function call |
| 3842 | `0x5a49fc` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5a49fc` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5a49fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5a49fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5a49fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5a49fc` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5a49fc` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5a49fc` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5a49fc` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5a49fc` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x5a49fc` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x5a49fc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x5a49fc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x5a49fc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x5a49fc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x5a49fc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x5a49fc` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x5a49fc` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x5a49fc` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x5a49fc` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x5a49fc` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x5a49fc` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x5a49fc` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x5a49fc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x5a49fc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x5a49fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x5a49fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x5a49fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x5a49fc` | **PTRSUB** | `(unique, 0x100023c9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3871 | `0x5a4a00` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3872 | `0x5a4a00` | **PTRSUB** | `(unique, 0x10000d14, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3873 | `0x5a4a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d14, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3874 | `0x5a4a04` | **PTRSUB** | `(unique, 0x10000d24, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3875 | `0x5a4a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d24, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3876 | `0x5a4a08` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3877 | `0x5a4a08` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x5a4a08` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x5a4a08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x5a4a08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x5a4a08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x5a4a08` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x5a4a08` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x5a4a08` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x5a4a08` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x5a4a08` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x5a4a08` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x5a4a08` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x5a4a08` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x5a4a08` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x5a4a08` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5a4a08` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5a4a08` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5a4a08` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5a4a08` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5a4a08` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x5a4a08` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5a4a08` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5a4a08` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5a4a08` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x5a4a08` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5a4a08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x5a4a08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5a4a08` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x5a4a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3906 | `0x5a4a0c` | **PTRSUB** | `(unique, 0x10000d34, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3907 | `0x5a4a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d34, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3908 | `0x5a4a10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3909 | `0x5a4a10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3912 | `0x5a4a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3913 | `0x5a4a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3914 | `0x5a4a10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3915 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3916 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3917 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3918 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3919 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3920 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3921 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3922 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3923 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3924 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3925 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3926 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3928 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3929 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3930 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3931 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3932 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3933 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3934 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3935 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3936 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x5a4a10` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x5a4a10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3939 | `0x5a4a1c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 3940 | `0x5a4a1c` | **CBRANCH** | `` | `(ram, 0x5a4dc8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3941 | `0x5a4a20` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3942 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3943 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3944 | `0x5a4a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x5a4a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3946 | `0x5a4a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3948 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3949 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3950 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3954 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3955 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3956 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3957 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3958 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3959 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3960 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3961 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3962 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3963 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3964 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3965 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3966 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3967 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3968 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x5a4a20` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x5a4a20` | **PTRSUB** | `(unique, 0x10000d4c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3971 | `0x5a4a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d4c, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 3972 | `0x5a4a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3973 | `0x5a4a24` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3974 | `0x5a4a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d5c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3975 | `0x5a4a28` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3976 | `0x5a4a28` | **CBRANCH** | `` | `(ram, 0x5a4a44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3977 | `0x5a4a30` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100023d1, 8)` | Direct function call |
| 3978 | `0x5a4a30` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x5a4a30` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x5a4a30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x5a4a30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x5a4a30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x5a4a30` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x5a4a30` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x5a4a30` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x5a4a30` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x5a4a30` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x5a4a30` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x5a4a30` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x5a4a30` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x5a4a30` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x5a4a30` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x5a4a30` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x5a4a30` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x5a4a30` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x5a4a30` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x5a4a30` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x5a4a30` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x5a4a30` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x5a4a30` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x5a4a30` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x5a4a30` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x5a4a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x5a4a30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x5a4a30` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x5a4a30` | **PTRSUB** | `(unique, 0x100023d1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4007 | `0x5a4a34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4008 | `0x5a4a34` | **PTRSUB** | `(unique, 0x10000d6c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4009 | `0x5a4a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d6c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4010 | `0x5a4a38` | **PTRSUB** | `(unique, 0x10000d7c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4011 | `0x5a4a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4012 | `0x5a4a3c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 4013 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x5a4a3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x5a4a3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x5a4a3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5a4a3c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x5a4a3c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x5a4a3c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x5a4a3c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x5a4a3c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x5a4a3c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x5a4a3c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5a4a3c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5a4a3c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5a4a3c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5a4a3c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x5a4a3c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5a4a40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4042 | `0x5a4a40` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4043 | `0x5a4a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d8c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4044 | `0x5a4a44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4045 | `0x5a4a44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4046 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4047 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4048 | `0x5a4a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4049 | `0x5a4a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4050 | `0x5a4a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4051 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x5a4a44` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x5a4a44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4075 | `0x5a4a4c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4076 | `0x5a4a50` | **CBRANCH** | `` | `(ram, 0x5a4d9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4077 | `0x5a4a54` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4078 | `0x5a4a58` | **BRANCH** | `` | `(ram, 0x5a4dc8, 1)` | Unconditional jump to target address |
| 4079 | `0x5a4a5c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4080 | `0x5a4a5c` | **PTRSUB** | `(unique, 0x10000da4, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4081 | `0x5a4a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000da4, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 4082 | `0x5a4a60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4083 | `0x5a4a60` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4084 | `0x5a4a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000db4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4085 | `0x5a4a64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4086 | `0x5a4a64` | **CBRANCH** | `` | `(ram, 0x5a4a80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4087 | `0x5a4a6c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100023e1, 8)` | Direct function call |
| 4088 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x5a4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x5a4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x5a4a6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x5a4a6c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x5a4a6c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x5a4a6c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x5a4a6c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x5a4a6c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x5a4a6c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x5a4a6c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x5a4a6c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x5a4a6c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x5a4a6c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x5a4a6c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x5a4a6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x5a4a6c` | **PTRSUB** | `(unique, 0x100023e1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4117 | `0x5a4a70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4118 | `0x5a4a70` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4119 | `0x5a4a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dc4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4120 | `0x5a4a74` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4121 | `0x5a4a74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000dd4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4122 | `0x5a4a78` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 4123 | `0x5a4a78` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x5a4a78` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x5a4a78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x5a4a78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x5a4a78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x5a4a78` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x5a4a78` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x5a4a78` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x5a4a78` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x5a4a78` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x5a4a78` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x5a4a78` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x5a4a78` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x5a4a78` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x5a4a78` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x5a4a78` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x5a4a78` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x5a4a78` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x5a4a78` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x5a4a78` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x5a4a78` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x5a4a78` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x5a4a78` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x5a4a78` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x5a4a78` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x5a4a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x5a4a78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x5a4a78` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x5a4a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4152 | `0x5a4a7c` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4153 | `0x5a4a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000de4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4154 | `0x5a4a80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4155 | `0x5a4a80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4156 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4157 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4158 | `0x5a4a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4159 | `0x5a4a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4160 | `0x5a4a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4161 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4163 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4165 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4167 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4174 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4175 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4177 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4178 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4179 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4180 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4181 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4182 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4183 | `0x5a4a80` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x5a4a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4185 | `0x5a4a8c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4186 | `0x5a4a8c` | **CBRANCH** | `` | `(ram, 0x5a4ac4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4187 | `0x5a4a90` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4188 | `0x5a4a90` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4189 | `0x5a4a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dfc, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 4190 | `0x5a4a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4191 | `0x5a4a94` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4192 | `0x5a4a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e0c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4193 | `0x5a4a98` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4194 | `0x5a4a98` | **CBRANCH** | `` | `(ram, 0x5a4ab4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4195 | `0x5a4aa0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100023e9, 8)` | Direct function call |
| 4196 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x5a4aa0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x5a4aa0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x5a4aa0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x5a4aa0` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x5a4aa0` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x5a4aa0` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x5a4aa0` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x5a4aa0` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x5a4aa0` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x5a4aa0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x5a4aa0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x5a4aa0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x5a4aa0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x5a4aa0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x5a4aa0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x5a4aa0` | **PTRSUB** | `(unique, 0x100023e9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4225 | `0x5a4aa4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4226 | `0x5a4aa4` | **PTRSUB** | `(unique, 0x10000e1c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4227 | `0x5a4aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e1c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4228 | `0x5a4aa8` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4229 | `0x5a4aa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e2c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4230 | `0x5a4aac` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 4231 | `0x5a4aac` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x5a4aac` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x5a4aac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x5a4aac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x5a4aac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x5a4aac` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x5a4aac` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x5a4aac` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x5a4aac` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x5a4aac` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x5a4aac` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x5a4aac` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x5a4aac` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x5a4aac` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x5a4aac` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x5a4aac` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x5a4aac` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x5a4aac` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x5a4aac` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x5a4aac` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x5a4aac` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x5a4aac` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x5a4aac` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x5a4aac` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x5a4aac` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x5a4aac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x5a4aac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x5a4aac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x5a4ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4260 | `0x5a4ab0` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4261 | `0x5a4ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e3c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4262 | `0x5a4ab4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4263 | `0x5a4ab4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x5a4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x5a4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x5a4ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4273 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4274 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4275 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4276 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4277 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4278 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4279 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4280 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4281 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4282 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4284 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4285 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4286 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4287 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4288 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4289 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4290 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4291 | `0x5a4ab4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4292 | `0x5a4ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4293 | `0x5a4ab8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 4294 | `0x5a4abc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 4295 | `0x5a4ac0` | **CBRANCH** | `` | `(ram, 0x5a4b20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4296 | `0x5a4ac4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4297 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4298 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4299 | `0x5a4ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4300 | `0x5a4ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4301 | `0x5a4ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4302 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4303 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4304 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4305 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4306 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4307 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4308 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4309 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4310 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4311 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4312 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4313 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4314 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4315 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4316 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4317 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4319 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4323 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4324 | `0x5a4ac4` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4325 | `0x5a4ac4` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4326 | `0x5a4ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e54, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 4327 | `0x5a4ac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4328 | `0x5a4ac8` | **PTRSUB** | `(unique, 0x10000e64, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4329 | `0x5a4ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e64, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4330 | `0x5a4acc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4331 | `0x5a4acc` | **CBRANCH** | `` | `(ram, 0x5a4ae8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4332 | `0x5a4ad4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100023f1, 8)` | Direct function call |
| 4333 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x5a4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x5a4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x5a4ad4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x5a4ad4` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x5a4ad4` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x5a4ad4` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x5a4ad4` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x5a4ad4` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x5a4ad4` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x5a4ad4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x5a4ad4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x5a4ad4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x5a4ad4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x5a4ad4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x5a4ad4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x5a4ad4` | **PTRSUB** | `(unique, 0x100023f1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4362 | `0x5a4ad8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4363 | `0x5a4ad8` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4364 | `0x5a4ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e74, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4365 | `0x5a4adc` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4366 | `0x5a4adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4367 | `0x5a4ae0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 4368 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x5a4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x5a4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x5a4ae0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x5a4ae0` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x5a4ae0` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x5a4ae0` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x5a4ae0` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x5a4ae0` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x5a4ae0` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x5a4ae0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x5a4ae0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x5a4ae0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x5a4ae0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x5a4ae0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x5a4ae0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x5a4ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4397 | `0x5a4ae4` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4398 | `0x5a4ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e94, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4399 | `0x5a4ae8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4400 | `0x5a4ae8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4401 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4402 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4403 | `0x5a4ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4404 | `0x5a4ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4405 | `0x5a4ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4406 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4407 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4408 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4409 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4410 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4411 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4412 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4413 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4414 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4415 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4416 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4417 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4418 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4419 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4420 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4421 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4422 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4423 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4424 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4425 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4426 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4427 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4428 | `0x5a4ae8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4429 | `0x5a4ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4430 | `0x5a4af0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4431 | `0x5a4af4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 4432 | `0x5a4af4` | **CBRANCH** | `` | `(ram, 0x5a4b20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4433 | `0x5a4af8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4434 | `0x5a4af8` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4435 | `0x5a4af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eac, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 4436 | `0x5a4afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4437 | `0x5a4afc` | **PTRSUB** | `(unique, 0x10000ebc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4438 | `0x5a4afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ebc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4439 | `0x5a4b00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4440 | `0x5a4b00` | **CBRANCH** | `` | `(ram, 0x5a4b1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4441 | `0x5a4b08` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100023f9, 8)` | Direct function call |
| 4442 | `0x5a4b08` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x5a4b08` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x5a4b08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x5a4b08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x5a4b08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x5a4b08` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x5a4b08` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x5a4b08` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x5a4b08` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x5a4b08` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x5a4b08` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x5a4b08` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x5a4b08` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x5a4b08` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x5a4b08` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x5a4b08` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x5a4b08` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x5a4b08` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x5a4b08` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x5a4b08` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x5a4b08` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x5a4b08` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x5a4b08` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x5a4b08` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x5a4b08` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x5a4b08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x5a4b08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x5a4b08` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x5a4b08` | **PTRSUB** | `(unique, 0x100023f9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4471 | `0x5a4b0c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4472 | `0x5a4b0c` | **PTRSUB** | `(unique, 0x10000ecc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4473 | `0x5a4b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ecc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4474 | `0x5a4b10` | **PTRSUB** | `(unique, 0x10000edc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4475 | `0x5a4b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000edc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4476 | `0x5a4b14` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 4477 | `0x5a4b14` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x5a4b14` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x5a4b14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x5a4b14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x5a4b14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x5a4b14` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x5a4b14` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x5a4b14` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x5a4b14` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x5a4b14` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x5a4b14` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x5a4b14` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x5a4b14` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x5a4b14` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x5a4b14` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x5a4b14` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x5a4b14` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x5a4b14` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x5a4b14` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x5a4b14` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x5a4b14` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x5a4b14` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x5a4b14` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x5a4b14` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x5a4b14` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x5a4b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x5a4b14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x5a4b14` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x5a4b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4506 | `0x5a4b18` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4507 | `0x5a4b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4508 | `0x5a4b1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4509 | `0x5a4b1c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4510 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4511 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4512 | `0x5a4b1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x5a4b1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x5a4b1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4515 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4516 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4517 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4518 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4519 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4520 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4521 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4522 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4524 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4525 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4526 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4528 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4529 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4530 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4531 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4532 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4533 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4534 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4535 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4536 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4537 | `0x5a4b1c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4538 | `0x5a4b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4539 | `0x5a4b20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 4540 | `0x5a4b20` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4541 | `0x5a4b20` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4543 | `0x5a4b20` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4545 | `0x5a4b20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x5a4b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4547 | `0x5a4b20` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x5a4b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4549 | `0x5a4b20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x5a4b20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4551 | `0x5a4b20` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4553 | `0x5a4b20` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4555 | `0x5a4b20` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4557 | `0x5a4b20` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4559 | `0x5a4b20` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4561 | `0x5a4b20` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4563 | `0x5a4b20` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4565 | `0x5a4b20` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4567 | `0x5a4b20` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4569 | `0x5a4b20` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4571 | `0x5a4b20` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4573 | `0x5a4b20` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4575 | `0x5a4b20` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4577 | `0x5a4b20` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4579 | `0x5a4b20` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4581 | `0x5a4b20` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4583 | `0x5a4b20` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4585 | `0x5a4b20` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4587 | `0x5a4b20` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4589 | `0x5a4b20` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4591 | `0x5a4b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4593 | `0x5a4b20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4595 | `0x5a4b20` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x5a4b20` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4597 | `0x5a4b24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4598 | `0x5a4b24` | **PTRSUB** | `(unique, 0x10000f04, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4599 | `0x5a4b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f04, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 4600 | `0x5a4b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4601 | `0x5a4b2c` | **PTRSUB** | `(unique, 0x10000f14, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4602 | `0x5a4b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f14, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4603 | `0x5a4b30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4604 | `0x5a4b30` | **CBRANCH** | `` | `(ram, 0x5a4df0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4605 | `0x5a4b34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4606 | `0x5a4b34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4607 | `0x5a4b34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4608 | `0x5a4b34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4609 | `0x5a4b38` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 4610 | `0x5a4b3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 4611 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x5a4b3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x5a4b3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x5a4b3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x5a4b3c` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x5a4b3c` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x5a4b3c` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x5a4b3c` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x5a4b3c` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x5a4b3c` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x5a4b3c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x5a4b3c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x5a4b3c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x5a4b3c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x5a4b3c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x5a4b3c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xde9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x5a4b40` | **BRANCH** | `` | `(ram, 0x5a4df4, 1)` | Unconditional jump to target address |
| 4640 | `0x5a4b44` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4641 | `0x5a4b44` | **PTRSUB** | `(unique, 0x10001ac0, 8)` | `(unique, 0x10000f34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4642 | `0x5a4b44` | **PTRSUB** | `(unique, 0x10001fda, 8)` | `(unique, 0x10001ac0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4643 | `0x5a4b44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001fda, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4644 | `0x5a4b48` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 4645 | `0x5a4b48` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x5a4b48` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x5a4b48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x5a4b48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x5a4b48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x5a4b48` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x5a4b48` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x5a4b48` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x5a4b48` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x5a4b48` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x5a4b48` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x5a4b48` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x5a4b48` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x5a4b48` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x5a4b48` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x5a4b48` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x5a4b48` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x5a4b48` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x5a4b48` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4664 | `0x5a4b48` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4665 | `0x5a4b48` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4666 | `0x5a4b48` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4667 | `0x5a4b48` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x5a4b48` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x5a4b48` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x5a4b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x5a4b48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x5a4b48` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x5a4b4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4674 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (ram, 0xcbb884, 1), (ram, 0xcbb884, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4675 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (ram, 0xcbb888, 4), (ram, 0xcbb888, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4676 | `0x5a4b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4677 | `0x5a4b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4678 | `0x5a4b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4679 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (ram, 0x985504, 4), (ram, 0x985504, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4680 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (ram, 0x985508, 4), (ram, 0x985508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4681 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (ram, 0x98550c, 4), (ram, 0x98550c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4682 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (ram, 0x985510, 4), (ram, 0x985510, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4683 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (ram, 0x985858, 4), (ram, 0x985858, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4684 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (ram, 0x98585c, 4), (ram, 0x98585c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4685 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4686 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4687 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4688 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4689 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4690 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4), (ram, 0xaff3ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4691 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4), (ram, 0xaff3b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4692 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (ram, 0xcba958, 8), (ram, 0xcba958, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4693 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (ram, 0xcba960, 8), (ram, 0xcba960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4694 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (ram, 0xcba974, 4), (ram, 0xcba974, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4695 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (ram, 0xcbb208, 8), (ram, 0xcbb208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4696 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4), (ram, 0xcc29c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4697 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4698 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4699 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4700 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4701 | `0x5a4b4c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4702 | `0x5a4b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 4703 | `0x5a4b50` | **CALL** | `` | `(ram, 0x329750, 8), (register, 0x4000, 8)` | Direct function call |
| 4704 | `0x5a4b50` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x5a4b50` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x5a4b50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x5a4b50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x5a4b50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x5a4b50` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x5a4b50` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x5a4b50` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x5a4b50` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x5a4b50` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x5a4b50` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x5a4b50` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x5a4b50` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x5a4b50` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x5a4b50` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x5a4b50` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4720 | `0x5a4b50` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4721 | `0x5a4b50` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4722 | `0x5a4b50` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4723 | `0x5a4b50` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x5a4b50` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x5a4b50` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x5a4b50` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x5a4b50` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x5a4b50` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x5a4b50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x5a4b50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x5a4b50` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1000, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x5a4b54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4733 | `0x5a4b54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 4734 | `0x5a4b58` | **CALL** | `` | `(ram, 0x31fad0, 8), (register, 0x4000, 8)` | Direct function call |
| 4735 | `0x5a4b58` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x5a4b58` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x5a4b58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x5a4b58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x5a4b58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x5a4b58` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x5a4b58` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x5a4b58` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x5a4b58` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x5a4b58` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x5a4b58` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x5a4b58` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x5a4b58` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x5a4b58` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x5a4b58` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x5a4b58` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x5a4b58` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x5a4b58` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x5a4b58` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x5a4b58` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x5a4b58` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x5a4b58` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4757 | `0x5a4b58` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4758 | `0x5a4b58` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x5a4b58` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x5a4b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x5a4b58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x5a4b58` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x5a4b5c` | **PIECE** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff58, 4)` | Concatenate two values into a larger one |
| 4764 | `0x5a4b5c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4765 | `0x5a4b5c` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4766 | `0x5a4b60` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4767 | `0x5a4b64` | **LOAD** | `(unique, 0x10002351, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4768 | `0x5a4b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 4769 | `0x5a4b64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002351, 8)` | Type cast without changing bit representation |
| 4770 | `0x5a4b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 4771 | `0x5a4b74` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 4772 | `0x5a4b74` | **INDIRECT** | `(ram, 0xcbb884, 1)` | `(ram, 0xcbb884, 1), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x5a4b74` | **INDIRECT** | `(ram, 0xcbb888, 4)` | `(ram, 0xcbb888, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x5a4b74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x5a4b74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x5a4b74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x5a4b74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x5a4b74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x5a4b74` | **INDIRECT** | `(ram, 0x985504, 4)` | `(ram, 0x985504, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x5a4b74` | **INDIRECT** | `(ram, 0x985508, 4)` | `(ram, 0x985508, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x5a4b74` | **INDIRECT** | `(ram, 0x98550c, 4)` | `(ram, 0x98550c, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x5a4b74` | **INDIRECT** | `(ram, 0x985510, 4)` | `(ram, 0x985510, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x5a4b74` | **INDIRECT** | `(ram, 0x985858, 4)` | `(ram, 0x985858, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x5a4b74` | **INDIRECT** | `(ram, 0x98585c, 4)` | `(ram, 0x98585c, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x5a4b74` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x5a4b74` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x5a4b74` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x5a4b74` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x5a4b74` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x5a4b74` | **INDIRECT** | `(ram, 0xaff3ac, 4)` | `(ram, 0xaff3ac, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x5a4b74` | **INDIRECT** | `(ram, 0xaff3b0, 4)` | `(ram, 0xaff3b0, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x5a4b74` | **INDIRECT** | `(ram, 0xcba958, 8)` | `(ram, 0xcba958, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4793 | `0x5a4b74` | **INDIRECT** | `(ram, 0xcba960, 8)` | `(ram, 0xcba960, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4794 | `0x5a4b74` | **INDIRECT** | `(ram, 0xcba974, 4)` | `(ram, 0xcba974, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4795 | `0x5a4b74` | **INDIRECT** | `(ram, 0xcbb208, 8)` | `(ram, 0xcbb208, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4796 | `0x5a4b74` | **INDIRECT** | `(ram, 0xcc29c0, 4)` | `(ram, 0xcc29c0, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x5a4b74` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x5a4b74` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x5a4b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x5a4b74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x5a4b74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1017, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x5a4b7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 4803 | `0x5a4b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff60, 4)` | Store value to memory address |

---

[Next part →](CCam_Process_M16_1stPerson_0x5a3ea8_2.md)