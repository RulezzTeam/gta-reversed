_Part 1 of 2_ | [Next part](CCamera_Process_0x5bab78_2.md)

---

# Function: `Process`

> **Qualified Name:** `CCamera::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bab78` |
| **Signature** | `void Process(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1234 |
| **Body Range** | `0x5bab78` .. `0x5bbebf` |

## Function Metadata

**Comment:**

Camera.cpp:12146
DWARF DIE: 9637f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5bab78
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void Process(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetMadeInvisibleObjects @ 0x329ee0 | (global)
 * CALLEE: UpdateTargetEntity @ 0x5bbec0 | CCamera
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CamControl @ 0x5b4c48 | CCamera
 * CALLEE: ProcessScriptedCommands @ 0x5bc360 | CCamera
 * CALLEE: ProcessMusicFade @ 0x5bc6c0 | CCamera
 * CALLEE: RwCameraSetNearClipPlane @ 0x320f10 | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: Process @ 0x59eebc | CCam
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ProcessShake @ 0x5bfdfc | CCamera
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: CamStairsForPlayer @ 0x320560 | CCullZones
 * CALLEE: ProcessLineOfSight @ 0x324b40 | CWorld
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: KeepTrackOfTheSpeed @ 0x5af034 | CCam
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: SetFOV @ 0x32afd0 | CDraw
 * CALLEE: CalculateDerivedValues @ 0x5bc93c | CCamera
 * CALLEE: CopyCameraMatrixToRWCam @ 0x5bca24 | CCamera
 * CALLEE: UpdateSoundDistances @ 0x5bcdc8 | CCamera
 * CALLEE: RwCameraSetFarClipPlane @ 0x32b960 | (global)
 * CALLEE: GetWaterLevel @ 0x31ba60 | CWaterLevel
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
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
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: RwV3d * | RwV3d
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:12146
   DWARF DIE: 9637f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CCamera * this) */

void __thiscall CCamera::Process(CCamera *this)

{
  int iVar1;
  CEntity **ppAddress;
  CEntity **ppCVar2;
  CVector *pCVar3;
  CSimpleTransform *pCVar4;
  uint uVar5;
  UInt32 UVar6;
  UInt8 UVar7;
  byte bVar8;
  short sVar9;
  CSimpleTransform *pCVar10;
  RwReal RVar11;
  bool bVar12;
  uint uVar13;
  CPlayerPed *this_00;
  CEntity *pCVar14;
  RwV3d *v1;
  CVehicle *pCVar15;
  RwV3d *v2;
  CMatrix *pCVar16;
  ulong uVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  RwReal RVar22;
  float fVar23;
  RwReal RVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  RwReal RVar28;
  CVector CVar29;
  CEntity *local_128;
  CColPoint local_120;
  float local_f4;
  RwV3d local_f0;
  RwV3d local_e0;
  RwV3d local_d0;
  RwV3d local_c0;
  RwV3d local_b0;
  
                    /* Unresolved local var: bool InterpolatorNotInitialised@[???]
                       Unresolved local var: float MinDistCamAwayFromPlayWhenInter@[???]
                       Unresolved local var: bool WasPreviouslyInterSyhonFollowPed@[???]
                       Unresolved local var: float InterValue@[???]
                       Unresolved local var: float CurrentShakeForce@[???]
                       Unresolved local var: float FinalFOV@[???]
                       Unresolved local var: bool WasDoingACarLookThingy@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float BetaDiff@[???]
                       Unresolved local var: float BetaAfter@[???]
                       Unresolved local var: float BetaBefore@[???]
                       Unresolved local var: float DebugFinalFOV@[???]
                       Unresolved local var: CVector FinalFront@[???]
                       Unresolved local var: CVector FinalUp@[???]
                       Unresolved local var: UInt32 TimeInInterpolation@[???]
                       Unresolved local var: CVector FinalSource@[???]
                       Unresolved local var: CVector TestTempRight@[???]
                       Unresolved local var: CVector TempTargetWhenInterPol@[???]
                       Unresolved local var: float blur_delta@[???]
                       Unresolved local var: float farclip@[???]
                       Unresolved local var: int32 nd@[???]
                       Unresolved local var: float OrientPlusPi@[???]
                       Unresolved local var: CVector TestPos@[???]
                       Unresolved local var: float LocalWaterHeight@[???]
                       Unresolved local var: CVector Right@[???]
                       Unresolved local var: CVector DebugFinalSource@[???]
                       Unresolved local var: CVector DebugFinalFront@[???]
                       Unresolved local var: CVector DebugFinalUp@[???]
                       Unresolved local var: CVector FudgedTargetCoors@[???]
                       Unresolved local var: UInt16 Random@[???]
                       Unresolved local var: CVector DistDiff@[???]
                       Unresolved local var: bool bWaterFound@[???] */
  ResetMadeInvisibleObjects();
  local_f4 = 1.0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar16 = (this->super_CPlaceable).m_pMat;
  pCVar10 = &(this->super_CPlaceable).m_transform;
  this->m_bJust_Switched = '\0';
  pCVar4 = pCVar10;
  if (pCVar16 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar16->tx;
  }
  (this->m_RealPreviousCameraPosition).super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
  RVar24 = (pCVar4->m_translate).super_RwV3d.y;
  (this->m_RealPreviousCameraPosition).super_RwV3d.x = (pCVar4->m_translate).super_RwV3d.x;
  (this->m_RealPreviousCameraPosition).super_RwV3d.y = RVar24;
  if (((this->m_bLookingAtPlayer != false) || (this->m_bTargetJustBeenOnTrain != false)) ||
     (this->WhoIsInControlOfTheCamera == 2)) {
    UpdateTargetEntity(this);
  }
  ppAddress = &this->pTargetEntity;
  if (this->pTargetEntity == (CEntity *)0x0) {
    this_00 = FindPlayerPed(-1);
    *ppAddress = (CEntity *)this_00;
    CEntity::RegisterReference((CEntity *)this_00,ppAddress);
  }
  uVar17 = (ulong)this->ActiveCam;
  if (this->Cams[uVar17].CamTargetEntity == (CEntity *)0x0) {
    pCVar14 = this->pTargetEntity;
    ppCVar2 = &this->Cams[uVar17].CamTargetEntity;
    *ppCVar2 = pCVar14;
    CEntity::RegisterReference(pCVar14,ppCVar2);
    uVar17 = (ulong)this->ActiveCam;
  }
  uVar13 = ~(uint)uVar17 & 1;
  if (this->Cams[uVar13].CamTargetEntity == (CEntity *)0x0) {
    pCVar14 = *ppAddress;
    ppCVar2 = &this->Cams[uVar13].CamTargetEntity;
    *ppCVar2 = pCVar14;
    CEntity::RegisterReference(pCVar14,ppCVar2);
  }
  CamControl(this);
  ProcessScriptedCommands(&TheCamera);
  if (this->m_bFading != false) {
                    /* Begin: inline void ProcessFade(CCamera * this) */
    if (this->m_iFadingDirection == 0) {
      if (255.0 <= this->m_fFloatingFade) {
        this->m_bFading = false;
      }
      if (this->m_fTimeToFadeOut == 0.0) {
        this->m_fFloatingFade = 255.0;
      }
      else {
                    /* Begin: inline float GetTimeStepInSeconds(void) */
        fVar21 = this->m_fFloatingFade +
                 ((CTimer::ms_fTimeStep / 50.0) * 255.0) / this->m_fTimeToFadeOut;
        this->m_fFloatingFade = fVar21;
        if (fVar21 < 255.0) goto LAB_005bad74;
      }
      this->m_fFloatingFade = 255.0;
      fVar21 = 255.0;
    }
    else if (this->m_iFadingDirection == 1) {
      if (this->m_fTimeToFadeOut == 0.0) {
        this->m_fFloatingFade = 0.0;
      }
      else {
                    /* Begin: inline float GetTimeStepInSeconds(void) */
        fVar21 = this->m_fFloatingFade +
                 ((CTimer::ms_fTimeStep / -50.0) * 255.0) / this->m_fTimeToFadeOut;
        this->m_fFloatingFade = fVar21;
        if (0.0 < fVar21) goto LAB_005bad74;
      }
      this->m_bFading = false;
      this->m_fFloatingFade = 0.0;
      fVar21 = 0.0;
    }
    else {
      fVar21 = this->m_fFloatingFade;
    }
LAB_005bad74:
    CDraw::FadeValue = (UInt8)(int)fVar21;
  }
  if (this->m_bMusicFading != false) {
    ProcessMusicFade(this);
  }
  if (this->m_WideScreenOn != false) {
                    /* Begin: inline void ProcessWideScreenOn(CCamera * this) */
    if (this->m_bWantsToSwitchWidescreenOff == false) {
      fVar19 = 1.0;
      fVar20 = this->Cams[this->ActiveCam].FOV * 0.3;
      fVar21 = 30.0;
    }
    else {
      fVar21 = 0.0;
      fVar20 = 0.0;
      fVar19 = 0.0;
      this->m_bWantsToSwitchWidescreenOff = false;
      this->m_WideScreenOn = false;
    }
    this->m_ScreenReductionPercentage = fVar21;
    this->m_fFOV_Wide_Screen = fVar20;
    this->m_fWideScreenReductionAmount = fVar19;
  }
  RwCameraSetNearClipPlane(Scene.camera,0.3);
  uVar17 = (ulong)this->ActiveCam;
  fVar21 = 0.0;
  fVar20 = 0.0;
  fVar19 = this->Cams[uVar17].Front.super_RwV3d.x;
  fVar23 = this->Cams[uVar17].Front.super_RwV3d.y;
  if (fVar19 != 0.0 || fVar23 != 0.0) {
    fVar20 = CGeneral::GetATanOfXY(fVar19,fVar23);
    uVar17 = (ulong)this->ActiveCam;
  }
  CCam::Process(this->Cams + uVar17);
  fVar19 = this->Cams[this->ActiveCam].Front.super_RwV3d.x;
  fVar23 = this->Cams[this->ActiveCam].Front.super_RwV3d.y;
  if (fVar19 != 0.0 || fVar23 != 0.0) {
    fVar21 = CGeneral::GetATanOfXY(fVar19,fVar23);
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((this->m_uiTransitionState != '\0') &&
     (this->m_uiTransitionDuration + this->m_uiTimeTransitionStart < CTimer::m_snTimeInMilliseconds)
     ) {
    this->m_uiTransitionState = '\0';
    this->m_vecDoingSpecialInterPolation = false;
    this->m_bWaitForInterpolToFinish = false;
  }
  if (this->m_bUseNearClipScript != false) {
    RwCameraSetNearClipPlane(Scene.camera,this->m_fNearClipScript);
  }
  for (fVar21 = fVar21 - fVar20; 3.1415927 <= fVar21; fVar21 = fVar21 + -6.2831855) {
  }
  for (; fVar21 < -3.1415927; fVar21 = fVar21 + 6.2831855) {
  }
  if (0.3 < ABS(fVar21)) {
    this->m_bJust_Switched = '\x01';
  }
  if (this->Cams[this->ActiveCam].DirectionWasLooking == 3) {
    bVar12 = false;
  }
  else {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    bVar12 = ((byte)(*ppAddress)->m_info & 7) == 2;
  }
                    /* Begin: inline void ProcessShake(CCamera * this)
                       Unresolved local var: float curTime@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar21 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
  if (fVar21 <= this->m_shakeEndTime) {
    ProcessShake(this,fVar21);
  }
  if ((bool)(bVar12 | this->m_uiTransitionState == '\0')) {
    uVar17 = (ulong)this->ActiveCam;
    local_b0.z = this->Cams[uVar17].Source.super_RwV3d.z;
    local_b0.x = this->Cams[uVar17].Source.super_RwV3d.x;
    local_b0.y = this->Cams[uVar17].Source.super_RwV3d.y;
    local_d0.z = this->Cams[uVar17].Up.super_RwV3d.z;
    pCVar3 = &this->Cams[uVar17].Up;
    local_d0.x = (pCVar3->super_RwV3d).x;
    local_d0.y = (pCVar3->super_RwV3d).y;
    if (this->m_bMoveCamToAvoidGeom == false) {
      local_c0.z = this->Cams[uVar17].Front.super_RwV3d.z;
      local_c0.x = this->Cams[uVar17].Front.super_RwV3d.x;
      local_c0.y = this->Cams[uVar17].Front.super_RwV3d.y;
      local_d0.z = this->Cams[uVar17].Up.super_RwV3d.z;
      local_d0.x = (pCVar3->super_RwV3d).x;
      local_d0.y = (pCVar3->super_RwV3d).y;
    }
    else {
                    /* Begin: lexical_block_7
                       Unresolved local var: CVector TempRight@[???]
                       Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_b0.x = (this->m_vecClearGeometryVec).super_RwV3d.x + local_b0.x;
      local_b0.y = (this->m_vecClearGeometryVec).super_RwV3d.y + local_b0.y;
      local_b0.z = (this->m_vecClearGeometryVec).super_RwV3d.z + local_b0.z;
      local_c0.z = this->Cams[uVar17].m_cvecTargetCoorsForFudgeInter.super_RwV3d.z - local_b0.z;
      local_c0.y = this->Cams[uVar17].m_cvecTargetCoorsForFudgeInter.super_RwV3d.y - local_b0.y;
      local_c0.x = this->Cams[uVar17].m_cvecTargetCoorsForFudgeInter.super_RwV3d.x - local_b0.x;
      CVector::Normalise((CVector *)&local_c0);
      CVar29 = CrossProduct((CVector *)&local_c0,(CVector *)&local_d0);
      local_120.m_vecPosition.super_RwV3d.z = CVar29.super_RwV3d.z;
      local_120.m_vecPosition.super_RwV3d.y = CVar29.super_RwV3d.y;
      local_120.m_vecPosition.super_RwV3d.x = CVar29.super_RwV3d.x;
      CVector::Normalise(&local_120.m_vecPosition);
      CVar29 = CrossProduct(&local_120.m_vecPosition,(CVector *)&local_c0);
      local_d0.z = CVar29.super_RwV3d.z;
      local_d0._0_8_ = CVar29.super_RwV3d._0_8_;
      CVector::Normalise((CVector *)&local_d0);
      uVar17 = (ulong)this->ActiveCam;
    }
    local_f4 = this->Cams[uVar17].FOV;
    UVar7 = this->m_uiTransitionState;
    goto joined_r0x005bb7b8;
  }
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: float TempInterValue@[???]
                       Unresolved local var: float TemporaryDistanceGround@[???]
                       Unresolved local var: float TempBeta@[???]
                       Unresolved local var: float TargetInterFraction@[???]
                       Unresolved local var: float InterFraction@[???]
                       Unresolved local var: CVector VecForBetaAlpha@[???]
                       Unresolved local var: float DistOnGround@[???]
                       Unresolved local var: float TempTrueAlpha@[???]
                       Unresolved local var: float TempTrueBeta@[???]
                       Unresolved local var: CVector TempDistanceVec@[???] */
  uVar5 = this->m_uiTransitionDuration;
  fVar19 = this->m_fFractionInterToStopMovingTarget;
  fVar21 = 1.0;
  uVar13 = CTimer::m_snTimeInMilliseconds - this->m_uiTimeTransitionStart;
  if (uVar5 <= uVar13) {
    uVar13 = uVar5;
  }
  fVar20 = (float)NEON_ucvtf(this->m_uiTransitionDurationTargetCoors);
  RVar24 = (RwReal)uVar13;
  fVar23 = (float)uVar5;
  fVar20 = (float)NEON_fminnm(RVar24 / fVar20,0x3f800000);
  fVar25 = RVar24 / fVar23;
  if (fVar20 <= fVar19) {
    fVar23 = 0.0;
    if (fVar19 != 0.0) {
      fVar23 = (fVar19 - fVar20) / fVar19;
    }
    fVar19 = cosf(fVar23 * 3.1415927);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar19 = 0.5 - fVar19 * 0.5;
    fVar23 = (this->m_cvecTargetSpeedAtStartInter).super_RwV3d.y;
    RVar24 = (this->m_cvecStartingTargetForInterPol).super_RwV3d.x +
             fVar19 * (this->m_cvecTargetSpeedAtStartInter).super_RwV3d.x;
    fVar20 = (this->m_cvecStartingTargetForInterPol).super_RwV3d.y;
    (this->m_vecTargetWhenInterPol).super_RwV3d.z =
         (this->m_cvecStartingTargetForInterPol).super_RwV3d.z +
         (this->m_cvecTargetSpeedAtStartInter).super_RwV3d.z * fVar19;
    local_f0.z = (this->m_vecTargetWhenInterPol).super_RwV3d.z;
    (this->m_vecTargetWhenInterPol).super_RwV3d.x = RVar24;
    (this->m_vecTargetWhenInterPol).super_RwV3d.y = fVar20 + fVar19 * fVar23;
    local_f0.x = (this->m_vecTargetWhenInterPol).super_RwV3d.x;
    local_f0.y = (this->m_vecTargetWhenInterPol).super_RwV3d.y;
  }
  else if (fVar19 < fVar20) {
    if (this->m_fFractionInterToStopCatchUpTarget == 0.0) {
      fVar20 = 1.0;
    }
    else {
      fVar20 = (fVar20 - fVar19) / this->m_fFractionInterToStopCatchUpTarget;
    }
    fVar20 = cosf(fVar20 * 3.1415927);
    fVar20 = 0.5 - fVar20 * 0.5;
    if (fVar19 == 0.0) {
      RVar24 = (this->m_cvecStartingTargetForInterPol).super_RwV3d.x;
      RVar22 = (this->m_cvecStartingTargetForInterPol).super_RwV3d.y;
      (this->m_vecTargetWhenInterPol).super_RwV3d.z =
           (this->m_cvecStartingTargetForInterPol).super_RwV3d.z;
      (this->m_vecTargetWhenInterPol).super_RwV3d.x = RVar24;
      (this->m_vecTargetWhenInterPol).super_RwV3d.y = RVar22;
    }
    bVar8 = this->ActiveCam;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar23 = (this->m_vecTargetWhenInterPol).super_RwV3d.x;
    fVar19 = (this->m_vecTargetWhenInterPol).super_RwV3d.y;
    fVar26 = (this->m_vecTargetWhenInterPol).super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar23 = fVar23 + (this->Cams[bVar8].m_cvecTargetCoorsForFudgeInter.super_RwV3d.x - fVar23) *
                      fVar20;
    RVar24 = fVar19 + (this->Cams[bVar8].m_cvecTargetCoorsForFudgeInter.super_RwV3d.y - fVar19) *
                      fVar20;
    local_f0.z = fVar26 + (this->Cams[bVar8].m_cvecTargetCoorsForFudgeInter.super_RwV3d.z - fVar26)
                          * fVar20;
    local_f0.y = RVar24;
    local_f0.x = fVar23;
  }
  RVar22 = this->m_fFractionInterToStopMoving;
  if (fVar25 <= RVar22) {
    fVar19 = 0.0;
    if (RVar22 != 0.0) {
      fVar19 = (RVar22 - fVar25) / RVar22;
    }
    fVar19 = cosf(fVar19 * 3.1415927);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar23 = (this->m_cvecSourceSpeedAtStartInter).super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar25 = (this->m_cvecStartingSourceForInterPol).super_RwV3d.z;
    fVar26 = 0.5 - fVar19 * 0.5;
    fVar19 = (this->m_cvecStartingSourceForInterPol).super_RwV3d.x +
             fVar26 * (this->m_cvecSourceSpeedAtStartInter).super_RwV3d.x;
    fVar20 = (this->m_cvecStartingSourceForInterPol).super_RwV3d.y +
             fVar26 * (this->m_cvecSourceSpeedAtStartInter).super_RwV3d.y;
    (this->m_vecSourceWhenInterPol).super_RwV3d.x = fVar19;
    (this->m_vecSourceWhenInterPol).super_RwV3d.y = fVar20;
    (this->m_vecSourceWhenInterPol).super_RwV3d.z = fVar25 + fVar23 * fVar26;
    RVar28 = local_f0.x;
    RVar24 = local_f0.y;
    if (this->m_bLookingAtPlayer != false) {
                    /* Begin: lexical_block_8_19
                       Unresolved local var: CVector TempForGroundDist@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar19 = fVar19 - local_f0.x;
      fVar20 = fVar20 - local_f0.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      if (SQRT(fVar20 * fVar20 + fVar19 * fVar19) < 1.3) {
                    /* Begin: lexical_block_8_19_2
                       Unresolved local var: float VecAngle@[???] */
        fVar19 = CGeneral::GetATanOfXY(fVar19,fVar20);
        fVar20 = cosf(fVar19);
        (this->m_vecSourceWhenInterPol).super_RwV3d.x = RVar28 + fVar20 * 1.3;
                    /* Begin: inline float Sin(float f) */
        fVar19 = sinf(fVar19);
        (this->m_vecSourceWhenInterPol).super_RwV3d.y = RVar24 + fVar19 * 1.3;
      }
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar19 = (this->m_cvecUpSpeedAtStartInter).super_RwV3d.x;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar23 = (this->m_cvecStartingUpForInterPol).super_RwV3d.x;
    fVar20 = (this->m_cvecUpSpeedAtStartInter).super_RwV3d.y;
    fVar27 = (this->m_cvecStartingUpForInterPol).super_RwV3d.y;
    fVar25 = this->m_fStartingFOVForInterPol + this->m_fFOVSpeedAtStartInter * fVar26;
    (this->m_vecUpWhenInterPol).super_RwV3d.z =
         (this->m_cvecStartingUpForInterPol).super_RwV3d.z +
         (this->m_cvecUpSpeedAtStartInter).super_RwV3d.z * fVar26;
    if (fVar25 != 0.0) {
      fVar21 = fVar25;
    }
    (this->m_vecUpWhenInterPol).super_RwV3d.x = fVar23 + fVar19 * fVar26;
    (this->m_vecUpWhenInterPol).super_RwV3d.y = fVar27 + fVar20 * fVar26;
    this->m_fFOVWhenInterPol = fVar21;
    local_b0.x = (this->m_vecSourceWhenInterPol).super_RwV3d.x;
    local_b0.y = (this->m_vecSourceWhenInterPol).super_RwV3d.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline void StoreValuesDuringInterPol(CCamera * this, CVector *
                       TheSource, CVector * TheTarget, CVector * TheUp, float * TheFOV)
                       Unresolved local var: CVector VecForBetaAlpha@[???]
                       Unresolved local var: float DistOnGround@[???] */
    pCVar3 = &this->m_vecUpWhenInterPol;
    local_b0.z = (this->m_vecSourceWhenInterPol).super_RwV3d.z;
    local_c0.z = local_f0.z - local_b0.z;
    local_c0.y = RVar24 - local_b0.y;
    local_c0.x = RVar28 - local_b0.x;
    (this->SourceDuringInter).super_RwV3d.z = local_b0.z;
    RVar24 = (this->m_vecTargetWhenInterPol).super_RwV3d.z;
    pfVar18 = (float *)((ulong)&local_b0 | 4);
    (this->SourceDuringInter).super_RwV3d.x = local_b0.x;
    (this->SourceDuringInter).super_RwV3d.y = local_b0.y;
    RVar22 = (this->m_vecTargetWhenInterPol).super_RwV3d.x;
    RVar11 = (this->m_vecTargetWhenInterPol).super_RwV3d.y;
    (this->TargetDuringInter).super_RwV3d.z = RVar24;
    (this->TargetDuringInter).super_RwV3d.x = RVar22;
    (this->TargetDuringInter).super_RwV3d.y = RVar11;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar19 = (this->TargetDuringInter).super_RwV3d.x;
    fVar20 = (this->TargetDuringInter).super_RwV3d.y;
    fVar23 = (this->TargetDuringInter).super_RwV3d.z;
    (this->UpDuringInter).super_RwV3d.z = (this->m_vecUpWhenInterPol).super_RwV3d.z;
    RVar24 = (pCVar3->super_RwV3d).x;
    RVar22 = (pCVar3->super_RwV3d).y;
    fVar19 = local_b0.x - fVar19;
    fVar20 = local_b0.y - fVar20;
    this->FOVDuringInter = fVar21;
    fVar23 = local_b0.z - fVar23;
    (this->UpDuringInter).super_RwV3d.x = RVar24;
    (this->UpDuringInter).super_RwV3d.y = RVar22;
    fVar21 = CGeneral::GetATanOfXY(fVar19,fVar20);
    this->m_fBetaDuringInterPol = fVar21;
    fVar21 = CGeneral::GetATanOfXY(SQRT(fVar20 * fVar20 + fVar19 * fVar19),fVar23);
    this->m_fAlphaDuringInterPol = fVar21;
    CVector::Normalise((CVector *)&local_c0);
    if (this->m_bLookingAtPlayer == false) {
      local_d0.z = (this->m_vecUpWhenInterPol).super_RwV3d.z;
      local_d0.x = (pCVar3->super_RwV3d).x;
      local_d0.y = (pCVar3->super_RwV3d).y;
    }
    else {
      local_d0.x = 0.0;
      local_d0.y = 0.0;
      local_d0.z = 1.0;
    }
    CVector::Normalise((CVector *)&local_d0);
LAB_005bb6b8:
    sVar9 = this->Cams[this->ActiveCam].Mode;
    if ((sVar9 == 1) || (sVar9 == 0x25)) {
      CVector::Normalise((CVector *)&local_c0);
      v1 = &local_c0;
      v2 = &local_e0;
      local_e0.x = -1.0;
      local_e0.y = 0.0;
      local_e0.z = 0.0;
    }
    else {
      CVector::Normalise((CVector *)&local_c0);
      CVector::Normalise((CVector *)&local_d0);
      CVar29 = CrossProduct((CVector *)&local_c0,(CVector *)&local_d0);
      local_e0.z = CVar29.super_RwV3d.z;
      local_e0._0_8_ = CVar29.super_RwV3d._0_8_;
      CVector::Normalise((CVector *)&local_e0);
      v1 = &local_e0;
      v2 = &local_c0;
    }
    CVar29 = CrossProduct((CVector *)v1,(CVector *)v2);
    local_d0.z = CVar29.super_RwV3d.z;
    local_d0._0_8_ = CVar29.super_RwV3d._0_8_;
    CVector::Normalise((CVector *)&local_d0);
    local_f4 = this->m_fFOVWhenInterPol;
    fVar23 = *pfVar18;
    RVar24 = local_b0.x;
    RVar22 = local_b0.z;
  }
  else {
    if ((fVar25 <= 1.0) && (RVar22 < fVar25)) {
      if (this->m_fFractionInterToStopCatchUp != 0.0) {
        fVar21 = (fVar25 - RVar22) / this->m_fFractionInterToStopCatchUp;
      }
      fVar21 = cosf(fVar21 * 3.1415927);
      uVar17 = (ulong)this->ActiveCam;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar19 = (this->m_vecSourceWhenInterPol).super_RwV3d.x;
      fVar20 = (this->m_vecSourceWhenInterPol).super_RwV3d.y;
      fVar23 = (this->m_vecSourceWhenInterPol).super_RwV3d.z;
      fVar21 = 0.5 - fVar21 * 0.5;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar19 = fVar19 + (this->Cams[uVar17].Source.super_RwV3d.x - fVar19) * fVar21;
      fVar20 = fVar20 + (this->Cams[uVar17].Source.super_RwV3d.y - fVar20) * fVar21;
      fVar23 = fVar23 + (this->Cams[uVar17].Source.super_RwV3d.z - fVar23) * fVar21;
      local_b0.y = fVar20;
      local_b0.x = fVar19;
      local_b0.z = fVar23;
      if (this->m_bLookingAtPlayer != false) {
                    /* Begin: lexical_block_8_10
                       Unresolved local var: CVector TempForGroundDist@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        RVar24 = local_f0.x;
        RVar22 = local_f0.y;
        fVar26 = fVar20 - local_f0.y;
        fVar25 = fVar19 - local_f0.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
        if (SQRT(fVar26 * fVar26 + fVar25 * fVar25) < 1.3) {
                    /* Begin: lexical_block_8_10_2
                       Unresolved local var: float VecAngle@[???] */
          fVar20 = CGeneral::GetATanOfXY(fVar25,fVar26);
          fVar19 = cosf(fVar20);
          fVar19 = RVar24 + fVar19 * 1.3;
                    /* Begin: inline float Sin(float f) */
          local_b0.x = fVar19;
          fVar20 = sinf(fVar20);
          fVar20 = RVar22 + fVar20 * 1.3;
          local_b0.y = fVar20;
          uVar17 = (ulong)this->ActiveCam;
        }
      }
      local_f4 = this->m_fFOVWhenInterPol +
                 (this->Cams[uVar17].FOV - this->m_fFOVWhenInterPol) * fVar21;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar25 = (this->m_vecUpWhenInterPol).super_RwV3d.x;
      fVar26 = (this->m_vecUpWhenInterPol).super_RwV3d.y;
      fVar27 = (this->m_vecUpWhenInterPol).super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_d0.x = fVar25 + (this->Cams[uVar17].Up.super_RwV3d.x - fVar25) * fVar21;
      local_d0.y = fVar26 + (this->Cams[uVar17].Up.super_RwV3d.y - fVar26) * fVar21;
      local_d0.z = fVar27 + (this->Cams[uVar17].Up.super_RwV3d.z - fVar27) * fVar21;
                    /* Begin: inline void MakeAngleLessThan180(float * AngleToChange) */
      for (fVar21 = this->Cams[uVar17].m_fTrueBeta - this->m_fBetaWhenInterPol; 3.1415927 <= fVar21;
          fVar21 = fVar21 + -6.2831855) {
      }
      for (; fVar21 < -3.1415927; fVar21 = fVar21 + 6.2831855) {
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      RVar28 = local_f0.x;
                    /* Begin: inline void StoreValuesDuringInterPol(CCamera * this, CVector *
                       TheSource, CVector * TheTarget, CVector * TheUp, float * TheFOV)
                       Unresolved local var: CVector VecForBetaAlpha@[???]
                       Unresolved local var: float DistOnGround@[???] */
      pfVar18 = (float *)((ulong)&local_b0 | 4);
      local_c0.z = local_f0.z - fVar23;
      local_c0.y = local_f0.y - fVar20;
      local_c0.x = local_f0.x - fVar19;
      (this->SourceDuringInter).super_RwV3d.z = local_b0.z;
      (this->SourceDuringInter).super_RwV3d.x = local_b0.x;
      (this->SourceDuringInter).super_RwV3d.y = local_b0.y;
      (this->TargetDuringInter).super_RwV3d.z = local_f0.z;
      (this->TargetDuringInter).super_RwV3d.x = local_f0.x;
      (this->TargetDuringInter).super_RwV3d.y = local_f0.y;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar25 = (this->TargetDuringInter).super_RwV3d.y;
      fVar21 = (this->TargetDuringInter).super_RwV3d.x;
      fVar26 = (this->TargetDuringInter).super_RwV3d.z;
      (this->UpDuringInter).super_RwV3d.z = local_d0.z;
      fVar20 = fVar20 - fVar25;
      fVar19 = fVar19 - fVar21;
      this->FOVDuringInter = local_f4;
      (this->UpDuringInter).super_RwV3d.x = local_d0.x;
      (this->UpDuringInter).super_RwV3d.y = local_d0.y;
      fVar21 = CGeneral::GetATanOfXY(fVar19,fVar20);
      this->m_fBetaDuringInterPol = fVar21;
      fVar21 = CGeneral::GetATanOfXY(SQRT(fVar20 * fVar20 + fVar19 * fVar19),fVar23 - fVar26);
      this->m_fAlphaDuringInterPol = fVar21;
      CVector::Normalise((CVector *)&local_c0);
      if (this->m_bLookingAtPlayer != false) {
        local_d0.x = 0.0;
        local_d0.y = 0.0;
        local_d0.z = 1.0;
      }
      goto LAB_005bb6b8;
    }
    RVar28 = local_f0.x;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  }
  fVar21 = RVar24 - RVar28;
  fVar23 = fVar23 - local_f0.y;
  local_120.m_vecPosition.super_RwV3d.x =
       CGeneral::GetATanOfXY(SQRT(fVar23 * fVar23 + fVar21 * fVar21),RVar22 - local_f0.z);
  fVar21 = CGeneral::GetATanOfXY(fVar21,fVar23);
  local_128 = (CEntity *)CONCAT44(local_128._4_4_,fVar21);
  CCam::KeepTrackOfTheSpeed
            (this->Cams + this->ActiveCam,(CVector *)&local_b0,(CVector *)&local_f0,
             (CVector *)&local_d0,(float *)&local_120,(float *)&local_128,&local_f4);
  UVar7 = this->m_uiTransitionState;
joined_r0x005bb7b8:
  if ((((UVar7 != '\0') && (this->m_bLookingAtVector == false)) &&
      (this->m_bLookingAtPlayer != false)) &&
     ((bVar12 = CCullZones::CamStairsForPlayer(), !bVar12 && (this->m_bPlayerIsInGarage == false))))
  {
                    /* Begin: lexical_block_9
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint CollisionPoint@[???] */
    local_128 = (CEntity *)0x0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = ((*ppAddress)->super_CPlaceable).m_pMat;
    pCVar4 = &((*ppAddress)->super_CPlaceable).m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar16->tx;
    }
    bVar12 = CWorld::ProcessLineOfSight
                       (&pCVar4->m_translate,(CVector *)&local_b0,&local_120,&local_128,true,false,
                        false,true,false,true,true,false);
    if (bVar12) {
      local_b0.y = local_120.m_vecPosition.super_RwV3d.y;
      local_b0.x = local_120.m_vecPosition.super_RwV3d.x;
      local_b0.z = local_120.m_vecPosition.super_RwV3d.z;
      RwCameraSetNearClipPlane(Scene.camera,0.05);
    }
  }
  if (0.0 < CMBlur::Drunkness) {
                    /* Begin: lexical_block_10
                       Unresolved local var: float drunk@[???]
                       Unresolved local var: float angle@[???] */
    fVar20 = CMBlur::Drunkness * -0.02;
    fVar19 = (DrunkRotation * 3.1415927) / 180.0;
                    /* Begin: inline float Cos(float f) */
    fVar21 = cosf(fVar19);
    local_b0.x = local_b0.x + fVar21 * fVar20;
                    /* Begin: inline float Sin(float f) */
    fVar19 = sinf(fVar19);
    local_b0.z = local_b0.z + fVar19 * fVar20;
    CVector::Normalise((CVector *)&local_d0);
    local_d0.y = local_d0.y + CMBlur::Drunkness * 0.05 * fVar19;
    local_d0.x = local_d0.x + CMBlur::Drunkness * 0.05 * fVar21;
    CVector::Normalise((CVector *)&local_d0);
    CVector::Normalise((CVector *)&local_c0);
    local_c0.y = local_c0.y + CMBlur::Drunkness * -0.1 * fVar19;
    local_c0.x = local_c0.x + CMBlur::Drunkness * -0.1 * fVar21;
    CVector::Normalise((CVector *)&local_c0);
    CVar29 = CrossProduct((CVector *)&local_c0,(CVector *)&local_d0);
    local_e0.z = CVar29.super_RwV3d.z;
    local_e0._0_8_ = CVar29.super_RwV3d._0_8_;
    CVector::Normalise((CVector *)&local_e0);
    CVar29 = CrossProduct((CVector *)&local_e0,(CVector *)&local_c0);
    local_d0.z = CVar29.super_RwV3d.z;
    local_d0._0_8_ = CVar29.super_RwV3d._0_8_;
    CVector::Normalise((CVector *)&local_d0);
    DrunkRotation = DrunkRotation + 5.0;
  }
  CVar29 = CrossProduct((CVector *)&local_d0,(CVector *)&local_c0);
  (this->m_cameraMatrix).xx = CVar29.super_RwV3d.x;
  UVar6 = this->m_uiCamShakeStart;
  fVar19 = this->m_fCamShakeForce;
  (this->m_cameraMatrix).xy = local_c0.x;
  (this->m_cameraMatrix).yx = CVar29.super_RwV3d.y;
  (this->m_cameraMatrix).xz = local_d0.x;
  (this->m_cameraMatrix).yy = *(float *)((ulong)&local_c0 | 4);
  fVar21 = *(float *)((ulong)&local_d0 | 4);
  (this->m_cameraMatrix).zx = CVar29.super_RwV3d.z;
  (this->m_cameraMatrix).yz = fVar21;
  (this->m_cameraMatrix).zy = local_c0.z;
  (this->m_cameraMatrix).zz = local_d0.z;
  (this->m_cameraMatrix).tx = local_b0.x;
  (this->m_cameraMatrix).ty = local_b0.y;
  (this->m_cameraMatrix).tz = local_b0.z;
  fVar21 = (float)NEON_fminnm(fVar19 + (float)(CTimer::m_snTimeInMilliseconds - UVar6) * -0.00028,
                              0x40000000);
  if (fVar21 <= 0.0) {
    fVar21 = 0.0;
  }
                    /* Begin: inline int32 GetRandomNumber(void) */
  uVar13 = rand();
  fVar19 = fVar21 * 0.1;
  (this->m_cameraMatrix).tx = (this->m_cameraMatrix).tx + (float)(int)((uVar13 & 0xf) - 7) * fVar19;
  (this->m_cameraMatrix).ty =
       (this->m_cameraMatrix).ty + (float)(int)((uVar13 >> 4 & 0xf) - 7) * fVar19;
  (this->m_cameraMatrix).tz =
       (this->m_cameraMatrix).tz + (float)(int)((uVar13 >> 8 & 0xf) - 7) * fVar19;
  if ((0.0 < fVar19) && (this->m_BlurType != 1)) {
                    /* Begin: lexical_block_14
                       Unresolved local var: int32 alpha@[???] */
    iVar1 = (int)(fVar21 * 255.0) + 0x19;
    if (0x95 < iVar1) {
      iVar1 = 0x96;
    }
    this->m_imotionBlurAddAlpha = iVar1;
  }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  if (((this->Cams[this->ActiveCam].Mode != 0x10) ||
      (pCVar15 = FindPlayerVehicle(-1,false), pCVar15 == (CVehicle *)0x0)) ||
     (pCVar15 = FindPlayerVehicle(-1,false),
     0.2 <= ((pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz)) {
    if (Process::bBlurSet != false) {
      Process::bBlurSet = false;
    }
  }
  else {
                    /* Begin: inline void SetMotionBlur(CCamera * this, int Red, int Green, int
                       Blue, int blur, int Type) */
    this->m_motionBlur = 0xf0;
    Process::bBlurSet = true;
    this->m_BlurRed = 0xff;
    this->m_BlurType = 1;
    this->m_BlurBlue = 0xff;
    this->m_BlurGreen = 0xff;
  }
  CDraw::SetFOV(local_f4,this->m_WideScreenOn);
  CalculateDerivedValues(this,false,true);
  CopyCameraMatrixToRWCam(this,false);
  fVar21 = (this->m_cameraMatrix).ty;
  (this->m_vecGameCamPos).super_RwV3d.x = (this->m_cameraMatrix).tx;
  (this->m_vecGameCamPos).super_RwV3d.y = fVar21;
  (this->m_vecGameCamPos).super_RwV3d.z = (this->m_cameraMatrix).tz;
  UpdateSoundDistances(this);
                    /* Begin: inline bool IsCutsceneRunning(void) */
                    /* Begin: inline bool UsesLodMultiplier(void) */
  if ((CCutsceneMgr::ms_running == false) || (CCutsceneMgr::ms_useLodMultiplier != false)) {
                    /* Begin: inline float GetFOV(void) */
    fVar21 = 70.0 / CDraw::ms_fFOV;
  }
  else {
    fVar21 = 1.0;
  }
                    /* Begin: inline float GetLodDistanceScale(void) */
  this->LODDistMultiplier = fVar21 * CRenderer::ms_lodDistScale * 0.8;
  this->GenerationDistMultiplier = fVar21 * 0.875;
  RwCameraSetFarClipPlane(Scene.camera,(float)(int)((Scene.camera)->farPlane * 100.0) / 100.0);
                    /* Begin: inline void SetNearClipZ(float NearClipZ) */
  CDraw::ms_fNearClipZ = this->m_pRwCamera->nearPlane;
  CDraw::ms_fFarClipZ = this->m_pRwCamera->farPlane;
                    /* Begin: inline void SetFarClipZ(float FarClipZ) */
  if ((this->m_bJustInitalised == false) && (this->m_bJust_Switched != '\x01')) {
    fVar23 = (this->m_cameraMatrix).tx;
    fVar25 = (this->m_cameraMatrix).ty;
    fVar26 = (this->m_cameraMatrix).tz;
    fVar21 = (this->m_PreviousCameraPosition).super_RwV3d.x;
    fVar19 = (this->m_PreviousCameraPosition).super_RwV3d.y;
    fVar20 = (this->m_PreviousCameraPosition).super_RwV3d.z;
  }
  else {
    fVar21 = (this->m_cameraMatrix).tx;
    fVar19 = (this->m_cameraMatrix).ty;
    fVar20 = (this->m_cameraMatrix).tz;
    (this->m_PreviousCameraPosition).super_RwV3d.x = fVar21;
    (this->m_PreviousCameraPosition).super_RwV3d.y = fVar19;
    (this->m_PreviousCameraPosition).super_RwV3d.z = fVar20;
    this->m_bJustInitalised = false;
    fVar23 = fVar21;
    fVar25 = fVar19;
    fVar26 = fVar20;
  }
  iVar1 = this->m_iNumFramesSoFar + 1;
  fVar21 = this->m_CameraSpeedSoFar +
           SQRT((fVar25 - fVar19) * (fVar25 - fVar19) + (fVar23 - fVar21) * (fVar23 - fVar21) +
                (fVar26 - fVar20) * (fVar26 - fVar20));
  this->m_CameraSpeedSoFar = fVar21;
  this->m_iNumFramesSoFar = iVar1;
  if (iVar1 == this->m_iWorkOutSpeedThisNumFrames) {
    this->m_CameraSpeedSoFar = 0.0;
    this->m_CameraAverageSpeed = fVar21 / (float)iVar1;
    this->m_iNumFramesSoFar = 0;
  }
  (this->m_PreviousCameraPosition).super_RwV3d.x = fVar23;
  (this->m_PreviousCameraPosition).super_RwV3d.y = fVar25;
  (this->m_PreviousCameraPosition).super_RwV3d.z = fVar26;
  bVar8 = this->ActiveCam;
  fVar21 = this->Orientation + 3.1415927;
  if ((this->Cams[bVar8].DirectionWasLooking != 3) && (this->Cams[bVar8].Mode != 0x25)) {
    RVar24 = this->Cams[bVar8].SourceBeforeLookBehind.super_RwV3d.x;
    RVar22 = this->Cams[bVar8].SourceBeforeLookBehind.super_RwV3d.y;
    this->Cams[bVar8].Source.super_RwV3d.z = this->Cams[bVar8].SourceBeforeLookBehind.super_RwV3d.z;
    this->Cams[bVar8].Source.super_RwV3d.x = RVar24;
    this->Cams[bVar8].Source.super_RwV3d.y = RVar22;
    this->Orientation = fVar21;
  }
  if (this->m_uiTransitionState != '\0') {
    uVar13 = bVar8 & 1;
    uVar5 = uVar13 ^ 1;
    pCVar14 = this->Cams[uVar5].CamTargetEntity;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((((pCVar14 != (CEntity *)0x0) && (*ppAddress != (CEntity *)0x0)) &&
        (((byte)(*ppAddress)->m_info & 7) == 3)) &&
       (((((byte)pCVar14->m_info & 7) != 2 && (this->Cams[bVar8].Mode != 0x25)) &&
        (this->Cams[uVar5].DirectionWasLooking != 3)))) {
      this->Cams[uVar5].Source.super_RwV3d.z =
           this->Cams[uVar13].SourceBeforeLookBehind.super_RwV3d.z;
      RVar24 = this->Cams[uVar13].SourceBeforeLookBehind.super_RwV3d.y;
      this->Cams[uVar5].Source.super_RwV3d.x =
           this->Cams[uVar13].SourceBeforeLookBehind.super_RwV3d.x;
      this->Cams[uVar5].Source.super_RwV3d.y = RVar24;
      this->Orientation = fVar21;
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar16 = (this->super_CPlaceable).m_pMat;
  this->m_bCameraJustRestored = false;
  this->m_bMoveCamToAvoidGeom = false;
  if (pCVar16 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
    fVar19 = (this->super_CPlaceable).m_transform.m_heading;
                    /* Begin: inline float Sin(float f) */
    fVar21 = sinf(fVar19);
    fVar21 = -fVar21;
                    /* Begin: inline float Cos(float f) */
    fVar19 = cosf(fVar19);
    fVar20 = 0.0;
  }
  else {
    fVar19 = pCVar16->yy;
    fVar21 = pCVar16->xy;
    fVar20 = pCVar16->zy * 0.4;
    pCVar10 = (CSimpleTransform *)&pCVar16->tx;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar20 = fVar20 + (pCVar10->m_translate).super_RwV3d.z;
  bVar12 = CWaterLevel::GetWaterLevel
                     ((pCVar10->m_translate).super_RwV3d.x + fVar21 * 0.4,
                      (pCVar10->m_translate).super_RwV3d.y + fVar19 * 0.4,fVar20,(float *)&local_120
                      ,true,(CVector *)0x0);
  CWeather::UnderWaterness = 0.0;
  if ((bVar12) &&
     (CWeather::UnderWaterness = 0.0, fVar20 + -0.6 <= local_120.m_vecPosition.super_RwV3d.x)) {
    CWeather::WaterDepth = local_120.m_vecPosition.super_RwV3d.x - fVar20;
    if (CWeather::WaterDepth <= 0.0) {
      CWeather::WaterDepth = 0.0;
    }
    if (local_120.m_vecPosition.super_RwV3d.x <= fVar20 + 0.6) {
      CWeather::UnderWaterness =
           (fVar20 - (local_120.m_vecPosition.super_RwV3d.x + -0.6)) / -1.2 + 1.0;
    }
    else {
      CWeather::UnderWaterness = 1.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5babac` | **CALL** | `` | `(ram, 0x329ee0, 8)` | Direct function call |
| 1 | `0x5babac` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5babac` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5babac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5babac` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5babac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5babac` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5babac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5babac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5babac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5babac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5babac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5babac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5babac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5babac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5babac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5babac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5babac` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5babac` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5babac` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5babac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5babac` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5babac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5babac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5babac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5babac` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5babac` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5babac` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5babac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5babac` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5babb4` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 31 | `0x5babb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x5babb8` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5babb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000611, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5babbc` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5babbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000621, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5babc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x5babc0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5babc0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5babc0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5babc0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5babc0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5babc0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5babc0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5babc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5babc0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5babc0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5babc0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5babc0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5babc0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5babc0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5babc0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5babc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5babc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5babc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x5babcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x5babcc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002c7b, 8), (unique, 0x10002c83, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5babcc` | **COPY** | `(unique, 0x10002c7b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 58 | `0x5babcc` | **COPY** | `(unique, 0x10002c83, 8)` | `(unique, 0x10002cdb, 8)` | Direct copy/assignment of a value |
| 59 | `0x5babcc` | **CAST** | `(unique, 0x10002cdb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 60 | `0x5babd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x5babd0` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5babd0` | **PTRSUB** | `(unique, 0x10001a93, 8)` | `(unique, 0x10000641, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5babd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a93, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5babd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x5babd4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5babd4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5babd4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5babd4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5babd4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5babd4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5babd4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5babd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5babd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5babd4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5babd4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5babd4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5babd4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5babd4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5babd4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5babd4` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x4000, 8), (const, 0x824, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5babd4` | **PTRSUB** | `(unique, 0x10001aa3, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5babd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001aa3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5babd8` | **PTRSUB** | `(unique, 0x10002777, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5babd8` | **PTRSUB** | `(unique, 0x1000277f, 8)` | `(unique, 0x10002777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5babd8` | **PTRSUB** | `(unique, 0x10002787, 8)` | `(unique, 0x1000277f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5babd8` | **PTRSUB** | `(unique, 0x1000278f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5babd8` | **PTRSUB** | `(unique, 0x10002797, 8)` | `(unique, 0x1000278f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5babd8` | **PTRSUB** | `(unique, 0x1000279f, 8)` | `(unique, 0x10002797, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5babd8` | **LOAD** | `(unique, 0x100027a7, 4)` | `(const, 0x1b1, 4), (unique, 0x10002787, 8)` | Load value from memory address |
| 90 | `0x5babd8` | **LOAD** | `(unique, 0x100027ab, 4)` | `(const, 0x1b1, 4), (unique, 0x1000279f, 8)` | Load value from memory address |
| 91 | `0x5babe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027bf, 8), (unique, 0x100027a7, 4)` | Store value to memory address |
| 92 | `0x5babe0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5babe0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5babe0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5babe0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5babe0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5babe0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5babe0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5babe0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5babe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5babe0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5babe0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5babe0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5babe0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5babe0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5babe0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5babe0` | **PTRSUB** | `(unique, 0x100027af, 8)` | `(register, 0x4000, 8), (const, 0x824, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5babe0` | **PTRSUB** | `(unique, 0x100027b7, 8)` | `(unique, 0x100027af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5babe0` | **PTRSUB** | `(unique, 0x100027bf, 8)` | `(unique, 0x100027b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5babe0` | **PTRSUB** | `(unique, 0x100027c7, 8)` | `(register, 0x4000, 8), (const, 0x824, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5babe0` | **PTRSUB** | `(unique, 0x100027cf, 8)` | `(unique, 0x100027c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5babe0` | **PTRSUB** | `(unique, 0x100027d7, 8)` | `(unique, 0x100027cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5babe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027d7, 8), (unique, 0x100027ab, 4)` | Store value to memory address |
| 114 | `0x5babe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x5babe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5babe8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x5babe8` | **CBRANCH** | `` | `(ram, 0x5bac00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5babec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x5babec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5babf0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x5babf0` | **CBRANCH** | `` | `(ram, 0x5bac00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 122 | `0x5babf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x5babf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5babf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 125 | `0x5babfc` | **CBRANCH** | `` | `(ram, 0x5bac08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x5bac04` | **CALL** | `` | `(ram, 0x5bbec0, 8), (register, 0x4000, 8)` | Direct function call |
| 127 | `0x5bac04` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5bac04` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5bac04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5bac04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5bac04` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5bac04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5bac04` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5bac04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5bac04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5bac04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5bac04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5bac04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5bac04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5bac04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5bac04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5bac04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5bac04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5bac04` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5bac04` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5bac04` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5bac04` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5bac04` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5bac04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5bac04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5bac04` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5bac04` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5bac04` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5bac04` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5bac04` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5bac04` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5bac08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5bac08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5bac08` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5bac08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5bac0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5bac10` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 191 | `0x5bac10` | **CBRANCH** | `` | `(ram, 0x5bac28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 192 | `0x5bac18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 193 | `0x5bac18` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5bac18` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5bac18` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5bac18` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5bac18` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5bac18` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5bac18` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5bac18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5bac18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5bac18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5bac18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5bac18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5bac18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5bac18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5bac18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5bac18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5bac18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5bac18` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5bac18` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5bac18` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5bac18` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5bac18` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5bac18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5bac18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5bac18` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5bac18` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5bac18` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5bac18` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5bac18` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5bac18` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5bac20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x10002ce3, 8)` | Store value to memory address |
| 224 | `0x5bac20` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5bac20` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5bac20` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5bac20` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5bac20` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5bac20` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5bac20` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5bac20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5bac20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5bac20` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5bac20` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5bac20` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5bac20` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5bac20` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5bac20` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5bac20` | **CAST** | `(unique, 0x10002ce3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 240 | `0x5bac24` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10002ceb, 8), (unique, 0x23700, 8)` | Direct function call |
| 241 | `0x5bac24` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5bac24` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5bac24` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5bac24` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5bac24` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5bac24` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5bac24` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5bac24` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5bac24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5bac24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5bac24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5bac24` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5bac24` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5bac24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5bac24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5bac24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5bac24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5bac24` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5bac24` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5bac24` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5bac24` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5bac24` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5bac24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5bac24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5bac24` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5bac24` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5bac24` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5bac24` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5bac24` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5bac24` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5bac24` | **CAST** | `(unique, 0x10002ceb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 272 | `0x5bac28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 273 | `0x5bac28` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 274 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x5bac28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5bac28` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5bac28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5bac34` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x5bac34` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5bac34` | **PTRADD** | `(unique, 0x10001abb, 8)` | `(unique, 0x100006d1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x5bac34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001abb, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5bac38` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 310 | `0x5bac38` | **CBRANCH** | `` | `(ram, 0x5bac50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 311 | `0x5bac3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x5bac3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x938, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5bac40` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5bac40` | **PTRADD** | `(unique, 0x10001acb, 8)` | `(unique, 0x100006f1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x5bac40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001acb, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5bac44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 317 | `0x5bac44` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5bac44` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5bac44` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5bac44` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5bac44` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5bac44` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5bac44` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5bac44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5bac44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5bac44` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5bac44` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5bac44` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5bac44` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5bac44` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5bac44` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5bac48` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 333 | `0x5bac48` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5bac48` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5bac48` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5bac48` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5bac48` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5bac48` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5bac48` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5bac48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5bac48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5bac48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5bac48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5bac48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5bac48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5bac48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5bac48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5bac48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5bac48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5bac48` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5bac48` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5bac48` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5bac48` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5bac48` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5bac48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5bac48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5bac48` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5bac48` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5bac48` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5bac48` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5bac48` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5bac48` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5bac4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 364 | `0x5bac4c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 365 | `0x5bac4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5bac50` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 367 | `0x5bac50` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x5bac50` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5bac50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5bac50` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5bac54` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 400 | `0x5bac58` | **INT_ZEXT** | `(unique, 0x10000729, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 401 | `0x5bac58` | **INT_ZEXT** | `(unique, 0x10000731, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 402 | `0x5bac5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 403 | `0x5bac5c` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5bac5c` | **PTRADD** | `(unique, 0x10001adb, 8)` | `(unique, 0x10000741, 8), (unique, 0x10000729, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x5bac5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001adb, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5bac60` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 407 | `0x5bac60` | **CBRANCH** | `` | `(ram, 0x5bac74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 408 | `0x5bac64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 409 | `0x5bac68` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5bac68` | **PTRADD** | `(unique, 0x10001aeb, 8)` | `(unique, 0x10000759, 8), (unique, 0x10000731, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x5bac68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001aeb, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5bac6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 413 | `0x5bac6c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5bac6c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5bac6c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5bac6c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5bac6c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5bac6c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5bac6c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5bac6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5bac6c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5bac6c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5bac6c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5bac6c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5bac6c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5bac6c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5bac6c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5bac70` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 429 | `0x5bac70` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5bac70` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5bac70` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5bac70` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5bac70` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5bac70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5bac70` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5bac70` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5bac70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5bac70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5bac70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5bac70` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5bac70` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5bac70` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5bac70` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5bac70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5bac70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5bac70` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5bac70` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5bac70` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5bac70` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5bac70` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5bac70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5bac70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5bac70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5bac70` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5bac70` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5bac70` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5bac70` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5bac70` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x5bac74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x5bac74` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x5bac78` | **CALL** | `` | `(ram, 0x5b4c48, 8), (register, 0x4000, 8)` | Direct function call |
| 490 | `0x5bac78` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5bac78` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5bac78` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5bac78` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5bac78` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5bac78` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5bac78` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5bac78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5bac78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5bac78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5bac78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5bac78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5bac78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5bac78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5bac78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5bac78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5bac78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5bac78` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5bac78` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5bac78` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5bac78` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5bac78` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5bac78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5bac78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5bac78` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5bac78` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5bac78` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5bac78` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5bac78` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5bac78` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5bac84` | **CALL** | `` | `(ram, 0x5bc360, 8), (unique, 0x10000609, 8)` | Direct function call |
| 521 | `0x5bac84` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5bac84` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5bac84` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5bac84` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5bac84` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5bac84` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5bac84` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5bac84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5bac84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5bac84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5bac84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5bac84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5bac84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5bac84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5bac84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5bac84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5bac84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5bac84` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5bac84` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5bac84` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5bac84` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5bac84` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5bac84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5bac84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5bac84` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5bac84` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5bac84` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5bac84` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5bac84` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5bac84` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5bac84` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x5bac88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 553 | `0x5bac88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x5bac8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 555 | `0x5bac8c` | **CBRANCH** | `` | `(ram, 0x5bad84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 556 | `0x5bac90` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 557 | `0x5bac90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc5c, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5bac94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 559 | `0x5bac94` | **CBRANCH** | `` | `(ram, 0x5bacb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 560 | `0x5bac98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 561 | `0x5bac9c` | **CBRANCH** | `` | `(ram, 0x5bace4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 562 | `0x5baca0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 563 | `0x5baca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x5baca4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 565 | `0x5baca8` | **CBRANCH** | `` | `(ram, 0x5bacec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 566 | `0x5bacac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 567 | `0x5bacac` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5bacac` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5bacac` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5bacac` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5bacac` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5bacac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5bacac` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5bacac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5bacac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5bacac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5bacac` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5bacac` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5bacac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5bacac` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5bacac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5bacb0` | **BRANCH** | `` | `(ram, 0x5bad28, 1)` | Unconditional jump to target address |
| 583 | `0x5bacb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 584 | `0x5bacb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5bacbc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 586 | `0x5bacc0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x437f0000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 587 | `0x5bacc4` | **CBRANCH** | `` | `(ram, 0x5baccc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 588 | `0x5bacc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 589 | `0x5bacc8` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5bacc8` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5bacc8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5bacc8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5bacc8` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5bacc8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5bacc8` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5bacc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5bacc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5bacc8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5bacc8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5bacc8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5bacc8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5bacc8` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x126d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5bacc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5baccc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x5baccc` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x5baccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5bacd0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 621 | `0x5bacd4` | **CBRANCH** | `` | `(ram, 0x5bad38, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 622 | `0x5bacdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x437f0000, 4)` | Store value to memory address |
| 623 | `0x5bacdc` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5bacdc` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5bacdc` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5bacdc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5bacdc` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5bacdc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5bacdc` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5bacdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5bacdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5bacdc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5bacdc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5bacdc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5bacdc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5bacdc` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5bacdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x5bace0` | **BRANCH** | `` | `(ram, 0x5bad68, 1)` | Unconditional jump to target address |
| 639 | `0x5bace4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 640 | `0x5bace4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x5bace8` | **BRANCH** | `` | `(ram, 0x5bad74, 1)` | Unconditional jump to target address |
| 642 | `0x5bace8` | **COPY** | `(unique, 0x10002c93, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 643 | `0x5bacfc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 644 | `0x5bacfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x5bad0c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2480000, 4)` | Floating-point division |
| 646 | `0x5bad10` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 647 | `0x5bad14` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 648 | `0x5bad18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 649 | `0x5bad20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 650 | `0x5bad20` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5bad20` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5bad20` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5bad20` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5bad20` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5bad20` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5bad20` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5bad20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5bad20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5bad20` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5bad20` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5bad20` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5bad20` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5bad20` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5bad20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x5bad24` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 666 | `0x5bad24` | **CBRANCH** | `` | `(ram, 0x5bad74, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 667 | `0x5bad24` | **COPY** | `(unique, 0x10002c8f, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 668 | `0x5bad28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 669 | `0x5bad28` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5bad28` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5bad28` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5bad28` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5bad28` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5bad28` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5bad28` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5bad28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5bad28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5bad28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5bad28` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5bad28` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5bad28` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5bad28` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x5bad28` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5bad28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x5bad2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 699 | `0x5bad2c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5bad2c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5bad2c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5bad2c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5bad2c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5bad2c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5bad2c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5bad2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5bad2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5bad2c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5bad2c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5bad2c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5bad2c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5bad2c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5bad2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x5bad30` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 715 | `0x5bad34` | **BRANCH** | `` | `(ram, 0x5bad74, 1)` | Unconditional jump to target address |
| 716 | `0x5bad34` | **COPY** | `(unique, 0x10002c8b, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 717 | `0x5bad4c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 718 | `0x5bad50` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 719 | `0x5bad54` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 720 | `0x5bad58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 721 | `0x5bad5c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| 722 | `0x5bad60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 723 | `0x5bad60` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5bad60` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5bad60` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5bad60` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5bad60` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5bad60` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5bad60` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5bad60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5bad60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5bad60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5bad60` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5bad60` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5bad60` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5bad60` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x12be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5bad60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x5bad64` | **CBRANCH** | `` | `(ram, 0x5bad74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 739 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x5bad68` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x5bad70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x437f0000, 4)` | Store value to memory address |
| 754 | `0x5bad70` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5bad70` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5bad70` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5bad70` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5bad70` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5bad70` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5bad70` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5bad70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5bad70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5bad70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5bad70` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5bad70` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5bad70` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5bad70` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x128c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5bad70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc28, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x5bad70` | **COPY** | `(unique, 0x10002c97, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 770 | `0x5bad74` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002c8b, 4), (unique, 0x10002c8f, 4), (unique, 0x10002c93...` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1), (ram, 0xcbb954, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x5bad74` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x5bad7c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 786 | `0x5bad80` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 787 | `0x5bad84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 788 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5bad84` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x5bad84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x5bad88` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 805 | `0x5bad88` | **CBRANCH** | `` | `(ram, 0x5bad94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 806 | `0x5bad90` | **CALL** | `` | `(ram, 0x5bc6c0, 8), (register, 0x4000, 8)` | Direct function call |
| 807 | `0x5bad90` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5bad90` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5bad90` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5bad90` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5bad90` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5bad90` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5bad90` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5bad90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5bad90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x5bad90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5bad90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x5bad90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5bad90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5bad90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5bad90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x5bad90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5bad90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x5bad90` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x5bad90` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5bad90` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5bad90` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5bad90` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5bad90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5bad90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5bad90` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5bad90` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5bad90` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5bad90` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5bad90` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5bad90` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5bad94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 838 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x5bad94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x5bad94` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x5bad94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x5bad98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 870 | `0x5bad98` | **CBRANCH** | `` | `(ram, 0x5badec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 871 | `0x5bad9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 872 | `0x5bad9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x5bada0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 874 | `0x5bada0` | **CBRANCH** | `` | `(ram, 0x5badb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 875 | `0x5bada4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 876 | `0x5bada8` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 877 | `0x5badac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 878 | `0x5badb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027df, 8), (const, 0x0, 1)` | Store value to memory address |
| 879 | `0x5badb0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5badb0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5badb0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5badb0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5badb0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5badb0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5badb0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5badb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5badb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5badb0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5badb0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5badb0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5badb0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5badb0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5badb0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5badb0` | **PTRSUB** | `(unique, 0x100027df, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x5badb0` | **PTRSUB** | `(unique, 0x100027e7, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x5badb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027e7, 8), (const, 0x0, 1)` | Store value to memory address |
| 897 | `0x5badb4` | **BRANCH** | `` | `(ram, 0x5bade0, 1)` | Unconditional jump to target address |
| 898 | `0x5badb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 899 | `0x5badb8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 900 | `0x5badb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x5badd0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 902 | `0x5badd0` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x5badd0` | **PTRADD** | `(unique, 0x10001afb, 8)` | `(unique, 0x10000819, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 904 | `0x5badd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001afb, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x5badd4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 906 | `0x5badd8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 907 | `0x5baddc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 908 | `0x5bade0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 909 | `0x5bade0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x5bade0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x5bade0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x5bade0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x5bade0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5bade0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x5bade0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x5bade0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x5bade0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x5bade0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x5bade0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x5bade0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x5bade0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x5bade0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x5bade0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x5bade0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x5bade0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x5bade0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5bade0` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x5bade0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x5bade4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 944 | `0x5bade4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5bade4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5bade4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5bade4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5bade4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5bade4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5bade4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5bade4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5bade4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5bade4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5bade4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5bade4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5bade4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5bade4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5bade4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5bade4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x5bade8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 961 | `0x5bade8` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5bade8` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5bade8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5bade8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5bade8` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5bade8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5bade8` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5bade8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5bade8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5bade8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5bade8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5bade8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5bade8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5bade8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5bade8` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5bade8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x5badec` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x5badec` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x5badec` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x5badec` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x5badec` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x5badec` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x5badec` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x5badec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x5badec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x5badec` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x5badec` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x5badec` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x5badec` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x5badec` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x5badec` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x5bae04` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3e99999a, 4)` | Direct function call |
| 993 | `0x5bae04` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5bae04` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5bae04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5bae04` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5bae04` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5bae04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5bae04` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5bae04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5bae04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5bae04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5bae04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5bae04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5bae04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5bae04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5bae04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5bae04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5bae04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5bae04` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5bae04` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5bae04` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5bae04` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5bae04` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5bae04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5bae04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5bae04` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5bae04` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5bae04` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5bae04` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5bae04` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5bae04` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5bae08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1024 | `0x5bae08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1025 | `0x5bae08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x5bae10` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1027 | `0x5bae14` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1028 | `0x5bae1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100026af, 8)` | Load value from memory address |
| 1029 | `0x5bae1c` | **PTRSUB** | `(unique, 0x10000871, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x5bae1c` | **PTRADD** | `(unique, 0x10001b0b, 8)` | `(unique, 0x10000871, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x5bae1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b0b, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x5bae1c` | **PTRSUB** | `(unique, 0x1000234f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x5bae1c` | **PTRSUB** | `(unique, 0x100026af, 8)` | `(unique, 0x1000234f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5bae20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1035 | `0x5bae20` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x5bae20` | **PTRADD** | `(unique, 0x10001b1b, 8)` | `(unique, 0x10000889, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1037 | `0x5bae20` | **PTRSUB** | `(unique, 0x10001b23, 8)` | `(unique, 0x10001b1b, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x5bae20` | **PTRSUB** | `(unique, 0x10002357, 8)` | `(unique, 0x10001b23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x5bae20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002357, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x5bae24` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1041 | `0x5bae2c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1042 | `0x5bae38` | **CBRANCH** | `` | `(ram, 0x5bae48, 1), (unique, 0x10000503, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x5bae38` | **BOOL_OR** | `(unique, 0x10000503, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean OR |
| 1044 | `0x5bae3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1045 | `0x5bae3c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5bae3c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5bae3c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5bae3c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5bae3c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5bae3c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5bae3c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5bae3c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5bae3c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5bae3c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5bae3c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5bae3c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5bae3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5bae3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5bae3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5bae3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5bae3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5bae3c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5bae3c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5bae3c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5bae3c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5bae3c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5bae3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5bae3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5bae3c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5bae3c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5bae3c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5bae3c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5bae3c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5bae3c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5bae40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1076 | `0x5bae40` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1077 | `0x5bae40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x5bae48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x5bae48` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x5bae48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x5bae48` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x5bae4c` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x5bae4c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100008b9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x5bae50` | **CALL** | `` | `(ram, 0x59eebc, 8), (register, 0x4000, 8)` | Direct function call |
| 1113 | `0x5bae50` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5bae50` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5bae50` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5bae50` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5bae50` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5bae50` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5bae50` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5bae50` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5bae50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5bae50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5bae50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5bae50` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5bae50` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5bae50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5bae50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5bae50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5bae50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5bae50` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5bae50` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5bae50` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5bae50` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5bae50` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5bae50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5bae50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5bae50` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5bae50` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5bae50` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5bae50` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5bae50` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5bae50` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5bae54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1144 | `0x5bae54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x5bae54` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1146 | `0x5bae54` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1147 | `0x5bae60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100026bf, 8)` | Load value from memory address |
| 1148 | `0x5bae60` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x5bae60` | **PTRADD** | `(unique, 0x10001b3b, 8)` | `(unique, 0x100008e9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x5bae60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b3b, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x5bae60` | **PTRSUB** | `(unique, 0x10002367, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x5bae60` | **PTRSUB** | `(unique, 0x100026bf, 8)` | `(unique, 0x10002367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x5bae64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1154 | `0x5bae64` | **PTRSUB** | `(unique, 0x10000909, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x5bae64` | **PTRADD** | `(unique, 0x10001b4b, 8)` | `(unique, 0x10000909, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1156 | `0x5bae64` | **PTRSUB** | `(unique, 0x10001b53, 8)` | `(unique, 0x10001b4b, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x5bae64` | **PTRSUB** | `(unique, 0x1000236f, 8)` | `(unique, 0x10001b53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x5bae64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000236f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x5bae68` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1160 | `0x5bae70` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1161 | `0x5bae7c` | **CBRANCH** | `` | `(ram, 0x5bae88, 1), (unique, 0x10000508, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x5bae7c` | **BOOL_OR** | `(unique, 0x10000508, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean OR |
| 1163 | `0x5bae80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1164 | `0x5bae80` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5bae80` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5bae80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5bae80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5bae80` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5bae80` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5bae80` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5bae80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5bae80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5bae80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5bae80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5bae80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5bae80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5bae80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5bae80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5bae80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5bae80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5bae80` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5bae80` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5bae80` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5bae80` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5bae80` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5bae80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5bae80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5bae80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5bae80` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5bae80` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5bae80` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5bae80` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5bae80` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5bae88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1195 | `0x5bae88` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x5bae88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x5bae88` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x5bae88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x5bae8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1228 | `0x5bae8c` | **CBRANCH** | `` | `(ram, 0x5baeb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1229 | `0x5bae98` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1230 | `0x5bae98` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1231 | `0x5bae98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x5bae98` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x5baea0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer addition |
| 1234 | `0x5baea8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 1235 | `0x5baea8` | **CBRANCH** | `` | `(ram, 0x5baeb8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1236 | `0x5baeac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1237 | `0x5baeac` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5baeac` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5baeac` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5baeac` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5baeac` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5baeac` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5baeac` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5baeac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5baeac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5baeac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5baeac` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5baeac` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5baeac` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5baeac` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5baeac` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5baeac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x5baeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1254 | `0x5baeb0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5baeb0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5baeb0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5baeb0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5baeb0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5baeb0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5baeb0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5baeb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5baeb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5baeb0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5baeb0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5baeb0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5baeb0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5baeb0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5baeb0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5baeb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x5baeb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1271 | `0x5baeb4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5baeb4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5baeb4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5baeb4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5baeb4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5baeb4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5baeb4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5baeb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5baeb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5baeb4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5baeb4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5baeb4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5baeb4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5baeb4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5baeb4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5baeb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x5baeb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1288 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x5baeb8` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x5baeb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x5baebc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1305 | `0x5baebc` | **CBRANCH** | `` | `(ram, 0x5baecc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1306 | `0x5baec4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1307 | `0x5baec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x5baec8` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (register, 0x5000, 4)` | Direct function call |
| 1309 | `0x5baec8` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5baec8` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5baec8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5baec8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5baec8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5baec8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5baec8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5baec8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5baec8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5baec8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5baec8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5baec8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5baec8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5baec8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5baec8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5baec8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5baec8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5baec8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5baec8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5baec8` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5baec8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5baec8` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5baec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5baec8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5baec8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5baec8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5baec8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5baec8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5baec8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5baec8` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x5baecc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5baecc` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x5baed4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 1370 | `0x5baed8` | **FLOAT_LESSEQUAL** | `(unique, 0x10001a6d, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10001a69, 4)` | Floating-point less-than-or-equal |
| 1371 | `0x5baedc` | **CBRANCH** | `` | `(ram, 0x5baef4, 1), (unique, 0x10001a6d, 1)` | Conditional branch based on boolean condition |
| 1372 | `0x5baedc` | **MULTIEQUAL** | `(unique, 0x10001a69, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x5baee8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a69, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 1374 | `0x5baefc` | **FLOAT_LESS** | `(unique, 0x10001a72, 1)` | `(unique, 0x10001a6e, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 1375 | `0x5baf00` | **CBRANCH** | `` | `(ram, 0x5baf18, 1), (unique, 0x10001a72, 1)` | Conditional branch based on boolean condition |
| 1376 | `0x5baf00` | **MULTIEQUAL** | `(unique, 0x10001a6e, 4)` | `(register, 0x5000, 4), (unique, 0x10001a69, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x5baf0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a6e, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 1378 | `0x5baf18` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(unique, 0x10001a6e, 4)` | Floating-point absolute value |
| 1379 | `0x5baf20` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1380 | `0x5baf20` | **CBRANCH** | `` | `(ram, 0x5baf2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1381 | `0x5baf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1382 | `0x5baf28` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5baf28` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5baf28` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5baf28` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5baf28` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5baf28` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5baf28` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5baf28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5baf28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5baf28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5baf28` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5baf28` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5baf28` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5baf28` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5baf28` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5baf28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x5baf2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1399 | `0x5baf2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1400 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x5baf2c` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x5baf2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x5baf38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1417 | `0x5baf38` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x5baf38` | **PTRADD** | `(unique, 0x10001b63, 8)` | `(unique, 0x10000979, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1419 | `0x5baf38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b63, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x5baf3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1421 | `0x5baf40` | **CBRANCH** | `` | `(ram, 0x5baf4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x5baf44` | **COPY** | `(unique, 0x10000608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1423 | `0x5baf48` | **BRANCH** | `` | `(ram, 0x5baf60, 1)` | Unconditional jump to target address |
| 1424 | `0x5baf4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1425 | `0x5baf50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1426 | `0x5baf50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x5baf54` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002cf3, 1), (const, 0x7, 1)` | Bitwise AND |
| 1428 | `0x5baf54` | **CAST** | `(unique, 0x10002cf3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1429 | `0x5baf58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1430 | `0x5baf60` | **MULTIEQUAL** | `(unique, 0x10000607, 1)` | `(unique, 0x10000608, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x5baf68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1432 | `0x5baf68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xccc, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x5baf70` | **CALLOTHER** | `(unique, 0x10002cf4, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1434 | `0x5baf70` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002cf4, 4)` | Type cast without changing bit representation |
| 1435 | `0x5baf74` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1436 | `0x5baf78` | **CBRANCH** | `` | `(ram, 0x5baf84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1437 | `0x5baf80` | **CALL** | `` | `(ram, 0x5bfdfc, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1438 | `0x5baf80` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5baf80` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5baf80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5baf80` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5baf80` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5baf80` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5baf80` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5baf80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5baf80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5baf80` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5baf80` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5baf80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5baf80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5baf80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5baf80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5baf80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5baf80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5baf80` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5baf80` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5baf80` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5baf80` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5baf80` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5baf80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5baf80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5baf80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5baf80` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5baf80` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5baf80` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5baf80` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5baf80` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5baf84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1469 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x5baf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x5baf84` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x5baf84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x5baf88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1501 | `0x5baf90` | **INT_OR** | `(unique, 0x10000605, 1)` | `(unique, 0x10000607, 1), (register, 0x108, 1)` | Bitwise OR |
| 1502 | `0x5baf98` | **CBRANCH** | `` | `(ram, 0x5bb070, 1), (unique, 0x10002cf8, 1)` | Conditional branch based on boolean condition |
| 1503 | `0x5baf98` | **CAST** | `(unique, 0x10002cf8, 1)` | `(unique, 0x10000605, 1)` | Type cast without changing bit representation |
| 1504 | `0x5baf9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1505 | `0x5baf9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1506 | `0x5baf9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x5bafa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1508 | `0x5bafa8` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x5bafa8` | **PTRADD** | `(unique, 0x10001b73, 8)` | `(unique, 0x10000a01, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1510 | `0x5bafa8` | **PTRSUB** | `(unique, 0x10001b7b, 8)` | `(unique, 0x10001b73, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x5bafa8` | **PTRSUB** | `(unique, 0x1000237f, 8)` | `(unique, 0x10001b7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x5bafa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000237f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x5bafac` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x5bafac` | **PTRADD** | `(unique, 0x10001b8b, 8)` | `(unique, 0x10000a19, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1515 | `0x5bafb4` | **PTRSUB** | `(unique, 0x100027ef, 8)` | `(unique, 0x10001b8b, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x5bafb4` | **PTRSUB** | `(unique, 0x100027f7, 8)` | `(unique, 0x100027ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x5bafb4` | **PTRSUB** | `(unique, 0x100027ff, 8)` | `(unique, 0x100027f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x5bafb4` | **PTRSUB** | `(unique, 0x10002807, 8)` | `(unique, 0x10001b8b, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x5bafb4` | **PTRSUB** | `(unique, 0x1000280f, 8)` | `(unique, 0x10002807, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x5bafb4` | **PTRSUB** | `(unique, 0x10002817, 8)` | `(unique, 0x1000280f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x5bafb4` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 1522 | `0x5bafb4` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x100027ff, 8)` | Load value from memory address |
| 1523 | `0x5bafb4` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10002817, 8)` | Load value from memory address |
| 1524 | `0x5bafbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1525 | `0x5bafbc` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x5bafbc` | **PTRADD** | `(unique, 0x10001b9b, 8)` | `(unique, 0x10000a31, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1527 | `0x5bafbc` | **PTRSUB** | `(unique, 0x10001ba3, 8)` | `(unique, 0x10001b9b, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x5bafbc` | **PTRSUB** | `(unique, 0x10002397, 8)` | `(unique, 0x10001ba3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x5bafbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002397, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x5bafc0` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x5bafc0` | **PTRADD** | `(unique, 0x10001bb3, 8)` | `(unique, 0x10000a49, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1532 | `0x5bafc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001bb3, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x5bafc8` | **PTRSUB** | `(unique, 0x1000281f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x5bafc8` | **PTRSUB** | `(unique, 0x10002827, 8)` | `(unique, 0x1000281f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x5bafc8` | **PTRSUB** | `(unique, 0x1000282f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x5bafc8` | **PTRSUB** | `(unique, 0x10002837, 8)` | `(unique, 0x1000282f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x5bafc8` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 1538 | `0x5bafc8` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10002827, 8)` | Load value from memory address |
| 1539 | `0x5bafc8` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10002837, 8)` | Load value from memory address |
| 1540 | `0x5bafd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1541 | `0x5bafd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x5bafd4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1543 | `0x5bafd4` | **CBRANCH** | `` | `(ram, 0x5bb130, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1544 | `0x5bafd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bc3, 8)` | Load value from memory address |
| 1545 | `0x5bafd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x5bafd8` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x5bafd8` | **PTRSUB** | `(unique, 0x10001bc3, 8)` | `(unique, 0x10000a69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x5bafec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4050, 4)` | Floating-point addition |
| 1549 | `0x5baff0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1550 | `0x5baff0` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x5baff0` | **PTRSUB** | `(unique, 0x10001bcb, 8)` | `(unique, 0x10000aa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x5baff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bcb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x5baff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x5baff8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4054, 4)` | Floating-point addition |
| 1555 | `0x5baffc` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 1556 | `0x5baffc` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1557 | `0x5baffc` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1558 | `0x5bb000` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1559 | `0x5bb000` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x5bb000` | **PTRSUB** | `(unique, 0x10001bdb, 8)` | `(unique, 0x10000ab9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x5bb000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001bdb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x5bb004` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 1563 | `0x5bb00c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100026df, 8)` | Load value from memory address |
| 1564 | `0x5bb00c` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x5bb00c` | **PTRADD** | `(unique, 0x10001beb, 8)` | `(unique, 0x10000ad1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1566 | `0x5bb00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001beb, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x5bb00c` | **PTRSUB** | `(unique, 0x100023bf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x5bb00c` | **PTRSUB** | `(unique, 0x100026df, 8)` | `(unique, 0x100023bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x5bb010` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1570 | `0x5bb010` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1571 | `0x5bb010` | **PTRADD** | `(unique, 0x10001bfb, 8)` | `(unique, 0x10000ae9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1572 | `0x5bb010` | **PTRSUB** | `(unique, 0x10001c03, 8)` | `(unique, 0x10001bfb, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1573 | `0x5bb010` | **PTRSUB** | `(unique, 0x100023c7, 8)` | `(unique, 0x10001c03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x5bb010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100023c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1575 | `0x5bb014` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1576 | `0x5bb014` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x5bb014` | **PTRADD** | `(unique, 0x10001c13, 8)` | `(unique, 0x10000b01, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1578 | `0x5bb014` | **PTRSUB** | `(unique, 0x10001c1b, 8)` | `(unique, 0x10001c13, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x5bb014` | **PTRSUB** | `(unique, 0x100023d7, 8)` | `(unique, 0x10001c1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x5bb014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100023d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x5bb018` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1582 | `0x5bb01c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1583 | `0x5bb020` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1584 | `0x5bb024` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 1585 | `0x5bb024` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1586 | `0x5bb024` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1587 | `0x5bb02c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002cf9, 8)` | Direct function call |
| 1588 | `0x5bb02c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5bb02c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5bb02c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5bb02c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5bb02c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5bb02c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5bb02c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5bb02c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5bb02c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(register, 0x4050, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5bb02c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x48f00, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5bb02c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5bb02c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5bb02c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5bb02c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5bb02c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5bb02c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5bb02c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5bb02c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5bb02c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5bb02c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5bb02c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5bb02c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5bb02c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5bb02c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5bb02c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5bb02c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5bb02c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5bb02c` | **CAST** | `(unique, 0x10002cf9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1616 | `0x5bb030` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x5bb034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x5bb038` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10002d01, 8), (unique, 0x10002d09, 8)` | Direct function call |
| 1619 | `0x5bb038` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1620 | `0x5bb038` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1621 | `0x5bb038` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1622 | `0x5bb038` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5bb038` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5bb038` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5bb038` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5bb038` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5bb038` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5bb038` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5bb038` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5bb038` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5bb038` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5bb038` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5bb038` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5bb038` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5bb038` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5bb038` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5bb038` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5bb038` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5bb038` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5bb038` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5bb038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5bb038` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5bb038` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5bb038` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5bb038` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5bb038` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5bb038` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5bb038` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5bb038` | **CAST** | `(unique, 0x10002d01, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1650 | `0x5bb038` | **CAST** | `(unique, 0x10002d09, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1651 | `0x5bb03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x5bb048` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002d11, 8)` | Direct function call |
| 1653 | `0x5bb048` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5bb048` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5bb048` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5bb048` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5000, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5bb048` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x5020, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5bb048` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5040, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5bb048` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x5bb048` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5bb048` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5bb048` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5bb048` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5bb048` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5bb048` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5bb048` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5bb048` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5bb048` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5bb048` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5bb048` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5bb048` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5bb048` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5bb048` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5bb048` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5bb048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5bb048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5bb048` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5bb048` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5bb048` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5bb048` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5bb048` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5bb048` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5bb048` | **PTRSUB** | `(unique, 0x10002d11, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1684 | `0x5bb04c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x5bb050` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x5bb054` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10002d19, 8), (unique, 0x10002d21, 8)` | Direct function call |
| 1687 | `0x5bb054` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1688 | `0x5bb054` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5bb054` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5bb054` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5bb054` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5bb054` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5bb054` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5bb054` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5bb054` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5bb054` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5bb054` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5bb054` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5bb054` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5bb054` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5bb054` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5bb054` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5bb054` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5bb054` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5bb054` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5bb054` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5bb054` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5bb054` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5bb054` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5bb054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5bb054` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5bb054` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5bb054` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5bb054` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5bb054` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5bb054` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5bb054` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5bb054` | **PTRSUB** | `(unique, 0x10002d19, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1719 | `0x5bb054` | **CAST** | `(unique, 0x10002d21, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1720 | `0x5bb058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x5bb05c` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1722 | `0x5bb064` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002d29, 8)` | Direct function call |
| 1723 | `0x5bb064` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5bb064` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5bb064` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5bb064` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5bb064` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5bb064` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5bb064` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5bb064` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5bb064` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5bb064` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5bb064` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5bb064` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5bb064` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5bb064` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5bb064` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5bb064` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5bb064` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5bb064` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5bb064` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5bb064` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5bb064` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5bb064` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5bb064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5bb064` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5bb064` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5bb064` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5bb064` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5bb064` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5bb064` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5bb064` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5bb064` | **CAST** | `(unique, 0x10002d29, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1754 | `0x5bb068` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1755 | `0x5bb068` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1756 | `0x5bb068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x5bb06c` | **BRANCH** | `` | `(ram, 0x5bb158, 1)` | Unconditional jump to target address |
| 1758 | `0x5bb074` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1759 | `0x5bb074` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1760 | `0x5bb074` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x5bb074` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x5bb078` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1763 | `0x5bb078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1764 | `0x5bb07c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1765 | `0x5bb07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc44, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x5bb080` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1767 | `0x5bb084` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 1768 | `0x5bb088` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48000, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1769 | `0x5bb08c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1770 | `0x5bb08c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002c63, 4), (unique, 0x10002c67, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x5bb08c` | **COPY** | `(unique, 0x10002c63, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 1772 | `0x5bb08c` | **COPY** | `(unique, 0x10002c67, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 1773 | `0x5bb090` | **CALLOTHER** | `(unique, 0x10002d31, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1774 | `0x5bb090` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002d31, 4)` | Type cast without changing bit representation |
| 1775 | `0x5bb094` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1776 | `0x5bb094` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1777 | `0x5bb098` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point division |
| 1778 | `0x5bb09c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 1779 | `0x5bb09c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1780 | `0x5bb0a0` | **CALLOTHER** | `(unique, 0x10002d35, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1781 | `0x5bb0a0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002d35, 4)` | Type cast without changing bit representation |
| 1782 | `0x5bb0a8` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 1783 | `0x5bb0ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 1784 | `0x5bb0ac` | **CBRANCH** | `` | `(ram, 0x5bb0c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1785 | `0x5bb0b0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1786 | `0x5bb0b0` | **CBRANCH** | `` | `(ram, 0x5bb280, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1787 | `0x5bb0b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1788 | `0x5bb0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc48, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x5bb0b8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1790 | `0x5bb0bc` | **CBRANCH** | `` | `(ram, 0x5bb208, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1791 | `0x5bb0c0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1792 | `0x5bb0c4` | **BRANCH** | `` | `(ram, 0x5bb210, 1)` | Unconditional jump to target address |
| 1793 | `0x5bb0c8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1794 | `0x5bb0cc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1795 | `0x5bb0d0` | **CBRANCH** | `` | `(ram, 0x5bb0dc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1796 | `0x5bb0d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1797 | `0x5bb0d8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point division |
| 1798 | `0x5bb0dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 1799 | `0x5bb0dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x5bb0e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1801 | `0x5bb0e0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5bb0e0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5bb0e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5bb0e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5bb0e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5bb0e0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5bb0e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5bb0e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5bb0e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5bb0e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5bb0e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5bb0e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5bb0e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5bb0e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5bb0e0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5bb0e0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5bb0e0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5bb0e0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5bb0e0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5bb0e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5bb0e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5bb0e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5bb0e0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5bb0e0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5bb0e0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5bb0e0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5bb0e0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x118e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5bb0e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1829 | `0x5bb0e4` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(register, 0x4000, 8), (const, 0x89c, 8)` | Pointer subtraction or struct field offset access |
| 1830 | `0x5bb0e4` | **PTRSUB** | `(unique, 0x10001c2b, 8)` | `(unique, 0x10000b71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1831 | `0x5bb0e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x5bb0e8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1833 | `0x5bb0e8` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(register, 0x4000, 8), (const, 0x878, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x5bb0e8` | **PTRSUB** | `(unique, 0x10001c3b, 8)` | `(unique, 0x10000b81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1835 | `0x5bb0e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x5bb0ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c4b, 8)` | Load value from memory address |
| 1837 | `0x5bb0ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x89c, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x5bb0ec` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x5bb0ec` | **PTRSUB** | `(unique, 0x10001c4b, 8)` | `(unique, 0x10000b99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x5bb0f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c53, 8)` | Load value from memory address |
| 1841 | `0x5bb0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x878, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x5bb0f0` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x5bb0f0` | **PTRSUB** | `(unique, 0x10001c53, 8)` | `(unique, 0x10000ba9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x5bb0f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1845 | `0x5bb0f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1846 | `0x5bb0fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1847 | `0x5bb0fc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1848 | `0x5bb100` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1849 | `0x5bb100` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(register, 0x4000, 8), (const, 0x89c, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x5bb100` | **PTRSUB** | `(unique, 0x10001c5b, 8)` | `(unique, 0x10000bb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x5bb100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c5b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x5bb104` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1853 | `0x5bb104` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1854 | `0x5bb108` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1855 | `0x5bb108` | **PTRSUB** | `(unique, 0x10000bc1, 8)` | `(register, 0x4000, 8), (const, 0x878, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x5bb108` | **PTRSUB** | `(unique, 0x10001c6b, 8)` | `(unique, 0x10000bc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x5bb108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x5bb10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1859 | `0x5bb10c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5bb10c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5bb10c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5bb10c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5bb10c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5bb10c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5bb10c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5bb10c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5bb10c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5bb10c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5bb10c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5bb10c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5bb10c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5bb10c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5bb10c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5bb10c` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x5bb10c` | **PTRSUB** | `(unique, 0x10001c7b, 8)` | `(unique, 0x10000bd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x5bb10c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c7b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1877 | `0x5bb110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1878 | `0x5bb110` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 1879 | `0x5bb110` | **PTRSUB** | `(unique, 0x10001c8b, 8)` | `(unique, 0x10000be1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x5bb110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001c8b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x5bb114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c9b, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1882 | `0x5bb114` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5bb114` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5bb114` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5bb114` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5bb114` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5bb114` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5bb114` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5bb114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5bb114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5bb114` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5bb114` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5bb114` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5bb114` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5bb114` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5bb114` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5bb114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x5bb114` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x5bb114` | **PTRSUB** | `(unique, 0x10001c9b, 8)` | `(unique, 0x10000bf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x5bb118` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1901 | `0x5bb118` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1902 | `0x5bb11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1903 | `0x5bb11c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5bb11c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5bb11c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5bb11c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5bb11c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5bb11c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5bb11c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5bb11c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5bb11c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5bb11c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5bb11c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5bb11c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5bb11c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x5bb11c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5bb11c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x11c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5bb11c` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x5bb11c` | **PTRSUB** | `(unique, 0x10001ca3, 8)` | `(unique, 0x10000c01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x5bb11c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ca3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x5bb124` | **PTRSUB** | `(unique, 0x1000283f, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x5bb124` | **PTRSUB** | `(unique, 0x10002847, 8)` | `(unique, 0x1000283f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x5bb124` | **PTRSUB** | `(unique, 0x1000284f, 8)` | `(unique, 0x10002847, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x5bb124` | **PTRSUB** | `(unique, 0x10002857, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x5bb124` | **PTRSUB** | `(unique, 0x1000285f, 8)` | `(unique, 0x10002857, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x5bb124` | **PTRSUB** | `(unique, 0x10002867, 8)` | `(unique, 0x1000285f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x5bb124` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1928 | `0x5bb124` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000284f, 8)` | Load value from memory address |
| 1929 | `0x5bb124` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002867, 8)` | Load value from memory address |
| 1930 | `0x5bb12c` | **BRANCH** | `` | `(ram, 0x5bb280, 1)` | Unconditional jump to target address |
| 1931 | `0x5bb138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1932 | `0x5bb138` | **PTRSUB** | `(unique, 0x10000c49, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1933 | `0x5bb138` | **PTRADD** | `(unique, 0x10001cb3, 8)` | `(unique, 0x10000c49, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1934 | `0x5bb138` | **PTRSUB** | `(unique, 0x10001cbb, 8)` | `(unique, 0x10001cb3, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1935 | `0x5bb138` | **PTRSUB** | `(unique, 0x1000241f, 8)` | `(unique, 0x10001cbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x5bb138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000241f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x5bb140` | **PTRSUB** | `(unique, 0x10000c61, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x5bb140` | **PTRADD** | `(unique, 0x10001ccb, 8)` | `(unique, 0x10000c61, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1939 | `0x5bb140` | **PTRSUB** | `(unique, 0x1000286f, 8)` | `(unique, 0x10001ccb, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1940 | `0x5bb140` | **PTRSUB** | `(unique, 0x10002877, 8)` | `(unique, 0x1000286f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x5bb140` | **PTRSUB** | `(unique, 0x1000287f, 8)` | `(unique, 0x10002877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1942 | `0x5bb140` | **PTRSUB** | `(unique, 0x10002887, 8)` | `(unique, 0x10001ccb, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x5bb140` | **PTRSUB** | `(unique, 0x1000288f, 8)` | `(unique, 0x10002887, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x5bb140` | **PTRSUB** | `(unique, 0x10002897, 8)` | `(unique, 0x1000288f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1945 | `0x5bb140` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 1946 | `0x5bb140` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x1000287f, 8)` | Load value from memory address |
| 1947 | `0x5bb140` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10002897, 8)` | Load value from memory address |
| 1948 | `0x5bb148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1949 | `0x5bb148` | **PTRSUB** | `(unique, 0x10000c79, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x5bb148` | **PTRADD** | `(unique, 0x10001cdb, 8)` | `(unique, 0x10000c79, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1951 | `0x5bb148` | **PTRSUB** | `(unique, 0x10001ce3, 8)` | `(unique, 0x10001cdb, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x5bb148` | **PTRSUB** | `(unique, 0x10002437, 8)` | `(unique, 0x10001ce3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1953 | `0x5bb148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002437, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x5bb150` | **PTRSUB** | `(unique, 0x1000289f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x5bb150` | **PTRSUB** | `(unique, 0x100028a7, 8)` | `(unique, 0x1000289f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x5bb150` | **PTRSUB** | `(unique, 0x100028af, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x5bb150` | **PTRSUB** | `(unique, 0x100028b7, 8)` | `(unique, 0x100028af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x5bb150` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 1959 | `0x5bb150` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100028a7, 8)` | Load value from memory address |
| 1960 | `0x5bb150` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100028b7, 8)` | Load value from memory address |
| 1961 | `0x5bb158` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x5bb158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x5bb158` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x5bb160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1992 | `0x5bb160` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x5bb160` | **PTRADD** | `(unique, 0x10001cf3, 8)` | `(unique, 0x10000c99, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1994 | `0x5bb160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001cf3, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1995 | `0x5bb168` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1996 | `0x5bb168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 1997 | `0x5bb170` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1998 | `0x5bb170` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x5bb174` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2000 | `0x5bb174` | **CBRANCH** | `` | `(ram, 0x5bb7bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2001 | `0x5bb178` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2002 | `0x5bb178` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x5bb17c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2004 | `0x5bb17c` | **CBRANCH** | `` | `(ram, 0x5bb7bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2005 | `0x5bb180` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320560, 8)` | Direct function call |
| 2006 | `0x5bb180` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(unique, 0x100005ac, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5bb180` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(unique, 0x100005b0, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5bb180` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(unique, 0x100005b1, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5bb180` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100005b9, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5bb180` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x100005bd, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5bb180` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100005c1, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5bb180` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100005c5, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5bb180` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100005c9, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5bb180` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100005d1, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5bb180` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100005d5, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5bb180` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100005dd, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5bb180` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100005e1, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5bb180` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100005e9, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5bb180` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100005ed, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5bb180` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100005f5, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5bb180` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100005f9, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5bb180` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000601, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5bb180` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5bb180` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5bb180` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5bb180` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5bb180` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5bb180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5bb180` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5bb180` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5bb180` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5bb180` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5bb180` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x5bb180` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5bb180` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x5bb184` | **CBRANCH** | `` | `(ram, 0x5bb7bc, 1), (unique, 0x1000053b, 1)` | Conditional branch based on boolean condition |
| 2037 | `0x5bb184` | **BOOL_NEGATE** | `(unique, 0x1000053b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2038 | `0x5bb188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2039 | `0x5bb188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x5bb18c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2041 | `0x5bb18c` | **CBRANCH** | `` | `(ram, 0x5bb7bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2042 | `0x5bb190` | **COPY** | `(stack, 0xfffffffffffffed8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2043 | `0x5bb194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2044 | `0x5bb198` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2045 | `0x5bb19c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 2046 | `0x5bb1a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x5bb1a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2048 | `0x5bb1a4` | **PTRSUB** | `(unique, 0x10000ce1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x5bb1a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ce1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x5bb1a8` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2051 | `0x5bb1a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cf1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x5bb1b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x5bb1b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2054 | `0x5bb1bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2055 | `0x5bb1bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002c6b, 8), (unique, 0x10002c73, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x5bb1bc` | **COPY** | `(unique, 0x10002c6b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2057 | `0x5bb1bc` | **COPY** | `(unique, 0x10002c73, 8)` | `(unique, 0x10002de9, 8)` | Direct copy/assignment of a value |
| 2058 | `0x5bb1bc` | **CAST** | `(unique, 0x10002de9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2059 | `0x5bb1dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x324b40, 8), (unique, 0x10002df1, 8), (unique, 0x10002df9, 8),...` | Direct function call |
| 2060 | `0x5bb1dc` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5bb1dc` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5bb1dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5bb1dc` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5bb1dc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5bb1dc` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5bb1dc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5bb1dc` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5bb1dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5bb1dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5bb1dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5bb1dc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5bb1dc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5bb1dc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5bb1dc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5bb1dc` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5bb1dc` | **PTRSUB** | `(unique, 0x10002df1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2091 | `0x5bb1dc` | **CAST** | `(unique, 0x10002df9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2092 | `0x5bb1e0` | **CBRANCH** | `` | `(ram, 0x5bb7bc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2093 | `0x5bb1e8` | **PIECE** | `(unique, 0x100004e7, 8)` | `(unique, 0x100004eb, 4), (unique, 0x100004e7, 4)` | Concatenate two values into a larger one |
| 2094 | `0x5bb1e8` | **COPY** | `(unique, 0x100004eb, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Direct copy/assignment of a value |
| 2095 | `0x5bb1e8` | **COPY** | `(unique, 0x100004e7, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| 2096 | `0x5bb1f0` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xfffffffffffffee8, 4)` | Direct copy/assignment of a value |
| 2097 | `0x5bb200` | **CALL** | `` | `(ram, 0x320f10, 8), (ram, 0xd9b378, 8), (const, 0x3d4ccccd, 4)` | Direct function call |
| 2098 | `0x5bb200` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5bb200` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5bb200` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5bb200` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5bb200` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5bb200` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5bb200` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5bb200` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5bb200` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5bb200` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5bb200` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5bb200` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5bb200` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5bb200` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5bb200` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5bb200` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100004e7, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5bb200` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5bb200` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5bb200` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5bb200` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5bb200` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5bb200` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5bb200` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5bb200` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5bb200` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5bb200` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5bb200` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5bb200` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5bb200` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5bb200` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5bb204` | **BRANCH** | `` | `(ram, 0x5bb7bc, 1)` | Unconditional jump to target address |
| 2129 | `0x5bb208` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 2130 | `0x5bb20c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2131 | `0x5bb210` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2132 | `0x5bb210` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x5bb214` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2134 | `0x5bb214` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5bb214` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5bb214` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5bb214` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5bb214` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5bb214` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5bb214` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5bb214` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5bb214` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5bb214` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5bb214` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5bb214` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5bb214` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5bb214` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5bb214` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5bb214` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5bb214` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5bb214` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5bb214` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5bb214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5bb214` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5bb214` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5bb214` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5bb214` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5bb214` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5bb214` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5bb214` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5bb21c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2162 | `0x5bb220` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2163 | `0x5bb220` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2164 | `0x5bb224` | **CBRANCH** | `` | `(ram, 0x5bb238, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2165 | `0x5bb228` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2166 | `0x5bb228` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(register, 0x4000, 8), (const, 0x878, 8)` | Pointer subtraction or struct field offset access |
| 2167 | `0x5bb228` | **PTRSUB** | `(unique, 0x10001d13, 8)` | `(unique, 0x10000d09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2168 | `0x5bb228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d13, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x5bb22c` | **PTRSUB** | `(unique, 0x100028bf, 8)` | `(register, 0x4000, 8), (const, 0x878, 8)` | Pointer subtraction or struct field offset access |
| 2170 | `0x5bb22c` | **PTRSUB** | `(unique, 0x100028c7, 8)` | `(unique, 0x100028bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2171 | `0x5bb22c` | **PTRSUB** | `(unique, 0x100028cf, 8)` | `(unique, 0x100028c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2172 | `0x5bb22c` | **PTRSUB** | `(unique, 0x100028d7, 8)` | `(register, 0x4000, 8), (const, 0x878, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x5bb22c` | **PTRSUB** | `(unique, 0x100028df, 8)` | `(unique, 0x100028d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x5bb22c` | **PTRSUB** | `(unique, 0x100028e7, 8)` | `(unique, 0x100028df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x5bb22c` | **LOAD** | `(unique, 0x100028ef, 4)` | `(const, 0x1b1, 4), (unique, 0x100028cf, 8)` | Load value from memory address |
| 2176 | `0x5bb22c` | **LOAD** | `(unique, 0x100028f3, 4)` | `(const, 0x1b1, 4), (unique, 0x100028e7, 8)` | Load value from memory address |
| 2177 | `0x5bb230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2178 | `0x5bb230` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5bb230` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5bb230` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5bb230` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5bb230` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5bb230` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5bb230` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5bb230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5bb230` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5bb230` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5bb230` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5bb230` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5bb230` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5bb230` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5bb230` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5bb230` | **PTRSUB** | `(unique, 0x10000d29, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x5bb230` | **PTRSUB** | `(unique, 0x10001d23, 8)` | `(unique, 0x10000d29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2195 | `0x5bb230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2196 | `0x5bb234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002907, 8), (unique, 0x100028ef, 4)` | Store value to memory address |
| 2197 | `0x5bb234` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5bb234` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5bb234` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5bb234` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5bb234` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5bb234` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5bb234` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5bb234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5bb234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5bb234` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5bb234` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5bb234` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5bb234` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5bb234` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5bb234` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xbb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5bb234` | **PTRSUB** | `(unique, 0x100028f7, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x5bb234` | **PTRSUB** | `(unique, 0x100028ff, 8)` | `(unique, 0x100028f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x5bb234` | **PTRSUB** | `(unique, 0x10002907, 8)` | `(unique, 0x100028ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x5bb234` | **PTRSUB** | `(unique, 0x1000290f, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x5bb234` | **PTRSUB** | `(unique, 0x10002917, 8)` | `(unique, 0x1000290f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2217 | `0x5bb234` | **PTRSUB** | `(unique, 0x1000291f, 8)` | `(unique, 0x10002917, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x5bb234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000291f, 8), (unique, 0x100028f3, 4)` | Store value to memory address |
| 2219 | `0x5bb238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2220 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x5bb238` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x5bb238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x5bb238` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2237 | `0x5bb238` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2238 | `0x5bb238` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2239 | `0x5bb240` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d33, 8)` | Load value from memory address |
| 2240 | `0x5bb240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 2241 | `0x5bb240` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x5bb240` | **PTRSUB** | `(unique, 0x10001d33, 8)` | `(unique, 0x10000d59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2243 | `0x5bb244` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2244 | `0x5bb244` | **PTRSUB** | `(unique, 0x10000d61, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 2245 | `0x5bb244` | **PTRSUB** | `(unique, 0x10001d3b, 8)` | `(unique, 0x10000d61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2246 | `0x5bb244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d3b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2247 | `0x5bb250` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2248 | `0x5bb250` | **PTRSUB** | `(unique, 0x10000da1, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 2249 | `0x5bb250` | **PTRSUB** | `(unique, 0x10001d4b, 8)` | `(unique, 0x10000da1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x5bb250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2251 | `0x5bb254` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10002707, 8)` | Load value from memory address |
| 2252 | `0x5bb254` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x5bb254` | **PTRADD** | `(unique, 0x10001d5b, 8)` | `(unique, 0x10000db9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2254 | `0x5bb254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d5b, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x5bb254` | **PTRSUB** | `(unique, 0x1000246f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x5bb254` | **PTRSUB** | `(unique, 0x10002707, 8)` | `(unique, 0x1000246f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x5bb258` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2258 | `0x5bb258` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x5bb258` | **PTRADD** | `(unique, 0x10001d6b, 8)` | `(unique, 0x10000dd1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2260 | `0x5bb258` | **PTRSUB** | `(unique, 0x10001d73, 8)` | `(unique, 0x10001d6b, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2261 | `0x5bb258` | **PTRSUB** | `(unique, 0x10002477, 8)` | `(unique, 0x10001d73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2262 | `0x5bb258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002477, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2263 | `0x5bb25c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2264 | `0x5bb25c` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2265 | `0x5bb25c` | **PTRADD** | `(unique, 0x10001d83, 8)` | `(unique, 0x10000de9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2266 | `0x5bb25c` | **PTRSUB** | `(unique, 0x10001d8b, 8)` | `(unique, 0x10001d83, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2267 | `0x5bb25c` | **PTRSUB** | `(unique, 0x10002487, 8)` | `(unique, 0x10001d8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x5bb25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002487, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2269 | `0x5bb260` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2270 | `0x5bb264` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2271 | `0x5bb268` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2272 | `0x5bb26c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2273 | `0x5bb26c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2274 | `0x5bb270` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2275 | `0x5bb270` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2276 | `0x5bb274` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2277 | `0x5bb274` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2278 | `0x5bb278` | **PIECE** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff10, 4)` | Concatenate two values into a larger one |
| 2279 | `0x5bb278` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2280 | `0x5bb278` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2281 | `0x5bb280` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2282 | `0x5bb280` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x5bb280` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x5000, 4), (unique, 0x48f...` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x5bb280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x5bb280` | **SUBPIECE** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2301 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x5bb280` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x5bb280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc3c, 8)` | Pointer subtraction or struct field offset access |
| 2315 | `0x5bb288` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2316 | `0x5bb288` | **CBRANCH** | `` | `(ram, 0x5bb4c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2317 | `0x5bb290` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5100, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 2318 | `0x5bb290` | **CBRANCH** | `` | `(ram, 0x5bb570, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2319 | `0x5bb298` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 2320 | `0x5bb298` | **CBRANCH** | `` | `(ram, 0x5bb570, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2321 | `0x5bb29c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2322 | `0x5bb29c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc40, 8)` | Pointer subtraction or struct field offset access |
| 2323 | `0x5bb2a0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 2324 | `0x5bb2a4` | **CBRANCH** | `` | `(ram, 0x5bb2b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2325 | `0x5bb2a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2326 | `0x5bb2ac` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 2327 | `0x5bb2b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2328 | `0x5bb2b0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x5bb2b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2330 | `0x5bb2b4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5bb2b4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5bb2b4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5bb2b4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5bb2b4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5bb2b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5bb2b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5bb2b4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5bb2b4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5bb2b4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5bb2b4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5bb2b4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5bb2b4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5bb2b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5bb2b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5bb2b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5bb2b4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5bb2b4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5bb2b4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5bb2b4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5bb2b4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5bb2b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2352 | `0x5bb2b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2353 | `0x5bb2b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2354 | `0x5bb2c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d9b, 8)` | Load value from memory address |
| 2355 | `0x5bb2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8b4, 8)` | Pointer subtraction or struct field offset access |
| 2356 | `0x5bb2c0` | **PTRSUB** | `(unique, 0x10000e19, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2357 | `0x5bb2c0` | **PTRSUB** | `(unique, 0x10001d9b, 8)` | `(unique, 0x10000e19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2358 | `0x5bb2c4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2359 | `0x5bb2c4` | **PTRSUB** | `(unique, 0x10000e21, 8)` | `(register, 0x4000, 8), (const, 0x8b4, 8)` | Pointer subtraction or struct field offset access |
| 2360 | `0x5bb2c4` | **PTRSUB** | `(unique, 0x10001da3, 8)` | `(unique, 0x10000e21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2361 | `0x5bb2c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001da3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2362 | `0x5bb2d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2363 | `0x5bb2d0` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(register, 0x4000, 8), (const, 0x8b4, 8)` | Pointer subtraction or struct field offset access |
| 2364 | `0x5bb2d0` | **PTRSUB** | `(unique, 0x10001db3, 8)` | `(unique, 0x10000e61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2365 | `0x5bb2d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001db3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2366 | `0x5bb2d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000271f, 8)` | Load value from memory address |
| 2367 | `0x5bb2d4` | **PTRSUB** | `(unique, 0x10000e79, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2368 | `0x5bb2d4` | **PTRADD** | `(unique, 0x10001dc3, 8)` | `(unique, 0x10000e79, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2369 | `0x5bb2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001dc3, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2370 | `0x5bb2d4` | **PTRSUB** | `(unique, 0x100024a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x5bb2d4` | **PTRSUB** | `(unique, 0x1000271f, 8)` | `(unique, 0x100024a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2372 | `0x5bb2d8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2373 | `0x5bb2d8` | **PTRSUB** | `(unique, 0x10000e91, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2374 | `0x5bb2d8` | **PTRADD** | `(unique, 0x10001dd3, 8)` | `(unique, 0x10000e91, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2375 | `0x5bb2d8` | **PTRSUB** | `(unique, 0x10001ddb, 8)` | `(unique, 0x10001dd3, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2376 | `0x5bb2d8` | **PTRSUB** | `(unique, 0x100024af, 8)` | `(unique, 0x10001ddb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2377 | `0x5bb2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2378 | `0x5bb2dc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2379 | `0x5bb2dc` | **PTRSUB** | `(unique, 0x10000ea9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2380 | `0x5bb2dc` | **PTRADD** | `(unique, 0x10001deb, 8)` | `(unique, 0x10000ea9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2381 | `0x5bb2dc` | **PTRSUB** | `(unique, 0x10001df3, 8)` | `(unique, 0x10001deb, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 2382 | `0x5bb2dc` | **PTRSUB** | `(unique, 0x100024bf, 8)` | `(unique, 0x10001df3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x5bb2dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2384 | `0x5bb2e4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2385 | `0x5bb2e4` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2386 | `0x5bb2e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2387 | `0x5bb2ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2388 | `0x5bb2f0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2389 | `0x5bb2f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2390 | `0x5bb2f4` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2391 | `0x5bb2f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2392 | `0x5bb2f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2393 | `0x5bb2fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2394 | `0x5bb2fc` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2395 | `0x5bb300` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2396 | `0x5bb300` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2397 | `0x5bb300` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 2398 | `0x5bb308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2399 | `0x5bb308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 2400 | `0x5bb30c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2401 | `0x5bb30c` | **CBRANCH** | `` | `(ram, 0x5bb36c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2402 | `0x5bb30c` | **COPY** | `(unique, 0x10002cd3, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 2403 | `0x5bb310` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2404 | `0x5bb310` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2405 | `0x5bb310` | **COPY** | `(unique, 0x10002c4f, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| 2406 | `0x5bb310` | **COPY** | `(unique, 0x10002c5b, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 2407 | `0x5bb31c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point subtraction |
| 2408 | `0x5bb320` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point subtraction |
| 2409 | `0x5bb324` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2410 | `0x5bb328` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2411 | `0x5bb328` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2412 | `0x5bb32c` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 2413 | `0x5bb330` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3fa66666, 4)` | Floating-point less-than |
| 2414 | `0x5bb334` | **CBRANCH** | `` | `(ram, 0x5bb36c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2415 | `0x5bb33c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 2416 | `0x5bb33c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5bb33c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5bb33c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5bb33c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5bb33c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5bb33c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5bb33c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5bb33c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5bb33c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002cd3, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5bb33c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5bb33c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5bb33c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5bb33c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5bb33c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5bb33c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5bb33c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5bb33c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5bb33c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x5bb33c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x5bb33c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x5bb33c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x5bb33c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5bb33c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xcdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5bb344` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2440 | `0x5bb344` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5bb344` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x5bb344` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x5bb344` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x5bb344` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5bb344` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x5bb344` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x5bb344` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x5bb344` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5bb344` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5bb344` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5bb344` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5bb344` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5bb344` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5bb344` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5bb344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5bb344` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5bb344` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x5bb344` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x5bb344` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x5bb344` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5bb344` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5bb344` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xce2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x5bb348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| 2464 | `0x5bb348` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x10002c4f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2465 | `0x5bb350` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2466 | `0x5bb350` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2467 | `0x5bb350` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 2468 | `0x5bb354` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 2469 | `0x5bb354` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5bb354` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5bb354` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5bb354` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5bb354` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5bb354` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5bb354` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x5bb354` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x5bb354` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x5bb354` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x5bb354` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x5bb354` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x5bb354` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x5bb354` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x5bb354` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x5bb354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5bb354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5bb354` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5bb354` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5bb354` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5bb354` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5bb354` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5bb354` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xceb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5bb358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| 2493 | `0x5bb358` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10002c5b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2494 | `0x5bb35c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2495 | `0x5bb35c` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2496 | `0x5bb35c` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 2497 | `0x5bb364` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2498 | `0x5bb364` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2499 | `0x5bb364` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 2500 | `0x5bb36c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x5bb36c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x5bb36c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x5bb36c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x5bb36c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x5bb36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x5bb36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x5bb36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x5bb36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002cd3, 4), (unique, 0x10002cd3, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x5bb36c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x5bb36c` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x5bb370` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2526 | `0x5bb370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x5bb374` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2528 | `0x5bb374` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x5bb374` | **PTRADD** | `(unique, 0x10001e03, 8)` | `(unique, 0x10000f29, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2530 | `0x5bb374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e03, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2531 | `0x5bb378` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2532 | `0x5bb37c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2533 | `0x5bb37c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2534 | `0x5bb384` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002737, 8)` | Load value from memory address |
| 2535 | `0x5bb384` | **PTRSUB** | `(unique, 0x10000f41, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2536 | `0x5bb384` | **PTRADD** | `(unique, 0x10001e13, 8)` | `(unique, 0x10000f41, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2537 | `0x5bb384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e13, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x5bb384` | **PTRSUB** | `(unique, 0x100024cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x5bb384` | **PTRSUB** | `(unique, 0x10002737, 8)` | `(unique, 0x100024cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2540 | `0x5bb388` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e23, 8)` | Load value from memory address |
| 2541 | `0x5bb388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8cc, 8)` | Pointer subtraction or struct field offset access |
| 2542 | `0x5bb388` | **PTRSUB** | `(unique, 0x10000f59, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2543 | `0x5bb388` | **PTRSUB** | `(unique, 0x10001e23, 8)` | `(unique, 0x10000f59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x5bb38c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2545 | `0x5bb38c` | **PTRSUB** | `(unique, 0x10000f69, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x5bb38c` | **PTRADD** | `(unique, 0x10001e2b, 8)` | `(unique, 0x10000f69, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2547 | `0x5bb38c` | **PTRSUB** | `(unique, 0x10001e33, 8)` | `(unique, 0x10001e2b, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2548 | `0x5bb38c` | **PTRSUB** | `(unique, 0x100024d7, 8)` | `(unique, 0x10001e33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2549 | `0x5bb38c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2550 | `0x5bb390` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2551 | `0x5bb390` | **PTRSUB** | `(unique, 0x10000f79, 8)` | `(register, 0x4000, 8), (const, 0x8cc, 8)` | Pointer subtraction or struct field offset access |
| 2552 | `0x5bb390` | **PTRSUB** | `(unique, 0x10001e43, 8)` | `(unique, 0x10000f79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2553 | `0x5bb390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e43, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2554 | `0x5bb394` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2555 | `0x5bb394` | **PTRSUB** | `(unique, 0x10000f91, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2556 | `0x5bb394` | **PTRADD** | `(unique, 0x10001e53, 8)` | `(unique, 0x10000f91, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2557 | `0x5bb394` | **PTRSUB** | `(unique, 0x10001e5b, 8)` | `(unique, 0x10001e53, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 2558 | `0x5bb394` | **PTRSUB** | `(unique, 0x100024ef, 8)` | `(unique, 0x10001e5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2559 | `0x5bb394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2560 | `0x5bb398` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2561 | `0x5bb398` | **PTRSUB** | `(unique, 0x10000fa1, 8)` | `(register, 0x4000, 8), (const, 0x8cc, 8)` | Pointer subtraction or struct field offset access |
| 2562 | `0x5bb398` | **PTRSUB** | `(unique, 0x10001e6b, 8)` | `(unique, 0x10000fa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2563 | `0x5bb398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e6b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2564 | `0x5bb39c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2565 | `0x5bb3a0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 2566 | `0x5bb3a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2567 | `0x5bb3a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2568 | `0x5bb3a8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 2569 | `0x5bb3ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2570 | `0x5bb3ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2571 | `0x5bb3b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 2572 | `0x5bb3b0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2573 | `0x5bb3b4` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 2574 | `0x5bb3b4` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2575 | `0x5bb3b4` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2576 | `0x5bb3bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2577 | `0x5bb3bc` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 2578 | `0x5bb3bc` | **PTRADD** | `(unique, 0x10001e7b, 8)` | `(unique, 0x10000fb9, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 2579 | `0x5bb3bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e7b, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 2580 | `0x5bb3c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2581 | `0x5bb3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x5bb3c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2583 | `0x5bb3c8` | **FLOAT_LESSEQUAL** | `(unique, 0x10001a77, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10001a73, 4)` | Floating-point less-than-or-equal |
| 2584 | `0x5bb3cc` | **CBRANCH** | `` | `(ram, 0x5bb3e4, 1), (unique, 0x10001a77, 1)` | Conditional branch based on boolean condition |
| 2585 | `0x5bb3cc` | **MULTIEQUAL** | `(unique, 0x10001a73, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x5bb3d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a73, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 2587 | `0x5bb3e4` | **FLOAT_LESS** | `(unique, 0x10001a7c, 1)` | `(unique, 0x10001a78, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 2588 | `0x5bb3e8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2589 | `0x5bb3ec` | **CBRANCH** | `` | `(ram, 0x5bb404, 1), (unique, 0x10001a7c, 1)` | Conditional branch based on boolean condition |
| 2590 | `0x5bb3ec` | **MULTIEQUAL** | `(unique, 0x10001a78, 4)` | `(unique, 0x10001a73, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x5bb3f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001a78, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 2592 | `0x5bb404` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2593 | `0x5bb404` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2594 | `0x5bb404` | **COPY** | `(unique, 0x10002c53, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| 2595 | `0x5bb410` | **INT_OR** | `(unique, 0x10002d61, 8)` | `(unique, 0x10002d59, 8), (const, 0x4, 8)` | Bitwise OR |
| 2596 | `0x5bb410` | **CAST** | `(unique, 0x10002d59, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2597 | `0x5bb410` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10002d61, 8)` | Type cast without changing bit representation |
| 2598 | `0x5bb414` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff10, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 2599 | `0x5bb418` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff14, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2600 | `0x5bb41c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff18, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 2601 | `0x5bb420` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 2602 | `0x5bb420` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2603 | `0x5bb420` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 2604 | `0x5bb428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 2605 | `0x5bb428` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5bb428` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5bb428` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5bb428` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5bb428` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5bb428` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5bb428` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5bb428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5bb428` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5bb428` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5bb428` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5bb428` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5bb428` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5bb428` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5bb428` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5bb428` | **PTRSUB** | `(unique, 0x10000fd9, 8)` | `(register, 0x4000, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 2621 | `0x5bb428` | **PTRSUB** | `(unique, 0x10001e8b, 8)` | `(unique, 0x10000fd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2622 | `0x5bb428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e8b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2623 | `0x5bb43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002937, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 2624 | `0x5bb43c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5bb43c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5bb43c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5bb43c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5bb43c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5bb43c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5bb43c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5bb43c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5bb43c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5bb43c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5bb43c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5bb43c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5bb43c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5bb43c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5bb43c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xdf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5bb43c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2640 | `0x5bb43c` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2641 | `0x5bb43c` | **PTRSUB** | `(unique, 0x10002927, 8)` | `(register, 0x4000, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x5bb43c` | **PTRSUB** | `(unique, 0x1000292f, 8)` | `(unique, 0x10002927, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2643 | `0x5bb43c` | **PTRSUB** | `(unique, 0x10002937, 8)` | `(unique, 0x1000292f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x5bb43c` | **PTRSUB** | `(unique, 0x1000293f, 8)` | `(register, 0x4000, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x5bb43c` | **PTRSUB** | `(unique, 0x10002947, 8)` | `(unique, 0x1000293f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x5bb43c` | **PTRSUB** | `(unique, 0x1000294f, 8)` | `(unique, 0x10002947, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2647 | `0x5bb43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000294f, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 2648 | `0x5bb444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff18, 4)` | Store value to memory address |
| 2649 | `0x5bb444` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x5bb444` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x5bb444` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x5bb444` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x5bb444` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x5bb444` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x5bb444` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x5bb444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5bb444` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5bb444` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5bb444` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5bb444` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5bb444` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5bb444` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5bb444` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xdfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5bb444` | **PTRSUB** | `(unique, 0x10001001, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 2665 | `0x5bb444` | **PTRSUB** | `(unique, 0x10001e9b, 8)` | `(unique, 0x10001001, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2666 | `0x5bb444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e9b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2667 | `0x5bb44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002967, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 2668 | `0x5bb44c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5bb44c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5bb44c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5bb44c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5bb44c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5bb44c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5bb44c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5bb44c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5bb44c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5bb44c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5bb44c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5bb44c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5bb44c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5bb44c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5bb44c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xe01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5bb44c` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2684 | `0x5bb44c` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2685 | `0x5bb44c` | **PTRSUB** | `(unique, 0x10002957, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 2686 | `0x5bb44c` | **PTRSUB** | `(unique, 0x1000295f, 8)` | `(unique, 0x10002957, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2687 | `0x5bb44c` | **PTRSUB** | `(unique, 0x10002967, 8)` | `(unique, 0x1000295f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2688 | `0x5bb44c` | **PTRSUB** | `(unique, 0x1000296f, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 2689 | `0x5bb44c` | **PTRSUB** | `(unique, 0x10002977, 8)` | `(unique, 0x1000296f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2690 | `0x5bb44c` | **PTRSUB** | `(unique, 0x1000297f, 8)` | `(unique, 0x10002977, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2691 | `0x5bb44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000297f, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 2692 | `0x5bb454` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2693 | `0x5bb454` | **PTRSUB** | `(unique, 0x10001019, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 2694 | `0x5bb454` | **PTRSUB** | `(unique, 0x10001eab, 8)` | `(unique, 0x10001019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2695 | `0x5bb454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001eab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2696 | `0x5bb458` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ebb, 8)` | Load value from memory address |
| 2697 | `0x5bb458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 2698 | `0x5bb458` | **PTRSUB** | `(unique, 0x10001031, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2699 | `0x5bb458` | **PTRSUB** | `(unique, 0x10001ebb, 8)` | `(unique, 0x10001031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2700 | `0x5bb45c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2701 | `0x5bb45c` | **PTRSUB** | `(unique, 0x10001039, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 2702 | `0x5bb45c` | **PTRSUB** | `(unique, 0x10001ec3, 8)` | `(unique, 0x10001039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2703 | `0x5bb45c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ec3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x5bb460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 2705 | `0x5bb460` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x5bb460` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x5bb460` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x5bb460` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x5bb460` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x5bb460` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x5bb460` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x5bb460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x5bb460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x5bb460` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x5bb460` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x5bb460` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x5bb460` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x5bb460` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5bb460` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5bb460` | **PTRSUB** | `(unique, 0x10001049, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 2721 | `0x5bb460` | **PTRSUB** | `(unique, 0x10001ed3, 8)` | `(unique, 0x10001049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2722 | `0x5bb460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ed3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2723 | `0x5bb468` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2724 | `0x5bb46c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2725 | `0x5bb470` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2726 | `0x5bb474` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2727 | `0x5bb474` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2728 | `0x5bb478` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2729 | `0x5bb47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 2730 | `0x5bb47c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5bb47c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5bb47c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5bb47c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5bb47c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5bb47c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5bb47c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5bb47c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5bb47c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x5bb47c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x5bb47c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x5bb47c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5bb47c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x5bb47c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x5bb47c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xe32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5bb47c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 2746 | `0x5bb480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002997, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2747 | `0x5bb480` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5bb480` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5bb480` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x5bb480` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x5bb480` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5bb480` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5bb480` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5bb480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5bb480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5bb480` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5bb480` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5bb480` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5bb480` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5bb480` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5bb480` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5bb480` | **PTRSUB** | `(unique, 0x10002987, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 2763 | `0x5bb480` | **PTRSUB** | `(unique, 0x1000298f, 8)` | `(unique, 0x10002987, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2764 | `0x5bb480` | **PTRSUB** | `(unique, 0x10002997, 8)` | `(unique, 0x1000298f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2765 | `0x5bb480` | **PTRSUB** | `(unique, 0x1000299f, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 2766 | `0x5bb480` | **PTRSUB** | `(unique, 0x100029a7, 8)` | `(unique, 0x1000299f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2767 | `0x5bb480` | **PTRSUB** | `(unique, 0x100029af, 8)` | `(unique, 0x100029a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2768 | `0x5bb480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029af, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2769 | `0x5bb484` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 2770 | `0x5bb488` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 2771 | `0x5bb488` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x5bb488` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x5bb488` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x5bb488` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x5bb488` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x5060, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x5bb488` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5bb488` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5bb488` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5bb488` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5080, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5bb488` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5bb488` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5020, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5bb488` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5bb488` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5bb488` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5bb488` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5bb488` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5bb488` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5bb488` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5bb488` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5bb488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5bb488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x5bb488` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x5bb488` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x5bb488` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x5bb488` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x5bb488` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x5bb488` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xe3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x5bb48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2799 | `0x5bb48c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x5bb48c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x5bb48c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x5bb48c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x5bb48c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x5bb48c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x5bb48c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x5bb48c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5bb48c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x5bb48c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x5bb48c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x5bb48c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x5bb48c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x5bb48c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5bb48c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xe3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x5bb48c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 2815 | `0x5bb498` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0x5100, 4)` | Direct function call |
| 2816 | `0x5bb498` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x5bb498` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x5bb498` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5bb498` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x5bb498` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x5bb498` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x5bb498` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x5bb498` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x5bb498` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x5bb498` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x5bb498` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x5bb498` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x5bb498` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x5bb498` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x5bb498` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5bb498` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5bb498` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x5bb498` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x5bb498` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x5bb498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x5bb498` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x5bb498` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x5bb498` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5bb498` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5bb498` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x5bb498` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x5bb498` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xe45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x5bb49c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2844 | `0x5bb4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2845 | `0x5bb4a0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x5bb4a0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x5bb4a0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x5bb4a0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5bb4a0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5bb4a0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x5bb4a0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x5bb4a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5bb4a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5bb4a0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5bb4a0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5bb4a0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5bb4a0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5bb4a0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5bb4a0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xe4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5bb4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 2861 | `0x5bb4a4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002d69, 8)` | Direct function call |
| 2862 | `0x5bb4a4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5bb4a4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5bb4a4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5bb4a4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5bb4a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5bb4a4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5bb4a4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5bb4a4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5bb4a4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5bb4a4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5bb4a4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5bb4a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5bb4a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5bb4a4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5bb4a4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5bb4a4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5bb4a4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5bb4a4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5bb4a4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xe50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5bb4a4` | **CAST** | `(unique, 0x10002d69, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2890 | `0x5bb4a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2891 | `0x5bb4a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 2892 | `0x5bb4ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2893 | `0x5bb4ac` | **CBRANCH** | `` | `(ram, 0x5bb6b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2894 | `0x5bb4b4` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 2895 | `0x5bb4b4` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2896 | `0x5bb4b4` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2897 | `0x5bb4b8` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2898 | `0x5bb4bc` | **BRANCH** | `` | `(ram, 0x5bb6b8, 1)` | Unconditional jump to target address |
| 2899 | `0x5bb4c0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 2900 | `0x5bb4c4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2901 | `0x5bb4c8` | **CBRANCH** | `` | `(ram, 0x5bb4d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2902 | `0x5bb4cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 2903 | `0x5bb4d0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 2904 | `0x5bb4d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2905 | `0x5bb4d4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2906 | `0x5bb4d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2907 | `0x5bb4d8` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5bb4d8` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5bb4d8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5bb4d8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5bb4d8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5bb4d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5bb4d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5bb4d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5bb4d8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5bb4d8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5bb4d8` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5bb4d8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5bb4d8` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5bb4d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5bb4d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5bb4d8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5bb4d8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5bb4d8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5bb4d8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5bb4d8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5bb4d8` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xf9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5bb4dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ee3, 8)` | Load value from memory address |
| 2929 | `0x5bb4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x890, 8)` | Pointer subtraction or struct field offset access |
| 2930 | `0x5bb4dc` | **PTRSUB** | `(unique, 0x10001099, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2931 | `0x5bb4dc` | **PTRSUB** | `(unique, 0x10001ee3, 8)` | `(unique, 0x10001099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2932 | `0x5bb4e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2933 | `0x5bb4e0` | **PTRSUB** | `(unique, 0x100010a1, 8)` | `(register, 0x4000, 8), (const, 0x890, 8)` | Pointer subtraction or struct field offset access |
| 2934 | `0x5bb4e0` | **PTRSUB** | `(unique, 0x10001eeb, 8)` | `(unique, 0x100010a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2935 | `0x5bb4e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001eeb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2936 | `0x5bb4e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2937 | `0x5bb4e4` | **PTRSUB** | `(unique, 0x100010b1, 8)` | `(register, 0x4000, 8), (const, 0x890, 8)` | Pointer subtraction or struct field offset access |
| 2938 | `0x5bb4e4` | **PTRSUB** | `(unique, 0x10001efb, 8)` | `(unique, 0x100010b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2939 | `0x5bb4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001efb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2940 | `0x5bb4e8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f0b, 8)` | Load value from memory address |
| 2941 | `0x5bb4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x86c, 8)` | Pointer subtraction or struct field offset access |
| 2942 | `0x5bb4e8` | **PTRSUB** | `(unique, 0x100010c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2943 | `0x5bb4e8` | **PTRSUB** | `(unique, 0x10001f0b, 8)` | `(unique, 0x100010c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2944 | `0x5bb4ec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2945 | `0x5bb4ec` | **PTRSUB** | `(unique, 0x100010d1, 8)` | `(register, 0x4000, 8), (const, 0x86c, 8)` | Pointer subtraction or struct field offset access |
| 2946 | `0x5bb4ec` | **PTRSUB** | `(unique, 0x10001f13, 8)` | `(unique, 0x100010d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2947 | `0x5bb4ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f13, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2948 | `0x5bb4f0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2949 | `0x5bb4f0` | **PTRSUB** | `(unique, 0x100010e1, 8)` | `(register, 0x4000, 8), (const, 0x86c, 8)` | Pointer subtraction or struct field offset access |
| 2950 | `0x5bb4f0` | **PTRSUB** | `(unique, 0x10001f23, 8)` | `(unique, 0x100010e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2951 | `0x5bb4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f23, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2952 | `0x5bb4f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2953 | `0x5bb4f8` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2954 | `0x5bb4fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2955 | `0x5bb4fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2956 | `0x5bb500` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2957 | `0x5bb500` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2958 | `0x5bb504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 2959 | `0x5bb504` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2960 | `0x5bb508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f33, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2961 | `0x5bb508` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5bb508` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5bb508` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5bb508` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5bb508` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5bb508` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5bb508` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5bb508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5bb508` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5bb508` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5bb508` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5bb508` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5bb508` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5bb508` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5bb508` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xfcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5bb508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8b4, 8)` | Pointer subtraction or struct field offset access |
| 2977 | `0x5bb508` | **PTRSUB** | `(unique, 0x100010f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2978 | `0x5bb508` | **PTRSUB** | `(unique, 0x10001f33, 8)` | `(unique, 0x100010f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2979 | `0x5bb50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2980 | `0x5bb50c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5bb50c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5bb50c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x5bb50c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x5bb50c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x5bb50c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x5bb50c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x5bb50c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5bb50c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5bb50c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5bb50c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5bb50c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5bb50c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5bb50c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5bb50c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xfd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5bb50c` | **PTRSUB** | `(unique, 0x10001101, 8)` | `(register, 0x4000, 8), (const, 0x8b4, 8)` | Pointer subtraction or struct field offset access |
| 2996 | `0x5bb50c` | **PTRSUB** | `(unique, 0x10001f3b, 8)` | `(unique, 0x10001101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2997 | `0x5bb50c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f3b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2998 | `0x5bb510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2999 | `0x5bb510` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5bb510` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5bb510` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5bb510` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5bb510` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5bb510` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5bb510` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5bb510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x5bb510` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x5bb510` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x5bb510` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x5bb510` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x5bb510` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x5bb510` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x5bb510` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xfd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5bb510` | **PTRSUB** | `(unique, 0x10001111, 8)` | `(register, 0x4000, 8), (const, 0x8b4, 8)` | Pointer subtraction or struct field offset access |
| 3015 | `0x5bb510` | **PTRSUB** | `(unique, 0x10001f4b, 8)` | `(unique, 0x10001111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3016 | `0x5bb510` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3017 | `0x5bb514` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3018 | `0x5bb514` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 3019 | `0x5bb518` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3020 | `0x5bb518` | **COPY** | `(unique, 0x10002c57, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| 3021 | `0x5bb51c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3022 | `0x5bb51c` | **CBRANCH** | `` | `(ram, 0x5bb578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3023 | `0x5bb51c` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3024 | `0x5bb51c` | **COPY** | `(unique, 0x10002c5f, 4)` | `(stack, 0xffffffffffffff14, 4)` | Direct copy/assignment of a value |
| 3025 | `0x5bb52c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff10, 4)` | Floating-point subtraction |
| 3026 | `0x5bb530` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point subtraction |
| 3027 | `0x5bb534` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3028 | `0x5bb538` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3029 | `0x5bb538` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3030 | `0x5bb53c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 3031 | `0x5bb540` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x3fa66666, 4)` | Floating-point less-than |
| 3032 | `0x5bb544` | **CBRANCH** | `` | `(ram, 0x5bb57c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3033 | `0x5bb548` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 3034 | `0x5bb548` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x5bb548` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x5bb548` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x5bb548` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x5bb548` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x5bb548` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x5bb548` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x5bb548` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x5bb548` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x5bb548` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x5bb548` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x5bb548` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x5bb548` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x5bb548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x5bb548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x5bb548` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x5bb548` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x5bb548` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x5bb548` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x5bb548` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x5bb548` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x5bb550` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 3056 | `0x5bb550` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5bb550` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5bb550` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5bb550` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5bb550` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5bb550` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5bb550` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5bb550` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5bb550` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x5bb550` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5bb550` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5bb550` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5bb550` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5bb550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5bb550` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5bb550` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5bb550` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5bb550` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5bb550` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5bb550` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5bb550` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1016, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5bb554` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| 3078 | `0x5bb554` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10002c57, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3079 | `0x5bb558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f5b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3080 | `0x5bb558` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5bb558` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5bb558` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5bb558` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5bb558` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5bb558` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5bb558` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5bb558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5bb558` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5bb558` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5bb558` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5bb558` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5bb558` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5bb558` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5bb558` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x101a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5bb558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8b4, 8)` | Pointer subtraction or struct field offset access |
| 3096 | `0x5bb558` | **PTRSUB** | `(unique, 0x10001131, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3097 | `0x5bb558` | **PTRSUB** | `(unique, 0x10001f5b, 8)` | `(unique, 0x10001131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3098 | `0x5bb560` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 3099 | `0x5bb560` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5bb560` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5bb560` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5bb560` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x5bb560` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5bb560` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x5bb560` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5bb560` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x5bb560` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5bb560` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x5bb560` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x5bb560` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x5bb560` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x5bb560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x5bb560` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x5bb560` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x5bb560` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x5bb560` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x5bb560` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x5bb560` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x5bb560` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x5bb564` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3fa66666, 4)` | Floating-point multiplication |
| 3121 | `0x5bb564` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10002c5f, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3122 | `0x5bb568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3123 | `0x5bb568` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5bb568` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5bb568` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5bb568` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x5bb568` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x5bb568` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5bb568` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x5bb568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5bb568` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5bb568` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5bb568` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5bb568` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5bb568` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5bb568` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5bb568` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1023, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x5bb568` | **PTRSUB** | `(unique, 0x10001139, 8)` | `(register, 0x4000, 8), (const, 0x8b4, 8)` | Pointer subtraction or struct field offset access |
| 3139 | `0x5bb568` | **PTRSUB** | `(unique, 0x10001f63, 8)` | `(unique, 0x10001139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3140 | `0x5bb568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f63, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3141 | `0x5bb56c` | **BRANCH** | `` | `(ram, 0x5bb57c, 1)` | Unconditional jump to target address |
| 3142 | `0x5bb570` | **SUBPIECE** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3143 | `0x5bb574` | **BRANCH** | `` | `(ram, 0x5bb754, 1)` | Unconditional jump to target address |
| 3144 | `0x5bb574` | **COPY** | `(unique, 0x10002ca7, 4)` | `(stack, 0xffffffffffffff10, 4)` | Direct copy/assignment of a value |
| 3145 | `0x5bb57c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f73, 8)` | Load value from memory address |
| 3146 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3147 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3148 | `0x5bb57c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3149 | `0x5bb57c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3150 | `0x5bb57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3151 | `0x5bb57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3152 | `0x5bb57c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3153 | `0x5bb57c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3154 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3155 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3156 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3157 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3158 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3159 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3160 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3161 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3162 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3163 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3164 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3165 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3166 | `0x5bb57c` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3167 | `0x5bb57c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8a8, 8)` | Pointer subtraction or struct field offset access |
| 3168 | `0x5bb57c` | **PTRSUB** | `(unique, 0x10001151, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3169 | `0x5bb57c` | **PTRSUB** | `(unique, 0x10001f73, 8)` | `(unique, 0x10001151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3170 | `0x5bb580` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f7b, 8)` | Load value from memory address |
| 3171 | `0x5bb580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x884, 8)` | Pointer subtraction or struct field offset access |
| 3172 | `0x5bb580` | **PTRSUB** | `(unique, 0x10001161, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3173 | `0x5bb580` | **PTRSUB** | `(unique, 0x10001f7b, 8)` | `(unique, 0x10001161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3174 | `0x5bb584` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3175 | `0x5bb584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 3176 | `0x5bb588` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3177 | `0x5bb588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 3178 | `0x5bb58c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3179 | `0x5bb58c` | **PTRSUB** | `(unique, 0x10001179, 8)` | `(register, 0x4000, 8), (const, 0x8a8, 8)` | Pointer subtraction or struct field offset access |
| 3180 | `0x5bb58c` | **PTRSUB** | `(unique, 0x10001f83, 8)` | `(unique, 0x10001179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3181 | `0x5bb58c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f83, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3182 | `0x5bb590` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3183 | `0x5bb590` | **PTRSUB** | `(unique, 0x10001189, 8)` | `(register, 0x4000, 8), (const, 0x884, 8)` | Pointer subtraction or struct field offset access |
| 3184 | `0x5bb590` | **PTRSUB** | `(unique, 0x10001f93, 8)` | `(unique, 0x10001189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3185 | `0x5bb590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f93, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3186 | `0x5bb594` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3187 | `0x5bb594` | **PTRSUB** | `(unique, 0x10001199, 8)` | `(register, 0x4000, 8), (const, 0x8a8, 8)` | Pointer subtraction or struct field offset access |
| 3188 | `0x5bb594` | **PTRSUB** | `(unique, 0x10001fa3, 8)` | `(unique, 0x10001199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3189 | `0x5bb594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001fa3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3190 | `0x5bb598` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3191 | `0x5bb598` | **PTRSUB** | `(unique, 0x100011a9, 8)` | `(register, 0x4000, 8), (const, 0x884, 8)` | Pointer subtraction or struct field offset access |
| 3192 | `0x5bb598` | **PTRSUB** | `(unique, 0x10001fb3, 8)` | `(unique, 0x100011a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3193 | `0x5bb598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001fb3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3194 | `0x5bb59c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 3195 | `0x5bb59c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3196 | `0x5bb5a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 3197 | `0x5bb5a0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3198 | `0x5bb5a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 3199 | `0x5bb5a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3200 | `0x5bb5a8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 3201 | `0x5bb5ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 3202 | `0x5bb5ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3203 | `0x5bb5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3204 | `0x5bb5b0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x5bb5b0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x5bb5b0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x5bb5b0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5bb5b0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5bb5b0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5bb5b0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5bb5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5bb5b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5bb5b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x5bb5b0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5bb5b0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5bb5b0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5bb5b0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5bb5b0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x106b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5bb5b0` | **PTRSUB** | `(unique, 0x100011b9, 8)` | `(register, 0x4000, 8), (const, 0x8cc, 8)` | Pointer subtraction or struct field offset access |
| 3220 | `0x5bb5b0` | **PTRSUB** | `(unique, 0x10001fc3, 8)` | `(unique, 0x100011b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3221 | `0x5bb5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001fc3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3222 | `0x5bb5b4` | **CBRANCH** | `` | `(ram, 0x5bb5b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3223 | `0x5bb5b4` | **COPY** | `(unique, 0x10002cab, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 3224 | `0x5bb5b4` | **COPY** | `(unique, 0x10002caf, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3225 | `0x5bb5b8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10002cab, 4), (unique, 0x10002caf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x5bb5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001fd3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3227 | `0x5bb5bc` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5bb5bc` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5bb5bc` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5bb5bc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5bb5bc` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5bb5bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5bb5bc` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5bb5bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5bb5bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5bb5bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5bb5bc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5bb5bc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5bb5bc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5bb5bc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5bb5bc` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1080, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5bb5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8cc, 8)` | Pointer subtraction or struct field offset access |
| 3243 | `0x5bb5bc` | **PTRSUB** | `(unique, 0x100011d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3244 | `0x5bb5bc` | **PTRSUB** | `(unique, 0x10001fd3, 8)` | `(unique, 0x100011d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3245 | `0x5bb5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3246 | `0x5bb5c0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5bb5c0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x5bb5c0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5bb5c0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5bb5c0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5bb5c0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5bb5c0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x5bb5c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x5bb5c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x5bb5c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x5bb5c0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x5bb5c0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5bb5c0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5bb5c0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5bb5c0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1082, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5bb5c0` | **PTRSUB** | `(unique, 0x100011e1, 8)` | `(register, 0x4000, 8), (const, 0x8cc, 8)` | Pointer subtraction or struct field offset access |
| 3262 | `0x5bb5c0` | **PTRSUB** | `(unique, 0x10001fdb, 8)` | `(unique, 0x100011e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3263 | `0x5bb5c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001fdb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3264 | `0x5bb5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3265 | `0x5bb5c4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5bb5c4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5bb5c4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5bb5c4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5bb5c4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5bb5c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x5bb5c4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x5bb5c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x5bb5c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5bb5c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5bb5c4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5bb5c4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x5bb5c4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x5bb5c4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x5bb5c4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x5bb5c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 3281 | `0x5bb5c8` | **PTRSUB** | `(unique, 0x100029b7, 8)` | `(register, 0x4000, 8), (const, 0x8b4, 8)` | Pointer subtraction or struct field offset access |
| 3282 | `0x5bb5c8` | **PTRSUB** | `(unique, 0x100029bf, 8)` | `(unique, 0x100029b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3283 | `0x5bb5c8` | **PTRSUB** | `(unique, 0x100029c7, 8)` | `(unique, 0x100029bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3284 | `0x5bb5c8` | **PTRSUB** | `(unique, 0x100029cf, 8)` | `(register, 0x4000, 8), (const, 0x8b4, 8)` | Pointer subtraction or struct field offset access |
| 3285 | `0x5bb5c8` | **PTRSUB** | `(unique, 0x100029d7, 8)` | `(unique, 0x100029cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3286 | `0x5bb5c8` | **PTRSUB** | `(unique, 0x100029df, 8)` | `(unique, 0x100029d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3287 | `0x5bb5c8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 3288 | `0x5bb5c8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100029c7, 8)` | Load value from memory address |
| 3289 | `0x5bb5c8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100029df, 8)` | Load value from memory address |
| 3290 | `0x5bb5d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8cc, 8)` | Pointer subtraction or struct field offset access |
| 3291 | `0x5bb5dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3292 | `0x5bb5dc` | **PTRSUB** | `(unique, 0x10001211, 8)` | `(register, 0x4000, 8), (const, 0x8b4, 8)` | Pointer subtraction or struct field offset access |
| 3293 | `0x5bb5dc` | **PTRSUB** | `(unique, 0x10001feb, 8)` | `(unique, 0x10001211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3294 | `0x5bb5dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001feb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3295 | `0x5bb5e4` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3296 | `0x5bb5f8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x10002c57, 4), (register, 0x4040, 4)` | Floating-point subtraction |
| 3297 | `0x5bb5fc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x10002c5f, 4), (register, 0x4044, 4)` | Floating-point subtraction |
| 3298 | `0x5bb600` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 3299 | `0x5bb604` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 3300 | `0x5bb604` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 3301 | `0x5bb604` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 3302 | `0x5bb60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3303 | `0x5bb60c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x5bb60c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x5bb60c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x5bb60c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x5bb60c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x5bb60c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x5bb60c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x5bb60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x5bb60c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x5bb60c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x5bb60c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x5bb60c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5bb60c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5bb60c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5bb60c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x10d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5bb60c` | **PTRSUB** | `(unique, 0x10001229, 8)` | `(register, 0x4000, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 3319 | `0x5bb60c` | **PTRSUB** | `(unique, 0x10001ffb, 8)` | `(unique, 0x10001229, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3320 | `0x5bb60c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001ffb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3321 | `0x5bb614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3322 | `0x5bb614` | **PTRSUB** | `(unique, 0x10001239, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 3323 | `0x5bb614` | **PTRSUB** | `(unique, 0x1000200b, 8)` | `(unique, 0x10001239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3324 | `0x5bb614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000200b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3325 | `0x5bb61c` | **INT_OR** | `(unique, 0x10002d41, 8)` | `(unique, 0x10002d39, 8), (const, 0x4, 8)` | Bitwise OR |
| 3326 | `0x5bb61c` | **CAST** | `(unique, 0x10002d39, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 3327 | `0x5bb61c` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10002d41, 8)` | Type cast without changing bit representation |
| 3328 | `0x5bb620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029f7, 8), (register, 0x4040, 4)` | Store value to memory address |
| 3329 | `0x5bb620` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5bb620` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5bb620` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5bb620` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5bb620` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x5bb620` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5bb620` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x5bb620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5bb620` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5bb620` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5bb620` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5bb620` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5bb620` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5bb620` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5bb620` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x10e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5bb620` | **PTRSUB** | `(unique, 0x100029e7, 8)` | `(register, 0x4000, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 3345 | `0x5bb620` | **PTRSUB** | `(unique, 0x100029ef, 8)` | `(unique, 0x100029e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3346 | `0x5bb620` | **PTRSUB** | `(unique, 0x100029f7, 8)` | `(unique, 0x100029ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3347 | `0x5bb620` | **PTRSUB** | `(unique, 0x100029ff, 8)` | `(register, 0x4000, 8), (const, 0x8f0, 8)` | Pointer subtraction or struct field offset access |
| 3348 | `0x5bb620` | **PTRSUB** | `(unique, 0x10002a07, 8)` | `(unique, 0x100029ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3349 | `0x5bb620` | **PTRSUB** | `(unique, 0x10002a0f, 8)` | `(unique, 0x10002a07, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3350 | `0x5bb620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a0f, 8), (register, 0x4044, 4)` | Store value to memory address |
| 3351 | `0x5bb624` | **PTRSUB** | `(unique, 0x10002a17, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x5bb624` | **PTRSUB** | `(unique, 0x10002a1f, 8)` | `(unique, 0x10002a17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3353 | `0x5bb624` | **PTRSUB** | `(unique, 0x10002a27, 8)` | `(unique, 0x10002a1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3354 | `0x5bb624` | **PTRSUB** | `(unique, 0x10002a2f, 8)` | `(register, 0x4000, 8), (const, 0x8c0, 8)` | Pointer subtraction or struct field offset access |
| 3355 | `0x5bb624` | **PTRSUB** | `(unique, 0x10002a37, 8)` | `(unique, 0x10002a2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3356 | `0x5bb624` | **PTRSUB** | `(unique, 0x10002a3f, 8)` | `(unique, 0x10002a37, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3357 | `0x5bb624` | **LOAD** | `(unique, 0x10002a47, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a27, 8)` | Load value from memory address |
| 3358 | `0x5bb624` | **LOAD** | `(unique, 0x10002a4b, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a3f, 8)` | Load value from memory address |
| 3359 | `0x5bb628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3360 | `0x5bb628` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x5bb628` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x5bb628` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x5bb628` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x5bb628` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x5bb628` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x5bb628` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x5bb628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x5bb628` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x5bb628` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x5bb628` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5bb628` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5bb628` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5bb628` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x5bb628` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x10e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x5bb628` | **PTRSUB** | `(unique, 0x10001269, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 3376 | `0x5bb628` | **PTRSUB** | `(unique, 0x1000201b, 8)` | `(unique, 0x10001269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3377 | `0x5bb628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000201b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3378 | `0x5bb62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a5f, 8), (unique, 0x10002a47, 4)` | Store value to memory address |
| 3379 | `0x5bb62c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5bb62c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5bb62c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x5bb62c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x5bb62c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x5bb62c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x5bb62c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x5bb62c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x5bb62c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x5bb62c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x5bb62c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x5bb62c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5bb62c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x5bb62c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x5bb62c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x10ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x5bb62c` | **PTRSUB** | `(unique, 0x10002a4f, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 3395 | `0x5bb62c` | **PTRSUB** | `(unique, 0x10002a57, 8)` | `(unique, 0x10002a4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3396 | `0x5bb62c` | **PTRSUB** | `(unique, 0x10002a5f, 8)` | `(unique, 0x10002a57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3397 | `0x5bb62c` | **PTRSUB** | `(unique, 0x10002a67, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 3398 | `0x5bb62c` | **PTRSUB** | `(unique, 0x10002a6f, 8)` | `(unique, 0x10002a67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3399 | `0x5bb62c` | **PTRSUB** | `(unique, 0x10002a77, 8)` | `(unique, 0x10002a6f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3400 | `0x5bb62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a77, 8), (unique, 0x10002a4b, 4)` | Store value to memory address |
| 3401 | `0x5bb630` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3402 | `0x5bb630` | **PTRSUB** | `(unique, 0x10001281, 8)` | `(register, 0x4000, 8), (const, 0x8cc, 8)` | Pointer subtraction or struct field offset access |
| 3403 | `0x5bb630` | **PTRSUB** | `(unique, 0x1000202b, 8)` | `(unique, 0x10001281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3404 | `0x5bb630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000202b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3405 | `0x5bb634` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000203b, 8)` | Load value from memory address |
| 3406 | `0x5bb634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 3407 | `0x5bb634` | **PTRSUB** | `(unique, 0x10001299, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3408 | `0x5bb634` | **PTRSUB** | `(unique, 0x1000203b, 8)` | `(unique, 0x10001299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3409 | `0x5bb638` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3410 | `0x5bb638` | **PTRSUB** | `(unique, 0x100012a1, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 3411 | `0x5bb638` | **PTRSUB** | `(unique, 0x10002043, 8)` | `(unique, 0x100012a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3412 | `0x5bb638` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002043, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3413 | `0x5bb63c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3414 | `0x5bb63c` | **PTRSUB** | `(unique, 0x100012b1, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 3415 | `0x5bb63c` | **PTRSUB** | `(unique, 0x10002053, 8)` | `(unique, 0x100012b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3416 | `0x5bb63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3417 | `0x5bb640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3418 | `0x5bb640` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5bb640` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5bb640` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5bb640` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5bb640` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5bb640` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5bb640` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5bb640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5bb640` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5bb640` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5bb640` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x5bb640` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x5bb640` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x5bb640` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x5bb640` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x5bb640` | **PTRSUB** | `(unique, 0x100012c1, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 3434 | `0x5bb640` | **PTRSUB** | `(unique, 0x10002063, 8)` | `(unique, 0x100012c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3435 | `0x5bb640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3436 | `0x5bb644` | **PTRSUB** | `(unique, 0x10002a7f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3437 | `0x5bb644` | **PTRSUB** | `(unique, 0x10002a87, 8)` | `(unique, 0x10002a7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3438 | `0x5bb644` | **PTRSUB** | `(unique, 0x10002a8f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3439 | `0x5bb644` | **PTRSUB** | `(unique, 0x10002a97, 8)` | `(unique, 0x10002a8f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3440 | `0x5bb644` | **LOAD** | `(unique, 0x10002a9f, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a87, 8)` | Load value from memory address |
| 3441 | `0x5bb644` | **LOAD** | `(unique, 0x10002aa3, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a97, 8)` | Load value from memory address |
| 3442 | `0x5bb648` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x4040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 3443 | `0x5bb64c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x4044, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 3444 | `0x5bb650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3445 | `0x5bb650` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x5bb650` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x5bb650` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x5bb650` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x5bb650` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x5bb650` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x5bb650` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x5bb650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x5bb650` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x5bb650` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x5bb650` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x5bb650` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x5bb650` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x5bb650` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x5bb650` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x5bb650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 3461 | `0x5bb654` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3462 | `0x5bb658` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3463 | `0x5bb658` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3464 | `0x5bb65c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(unique, 0x48f00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 3465 | `0x5bb660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ab7, 8), (unique, 0x10002a9f, 4)` | Store value to memory address |
| 3466 | `0x5bb660` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x5bb660` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x5bb660` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x5bb660` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x5bb660` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x5bb660` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x5bb660` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x5bb660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x5bb660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x5bb660` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x5bb660` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x5bb660` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x5bb660` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x5bb660` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x5bb660` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x111d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x5bb660` | **PTRSUB** | `(unique, 0x10002aa7, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 3482 | `0x5bb660` | **PTRSUB** | `(unique, 0x10002aaf, 8)` | `(unique, 0x10002aa7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3483 | `0x5bb660` | **PTRSUB** | `(unique, 0x10002ab7, 8)` | `(unique, 0x10002aaf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3484 | `0x5bb660` | **PTRSUB** | `(unique, 0x10002abf, 8)` | `(register, 0x4000, 8), (const, 0x908, 8)` | Pointer subtraction or struct field offset access |
| 3485 | `0x5bb660` | **PTRSUB** | `(unique, 0x10002ac7, 8)` | `(unique, 0x10002abf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3486 | `0x5bb660` | **PTRSUB** | `(unique, 0x10002acf, 8)` | `(unique, 0x10002ac7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3487 | `0x5bb660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002acf, 8), (unique, 0x10002aa3, 4)` | Store value to memory address |
| 3488 | `0x5bb664` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 3489 | `0x5bb668` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 3490 | `0x5bb668` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x5bb668` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5bb668` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x5bb668` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5bb668` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x5bb668` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x5bb668` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5bb668` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x5bb668` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x5bb668` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4040, 8), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x5bb668` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x5bb668` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x5bb668` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x5bb668` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x5bb668` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x5bb668` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x5bb668` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x5bb668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x5bb668` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x5bb668` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x5bb668` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x5bb668` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x5bb668` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x5bb668` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x5bb668` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x5bb66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3516 | `0x5bb66c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x5bb66c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x5bb66c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x5bb66c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x5bb66c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x5bb66c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x5bb66c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x5bb66c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x5bb66c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x5bb66c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x5bb66c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x5bb66c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x5bb66c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x5bb66c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x5bb66c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x5bb66c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 3532 | `0x5bb678` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5120, 4), (register, 0x5100, 4)` | Direct function call |
| 3533 | `0x5bb678` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x5bb678` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x5bb678` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x5bb678` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x5bb678` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x5bb678` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x5bb678` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x5bb678` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x5bb678` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5bb678` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x5bb678` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5bb678` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5bb678` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5bb678` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5bb678` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5bb678` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5bb678` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5bb678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5bb678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x5bb678` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x5bb678` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x5bb678` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x5bb678` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x5bb678` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x5bb678` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x112e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x5bb67c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3559 | `0x5bb680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3560 | `0x5bb680` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x5bb680` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x5bb680` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x5bb680` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x5bb680` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x5bb680` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x5bb680` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5bb680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5bb680` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5bb680` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5bb680` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5bb680` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5bb680` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5bb680` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5bb680` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5bb680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x104, 8)` | Pointer subtraction or struct field offset access |
| 3576 | `0x5bb684` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002d49, 8)` | Direct function call |
| 3577 | `0x5bb684` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x5bb684` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x5bb684` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x5bb684` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x5bb684` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x5bb684` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x5bb684` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x5bb684` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x5bb684` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x5bb684` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x5bb684` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x5bb684` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x5bb684` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x5bb684` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x5bb684` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x5bb684` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x5bb684` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x5bb684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x5bb684` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x5bb684` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x5bb684` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x5bb684` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x5bb684` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x5bb684` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x5bb684` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x5bb684` | **CAST** | `(unique, 0x10002d49, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3603 | `0x5bb688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3604 | `0x5bb688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 3605 | `0x5bb68c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3606 | `0x5bb68c` | **CBRANCH** | `` | `(ram, 0x5bb6a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3607 | `0x5bb694` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 3608 | `0x5bb694` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3609 | `0x5bb694` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3610 | `0x5bb698` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3611 | `0x5bb69c` | **BRANCH** | `` | `(ram, 0x5bb6b0, 1)` | Unconditional jump to target address |
| 3612 | `0x5bb6a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3613 | `0x5bb6a0` | **PTRSUB** | `(unique, 0x10001311, 8)` | `(register, 0x4000, 8), (const, 0x8cc, 8)` | Pointer subtraction or struct field offset access |
| 3614 | `0x5bb6a0` | **PTRSUB** | `(unique, 0x10002073, 8)` | `(unique, 0x10001311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3615 | `0x5bb6a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3616 | `0x5bb6a8` | **PTRSUB** | `(unique, 0x10002ad7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3617 | `0x5bb6a8` | **PTRSUB** | `(unique, 0x10002adf, 8)` | `(unique, 0x10002ad7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3618 | `0x5bb6a8` | **PTRSUB** | `(unique, 0x10002ae7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3619 | `0x5bb6a8` | **PTRSUB** | `(unique, 0x10002aef, 8)` | `(unique, 0x10002ae7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3620 | `0x5bb6a8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 3621 | `0x5bb6a8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002adf, 8)` | Load value from memory address |
| 3622 | `0x5bb6a8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10002aef, 8)` | Load value from memory address |
| 3623 | `0x5bb6b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x5bb6b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x5bb6b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3626 | `0x5bb6b4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002d51, 8)` | Direct function call |
| 3627 | `0x5bb6b4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x5bb6b4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x5bb6b4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x5bb6b4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x5bb6b4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x5bb6b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x5bb6b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x5bb6b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x5bb6b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x5bb6b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x5bb6b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x5bb6b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x5bb6b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x5bb6b4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x5bb6b4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x5bb6b4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x5bb6b4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x5bb6b4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x5bb6b4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x5bb6b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x5bb6b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x5bb6b4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x5bb6b4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x5bb6b4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x5bb6b4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x5bb6b4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x5bb6b4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x1150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x5bb6b4` | **CAST** | `(unique, 0x10002d51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3655 | `0x5bb6b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3656 | `0x5bb6b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3657 | `0x5bb6b8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x5bb6b8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10002c53, 4), (unique, 0x10002c53, 4), (unique, 0x10002c57...` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x5bb6b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x5bb6b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x5bb6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x5bb6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3665 | `0x5bb6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x5bb6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3667 | `0x5bb6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3668 | `0x5bb6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x5bb6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x5bb6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x5bb6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x5bb6b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3683 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x5bb6b8` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x5bb6b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 3687 | `0x5bb6b8` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 3688 | `0x5bb6c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3689 | `0x5bb6c4` | **PTRSUB** | `(unique, 0x10001351, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3690 | `0x5bb6c4` | **PTRADD** | `(unique, 0x10002083, 8)` | `(unique, 0x10001351, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 3691 | `0x5bb6c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002083, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 3692 | `0x5bb6c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 3693 | `0x5bb6cc` | **CBRANCH** | `` | `(ram, 0x5bb6d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3694 | `0x5bb6d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x25, 2)` | Integer equality comparison (==) |
| 3695 | `0x5bb6d4` | **CBRANCH** | `` | `(ram, 0x5bb6f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3696 | `0x5bb6d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3697 | `0x5bb6dc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002d71, 8)` | Direct function call |
| 3698 | `0x5bb6dc` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x5bb6dc` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x5bb6dc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x5bb6dc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x5bb6dc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x5bb6dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x5bb6dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x5bb6dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x5bb6dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x5bb6dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x5bb6dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x5bb6dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x5bb6dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x5bb6dc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x5bb6dc` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x5bb6dc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x5bb6dc` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x5bb6dc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x5bb6dc` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x5bb6dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x5bb6dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x5bb6dc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x5bb6dc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x5bb6dc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x5bb6dc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x5bb6dc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x5bb6dc` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x5bb6dc` | **CAST** | `(unique, 0x10002d71, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3726 | `0x5bb6e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3727 | `0x5bb6e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3728 | `0x5bb6ec` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 3729 | `0x5bb6ec` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 3730 | `0x5bb6ec` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3731 | `0x5bb6f0` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3732 | `0x5bb6f4` | **BRANCH** | `` | `(ram, 0x5bb72c, 1)` | Unconditional jump to target address |
| 3733 | `0x5bb6f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3734 | `0x5bb6fc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002d79, 8)` | Direct function call |
| 3735 | `0x5bb6fc` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x5bb6fc` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x5bb6fc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x5bb6fc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x5bb6fc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x5bb6fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x5bb6fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x5bb6fc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x5bb6fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x5bb6fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x5bb6fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x5bb6fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x5bb6fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x5bb6fc` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x5bb6fc` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x5bb6fc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x5bb6fc` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x5bb6fc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x5bb6fc` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x5bb6fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x5bb6fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x5bb6fc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x5bb6fc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x5bb6fc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x5bb6fc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x5bb6fc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x5bb6fc` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xf3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x5bb6fc` | **CAST** | `(unique, 0x10002d79, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3763 | `0x5bb700` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3764 | `0x5bb704` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002d81, 8)` | Direct function call |
| 3765 | `0x5bb704` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x5bb704` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x5bb704` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x5bb704` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x5bb704` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x5bb704` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x5bb704` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x5bb704` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x5bb704` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x5bb704` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x5bb704` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x5bb704` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x5bb704` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x5bb704` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x5bb704` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x5bb704` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x5bb704` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x5bb704` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x5bb704` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x5bb704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x5bb704` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x5bb704` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x5bb704` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x5bb704` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x5bb704` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x5bb704` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x5bb704` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xf43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x5bb704` | **CAST** | `(unique, 0x10002d81, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3793 | `0x5bb708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3794 | `0x5bb70c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3795 | `0x5bb710` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10002d89, 8), (unique, 0x10002d91, 8)` | Direct function call |
| 3796 | `0x5bb710` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3797 | `0x5bb710` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x5bb710` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x5bb710` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x5bb710` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x5bb710` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x5bb710` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x5bb710` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x5bb710` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x5bb710` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x5bb710` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x5bb710` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x5bb710` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x5bb710` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x5bb710` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x5bb710` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x5bb710` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x5bb710` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x5bb710` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x5bb710` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x5bb710` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x5bb710` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x5bb710` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x5bb710` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x5bb710` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x5bb710` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x5bb710` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x5bb710` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xf53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x5bb710` | **CAST** | `(unique, 0x10002d89, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3825 | `0x5bb710` | **CAST** | `(unique, 0x10002d91, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3826 | `0x5bb714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3827 | `0x5bb718` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3828 | `0x5bb720` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002d99, 8)` | Direct function call |
| 3829 | `0x5bb720` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x5bb720` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x5bb720` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x5bb720` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x5bb720` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x5bb720` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x5bb720` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x5bb720` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x5bb720` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x5bb720` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x5bb720` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x5bb720` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5bb720` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5bb720` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5bb720` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5bb720` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5bb720` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5bb720` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5bb720` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5bb720` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5bb720` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5bb720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5bb720` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x5bb720` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x5bb720` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x5bb720` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x5bb720` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x5bb720` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x5bb720` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x5bb720` | **CAST** | `(unique, 0x10002d99, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3859 | `0x5bb724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3860 | `0x5bb728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3861 | `0x5bb72c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10002da1, 8), (unique, 0x10002da9, 8)` | Direct function call |
| 3862 | `0x5bb72c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3863 | `0x5bb72c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x5bb72c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3865 | `0x5bb72c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x5bb72c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3869 | `0x5bb72c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3871 | `0x5bb72c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3873 | `0x5bb72c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3875 | `0x5bb72c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3877 | `0x5bb72c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3879 | `0x5bb72c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3881 | `0x5bb72c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3883 | `0x5bb72c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3885 | `0x5bb72c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x5bb72c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x5bb72c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x5bb72c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3893 | `0x5bb72c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x5bb72c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5bb72c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3897 | `0x5bb72c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3899 | `0x5bb72c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3901 | `0x5bb72c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3903 | `0x5bb72c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3905 | `0x5bb72c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3907 | `0x5bb72c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x5bb72c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x5bb72c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3913 | `0x5bb72c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3915 | `0x5bb72c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3917 | `0x5bb72c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3919 | `0x5bb72c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3921 | `0x5bb72c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xe9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x5bb72c` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3923 | `0x5bb72c` | **CAST** | `(unique, 0x10002da1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3924 | `0x5bb72c` | **CAST** | `(unique, 0x10002da9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3925 | `0x5bb730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3926 | `0x5bb734` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3927 | `0x5bb73c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002db1, 8)` | Direct function call |
| 3928 | `0x5bb73c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x5bb73c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x5bb73c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x5bb73c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x5bb73c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x5bb73c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x5bb73c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x5bb73c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x5bb73c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x5bb73c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x5bb73c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x5bb73c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x5bb73c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x5bb73c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x5bb73c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x5bb73c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x5bb73c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x5bb73c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x5bb73c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x5bb73c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x5bb73c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x5bb73c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x5bb73c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x5bb73c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x5bb73c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x5bb73c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x5bb73c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x5bb73c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x5bb73c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x5bb73c` | **CAST** | `(unique, 0x10002db1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3958 | `0x5bb740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 3959 | `0x5bb744` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3960 | `0x5bb748` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 3961 | `0x5bb750` | **COPY** | `(unique, 0x10002c9b, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 3962 | `0x5bb750` | **COPY** | `(unique, 0x10002c9f, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 3963 | `0x5bb750` | **COPY** | `(unique, 0x10002ca3, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3964 | `0x5bb754` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10002c9b, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3965 | `0x5bb754` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3966 | `0x5bb754` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10002c9f, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3967 | `0x5bb754` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10002ca3, 4), (unique, 0x10002ca7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3968 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3971 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3972 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3973 | `0x5bb754` | **SUBPIECE** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3974 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3975 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x5bb754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3986 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x5bb754` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x5bb758` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 3999 | `0x5bb75c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff14, 4)` | Floating-point subtraction |
| 4000 | `0x5bb760` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff18, 4)` | Floating-point subtraction |
| 4001 | `0x5bb764` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 4002 | `0x5bb768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 4003 | `0x5bb768` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4004 | `0x5bb76c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 4005 | `0x5bb770` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 4006 | `0x5bb770` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x5bb770` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x5bb770` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x5bb770` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x5bb770` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x5bb770` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x5bb770` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x5bb770` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x5bb770` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x5bb770` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x5bb770` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x5bb770` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5bb770` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x5bb770` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x5bb770` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x5bb770` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x5bb770` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x5bb770` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x5bb770` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5bb770` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5bb770` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5bb770` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5bb770` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5bb770` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5bb770` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5bb770` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5bb770` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5bb770` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5bb770` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5bb780` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5100, 4), (register, 0x5120, 4)` | Direct function call |
| 4036 | `0x5bb780` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5bb780` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5bb780` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(register, 0x5000, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5bb780` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x5bb780` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5bb780` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x5bb780` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x5bb780` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x5bb780` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x5bb780` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x5bb780` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x5bb780` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x5bb780` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x5bb780` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x5bb780` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x5bb780` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x5bb780` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x5bb780` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x5bb780` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x5bb780` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x5bb780` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x5bb780` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x5bb780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x5bb780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x5bb780` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x5bb780` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x5bb780` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x5bb780` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x5bb780` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x5bb780` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xef7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x5bb784` | **PIECE** | `(unique, 0x10002db9, 8)` | `(stack, 0xfffffffffffffedc, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4067 | `0x5bb784` | **CAST** | `(stack, 0xfffffffffffffed8, 8)` | `(unique, 0x10002db9, 8)` | Type cast without changing bit representation |
| 4068 | `0x5bb788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4069 | `0x5bb788` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4070 | `0x5bb788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5f, 8)` | Pointer subtraction or struct field offset access |
| 4071 | `0x5bb790` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4072 | `0x5bb794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 4073 | `0x5bb79c` | **PTRSUB** | `(unique, 0x100013e1, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 4074 | `0x5bb79c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100013e1, 8), (register, 0x4040, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 4075 | `0x5bb7a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4076 | `0x5bb7a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 4077 | `0x5bb7a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 4078 | `0x5bb7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 4079 | `0x5bb7b0` | **CALL** | `` | `(ram, 0x5af034, 8), (unique, 0x23700, 8), (unique, 0x10002dc1, 8), (u...` | Direct function call |
| 4080 | `0x5bb7b0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x5bb7b0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x5bb7b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x5bb7b0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x5bb7b0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x5bb7b0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x5bb7b0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x5bb7b0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x5bb7b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x5bb7b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x5bb7b0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x5bb7b0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x5bb7b0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x5bb7b0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x5bb7b0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x5bb7b0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0xf2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x5bb7b0` | **CAST** | `(unique, 0x10002dc1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4111 | `0x5bb7b0` | **CAST** | `(unique, 0x10002dc9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4112 | `0x5bb7b0` | **CAST** | `(unique, 0x10002dd1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4113 | `0x5bb7b0` | **CAST** | `(unique, 0x10002dd9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4114 | `0x5bb7b0` | **CAST** | `(unique, 0x10002de1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4115 | `0x5bb7b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4116 | `0x5bb7b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e, 8)` | Pointer subtraction or struct field offset access |
| 4117 | `0x5bb7b8` | **INT_NOTEQUAL** | `(unique, 0x100005ab, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4118 | `0x5bb7b8` | **CBRANCH** | `` | `(ram, 0x5bb170, 1), (unique, 0x100005ab, 1)` | Conditional branch based on boolean condition |
| 4119 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005ac, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4120 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005b0, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4121 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005b1, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4122 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005b9, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4123 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005bd, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4124 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005c1, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005c5, 4)` | `(stack, 0xffffffffffffff0c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005c9, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4127 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005d1, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4128 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005d5, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4129 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005dd, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4130 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005e1, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4131 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005e9, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4132 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005ed, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4133 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005f5, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4134 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x100005f9, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4135 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x10000601, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4136 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4137 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4138 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4139 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4140 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4141 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4142 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4143 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4144 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4145 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4146 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4147 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4148 | `0x5bb7b8` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4149 | `0x5bb7b8` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4150 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(unique, 0x100005ac, 4), (unique, 0x100005ac, 4), (unique, 0x100005ac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4151 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(unique, 0x100005b0, 1), (unique, 0x100005b0, 1), (unique, 0x100005b0...` | SSA phi-node: merge values from multiple control-flow paths |
| 4152 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(unique, 0x100005b1, 8), (unique, 0x100005b1, 8), (unique, 0x100005b1...` | SSA phi-node: merge values from multiple control-flow paths |
| 4153 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100005b9, 4), (unique, 0x100005b9, 4), (unique, 0x100005b9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4154 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x100005bd, 4), (unique, 0x100005bd, 4), (unique, 0x100005bd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4155 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100005c1, 4), (unique, 0x100005c1, 4), (unique, 0x100005c1...` | SSA phi-node: merge values from multiple control-flow paths |
| 4156 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x100005c5, 4), (unique, 0x100005c5, 4), (unique, 0x100005c5...` | SSA phi-node: merge values from multiple control-flow paths |
| 4157 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(unique, 0x100005c9, 8), (unique, 0x100005c9, 8), (unique, 0x100005c9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4158 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100005d1, 4), (unique, 0x100005d1, 4), (unique, 0x100005d1...` | SSA phi-node: merge values from multiple control-flow paths |
| 4159 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100005d5, 8), (unique, 0x100005d5, 8), (unique, 0x100005d5...` | SSA phi-node: merge values from multiple control-flow paths |
| 4160 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x100005dd, 4), (unique, 0x100005dd, 4), (unique, 0x100005dd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4161 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(unique, 0x100005e1, 8), (unique, 0x100005e1, 8), (unique, 0x100005e1...` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100005e9, 4), (unique, 0x100005e9, 4), (unique, 0x100005e9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4163 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100005ed, 8), (unique, 0x100005ed, 8), (unique, 0x100005ed...` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100005f5, 4), (unique, 0x100005f5, 4), (unique, 0x100005f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 4165 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100005f9, 8), (unique, 0x100005f9, 8), (unique, 0x100005f9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x5bb7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000601, 4), (unique, 0x10000601, 4), (unique, 0x10000601...` | SSA phi-node: merge values from multiple control-flow paths |
| 4167 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4174 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4175 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4177 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4178 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe21714, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4179 | `0x5bb7bc` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe21718, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 4180 | `0x5bb7cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0x9f2168, 4)` | Floating-point less-than |
| 4181 | `0x5bb7cc` | **CBRANCH** | `` | `(ram, 0x5bb910, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4182 | `0x5bb7e8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(ram, 0x9f2168, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 4183 | `0x5bb7ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcbb950, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 4184 | `0x5bb7f0` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 4185 | `0x5bb7f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 4186 | `0x5bb7f8` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x5bb7f8` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x5bb7f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x5bb7f8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x5bb7f8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x5bb7f8` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x5bb7f8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x5bb7f8` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x5bb7f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x5bb7f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x5bb7f8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x5bb7f8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x5bb7f8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x5bb7f8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x5bb7f8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x5bb7f8` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x5bb7fc` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4217 | `0x5bb804` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 4218 | `0x5bb804` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4219 | `0x5bb808` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4220 | `0x5bb808` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 4221 | `0x5bb808` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4222 | `0x5bb810` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 4223 | `0x5bb810` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x5bb810` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x5bb810` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x5bb810` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x5bb810` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x5bb810` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x5bb810` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x5bb810` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x5bb810` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x5bb810` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x5bb810` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x5bb810` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x5bb810` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x5bb810` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x5bb810` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x5bb810` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x5bb810` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x5bb810` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x5bb810` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x5bb810` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x5bb810` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x5bb810` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x5bb810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x5bb810` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x5bb810` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x5bb810` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x5bb810` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x5bb810` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x5bb810` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x5bb810` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x5bb820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4254 | `0x5bb828` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 4255 | `0x5bb828` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4256 | `0x5bb834` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002e01, 8)` | Direct function call |
| 4257 | `0x5bb834` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x5bb834` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x5bb834` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x5bb834` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x5bb834` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x5bb834` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x5bb834` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x5bb834` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x5bb834` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x5bb834` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x5bb834` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x5bb834` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x5bb834` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x5bb834` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x5bb834` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x5bb834` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x5bb834` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x5bb834` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x5bb834` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x5bb834` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x5bb834` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x5bb834` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x5bb834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x5bb834` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x5bb834` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x5bb834` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x5bb834` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x5bb834` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x5bb834` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x5bb834` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x5bb834` | **CAST** | `(unique, 0x10002e01, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4288 | `0x5bb844` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4289 | `0x5bb848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4290 | `0x5bb84c` | **INT_OR** | `(unique, 0x10002e59, 8)` | `(unique, 0x10002e51, 8), (const, 0x4, 8)` | Bitwise OR |
| 4291 | `0x5bb84c` | **CAST** | `(unique, 0x10002e51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4292 | `0x5bb84c` | **CAST** | `(register, 0x40d0, 8)` | `(unique, 0x10002e59, 8)` | Type cast without changing bit representation |
| 4293 | `0x5bb850` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9f2168, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 4294 | `0x5bb854` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4295 | `0x5bb854` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4296 | `0x5bb858` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4297 | `0x5bb860` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4298 | `0x5bb860` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4299 | `0x5bb864` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 4300 | `0x5bb864` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4301 | `0x5bb864` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4302 | `0x5bb868` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002e09, 8)` | Direct function call |
| 4303 | `0x5bb868` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x5bb868` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x5bb868` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x5bb868` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x5bb868` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x5bb868` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x5bb868` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x5bb868` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x5bb868` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x5bb868` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x5bb868` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x5bb868` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x5bb868` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x5bb868` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x5bb868` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x5bb868` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x5bb868` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x5bb868` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x5bb868` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x5bb868` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x5bb868` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x5bb868` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x5bb868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x5bb868` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x5bb868` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x5bb868` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x5bb868` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x5bb868` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x5bb868` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x5bb868` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x5bb868` | **CAST** | `(unique, 0x10002e09, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4334 | `0x5bb86c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4335 | `0x5bb87c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002e11, 8)` | Direct function call |
| 4336 | `0x5bb87c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x5bb87c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x5bb87c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x5bb87c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x5bb87c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x5bb87c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x5bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x5bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x5bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x5bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x5bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x5bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x5bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x5bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x5bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x5bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x5bb87c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x5bb87c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x5bb87c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x5bb87c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x5bb87c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x5bb87c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x5bb87c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x5bb87c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x5bb87c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x5bb87c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x5bb87c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x5bb87c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x5bb87c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x5bb87c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x524, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x5bb87c` | **CAST** | `(unique, 0x10002e11, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4367 | `0x5bb88c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4368 | `0x5bb890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4369 | `0x5bb894` | **INT_OR** | `(unique, 0x10002e79, 8)` | `(unique, 0x10002e71, 8), (const, 0x4, 8)` | Bitwise OR |
| 4370 | `0x5bb894` | **CAST** | `(unique, 0x10002e71, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4371 | `0x5bb894` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10002e79, 8)` | Type cast without changing bit representation |
| 4372 | `0x5bb898` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0x9f2168, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 4373 | `0x5bb89c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4374 | `0x5bb89c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4375 | `0x5bb8a0` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4376 | `0x5bb8b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4377 | `0x5bb8b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4378 | `0x5bb8b4` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 4379 | `0x5bb8b4` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 4380 | `0x5bb8b4` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4381 | `0x5bb8b8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002e19, 8)` | Direct function call |
| 4382 | `0x5bb8b8` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x5bb8b8` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x5bb8b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x5bb8b8` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x5bb8b8` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x5bb8b8` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x5bb8b8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x5bb8b8` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x5bb8b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x5bb8b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x5bb8b8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x5bb8b8` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x5bb8b8` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x5bb8b8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x5bb8b8` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x5bb8b8` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x5bb8b8` | **CAST** | `(unique, 0x10002e19, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4413 | `0x5bb8bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4414 | `0x5bb8c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4415 | `0x5bb8c4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10002e21, 8), (unique, 0x10002e29, 8)` | Direct function call |
| 4416 | `0x5bb8c4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4417 | `0x5bb8c4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x5bb8c4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x5bb8c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x5bb8c4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x5bb8c4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x5bb8c4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x5bb8c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x5bb8c4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x5bb8c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x5bb8c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x5bb8c4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x5bb8c4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x5bb8c4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x5bb8c4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x5bb8c4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x5bb8c4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x5bb8c4` | **CAST** | `(unique, 0x10002e21, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4448 | `0x5bb8c4` | **CAST** | `(unique, 0x10002e29, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4449 | `0x5bb8c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 4450 | `0x5bb8cc` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4451 | `0x5bb8d4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002e31, 8)` | Direct function call |
| 4452 | `0x5bb8d4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x5bb8d4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5040, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x5bb8d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x5bb8d4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x5bb8d4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x5bb8d4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x5bb8d4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x5bb8d4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x5bb8d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x5bb8d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x5bb8d4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x5bb8d4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x5bb8d4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x5bb8d4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x5bb8d4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x5bb8d4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x5bb8d4` | **CAST** | `(unique, 0x10002e31, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4483 | `0x5bb8d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 4484 | `0x5bb8dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4485 | `0x5bb8e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10002e39, 8), (unique, 0x10002e41, 8)` | Direct function call |
| 4486 | `0x5bb8e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4487 | `0x5bb8e0` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x5bb8e0` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x5bb8e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x5bb8e0` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x5bb8e0` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x5bb8e0` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x5bb8e0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x5bb8e0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x5bb8e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x5bb8e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x5bb8e0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x5bb8e0` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x5bb8e0` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x5bb8e0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x5bb8e0` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x5bb8e0` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x5bb8e0` | **CAST** | `(unique, 0x10002e39, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4518 | `0x5bb8e0` | **CAST** | `(unique, 0x10002e41, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4519 | `0x5bb8e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4520 | `0x5bb8e8` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4521 | `0x5bb8f4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10002e49, 8)` | Direct function call |
| 4522 | `0x5bb8f4` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x5bb8f4` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x5bb8f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x5bb8f4` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x5bb8f4` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x5bb8f4` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x5bb8f4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x5bb8f4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x5bb8f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x5bb8f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x5bb8f4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x5bb8f4` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x5bb8f4` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x5bb8f4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x5bb8f4` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x5bb8f4` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x5bb8f4` | **CAST** | `(unique, 0x10002e49, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4553 | `0x5bb904` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb950, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 4554 | `0x5bb90c` | **BRANCH** | `` | `(ram, 0x5bb92c, 1)` | Unconditional jump to target address |
| 4555 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(register, 0x5000, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4556 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4557 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (stack, 0xfffffffffffffed8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4558 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4559 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4560 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4561 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4562 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4563 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4564 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4565 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4566 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4567 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4568 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4569 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4570 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4571 | `0x5bb92c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4572 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4573 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4574 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4575 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4576 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4577 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4578 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4579 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4580 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4581 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (ram, 0xdc7ef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4582 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4583 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (ram, 0xe21714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4584 | `0x5bb92c` | **MULTIEQUAL** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (ram, 0xe21718, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4585 | `0x5bb92c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4586 | `0x5bb930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4587 | `0x5bb934` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10002e61, 8), (unique, 0x10002e69, 8)` | Direct function call |
| 4588 | `0x5bb934` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4589 | `0x5bb934` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4590 | `0x5bb934` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4591 | `0x5bb934` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x5bb934` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x5bb934` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x5bb934` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x5bb934` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x5bb934` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x5bb934` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x5bb934` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x5bb934` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x5bb934` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x5bb934` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x5bb934` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x5bb934` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x5bb934` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x5bb934` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x5bb934` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x5bb934` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x5bb934` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x5bb934` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x5bb934` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x5bb934` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x5bb934` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x5bb934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x5bb934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x5bb934` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x5bb934` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x5bb934` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x5bb934` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x5bb934` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x5bb934` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x5bb934` | **CAST** | `(unique, 0x10002e61, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4622 | `0x5bb934` | **CAST** | `(unique, 0x10002e69, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4623 | `0x5bb938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001481, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4624 | `0x5bb938` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x5bb938` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x5bb938` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x5bb938` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x5bb938` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x5bb938` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x5bb938` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x5bb938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x5bb938` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x5bb938` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x5bb938` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x5bb938` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x5bb938` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x5bb938` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x5bb938` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x5c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x5bb938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4640 | `0x5bb938` | **PTRSUB** | `(unique, 0x10001481, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4641 | `0x5bb93c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4642 | `0x5bb93c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 4643 | `0x5bb940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4644 | `0x5bb940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 4645 | `0x5bb948` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4646 | `0x5bb948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 4647 | `0x5bb94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff40, 4)` | Store value to memory address |
| 4648 | `0x5bb94c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x5bb94c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x5bb94c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x5bb94c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4652 | `0x5bb94c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4653 | `0x5bb94c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4654 | `0x5bb94c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4655 | `0x5bb94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4656 | `0x5bb94c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4657 | `0x5bb94c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4658 | `0x5bb94c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4659 | `0x5bb94c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4660 | `0x5bb94c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4661 | `0x5bb94c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4662 | `0x5bb94c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4663 | `0x5bb94c` | **PTRSUB** | `(unique, 0x100014a1, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4664 | `0x5bb94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4665 | `0x5bb950` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4666 | `0x5bb954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4667 | `0x5bb954` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4668 | `0x5bb954` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4669 | `0x5bb954` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4670 | `0x5bb954` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4671 | `0x5bb954` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4672 | `0x5bb954` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4673 | `0x5bb954` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4674 | `0x5bb954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4675 | `0x5bb954` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4676 | `0x5bb954` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4677 | `0x5bb954` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4678 | `0x5bb954` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4679 | `0x5bb954` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4680 | `0x5bb954` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4681 | `0x5bb954` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4682 | `0x5bb954` | **PTRSUB** | `(unique, 0x100014b1, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4683 | `0x5bb954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4684 | `0x5bb95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff30, 4)` | Store value to memory address |
| 4685 | `0x5bb95c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x5bb95c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x5bb95c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x5bb95c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x5bb95c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x5bb95c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x5bb95c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x5bb95c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x5bb95c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x5bb95c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x5bb95c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x5bb95c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x5bb95c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x5bb95c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x5bb95c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x5bb95c` | **PTRSUB** | `(unique, 0x100014c1, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4701 | `0x5bb95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014c1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4702 | `0x5bb960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 4703 | `0x5bb964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4704 | `0x5bb964` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x5bb964` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x5bb964` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4707 | `0x5bb964` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4708 | `0x5bb964` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4709 | `0x5bb964` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4710 | `0x5bb964` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4711 | `0x5bb964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4712 | `0x5bb964` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4713 | `0x5bb964` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4714 | `0x5bb964` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4715 | `0x5bb964` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4716 | `0x5bb964` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4717 | `0x5bb964` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4718 | `0x5bb964` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4719 | `0x5bb964` | **PTRSUB** | `(unique, 0x100014d1, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4720 | `0x5bb964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014d1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4721 | `0x5bb968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 4722 | `0x5bb96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4723 | `0x5bb96c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4724 | `0x5bb96c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4725 | `0x5bb96c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4726 | `0x5bb96c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4727 | `0x5bb96c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4728 | `0x5bb96c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4729 | `0x5bb96c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4730 | `0x5bb96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4731 | `0x5bb96c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4732 | `0x5bb96c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x5bb96c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x5bb96c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x5bb96c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x5bb96c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x5bb96c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x5bb96c` | **PTRSUB** | `(unique, 0x100014e1, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4739 | `0x5bb96c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4740 | `0x5bb970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4741 | `0x5bb970` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x5bb970` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x5bb970` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x5bb970` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x5bb970` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x5bb970` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x5bb970` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x5bb970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x5bb970` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x5bb970` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x5bb970` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x5bb970` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x5bb970` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x5bb970` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4755 | `0x5bb970` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4756 | `0x5bb970` | **PTRSUB** | `(unique, 0x100014f1, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4757 | `0x5bb970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014f1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4758 | `0x5bb978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff48, 4)` | Store value to memory address |
| 4759 | `0x5bb978` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x5bb978` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x5bb978` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x5bb978` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x5bb978` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x5bb978` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x5bb978` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x5bb978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x5bb978` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x5bb978` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x5bb978` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x5bb978` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x5bb978` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x5bb978` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x5bb978` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x5bb978` | **PTRSUB** | `(unique, 0x10001501, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4775 | `0x5bb978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001501, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4776 | `0x5bb980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff38, 4)` | Store value to memory address |
| 4777 | `0x5bb980` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x5bb980` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x5bb980` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x5bb980` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x5bb980` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x5bb980` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x5bb980` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4784 | `0x5bb980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4785 | `0x5bb980` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4786 | `0x5bb980` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4787 | `0x5bb980` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4788 | `0x5bb980` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4789 | `0x5bb980` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4790 | `0x5bb980` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4791 | `0x5bb980` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4792 | `0x5bb980` | **PTRSUB** | `(unique, 0x10001511, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4793 | `0x5bb980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001511, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4794 | `0x5bb984` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4795 | `0x5bb988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff50, 4)` | Store value to memory address |
| 4796 | `0x5bb988` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4797 | `0x5bb988` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4798 | `0x5bb988` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4799 | `0x5bb988` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4800 | `0x5bb988` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4801 | `0x5bb988` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4802 | `0x5bb988` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4803 | `0x5bb988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4804 | `0x5bb988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4805 | `0x5bb988` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4806 | `0x5bb988` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4807 | `0x5bb988` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4808 | `0x5bb988` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4809 | `0x5bb988` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4810 | `0x5bb988` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x5f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4811 | `0x5bb988` | **PTRSUB** | `(unique, 0x10001521, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4812 | `0x5bb988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001521, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4813 | `0x5bb98c` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4814 | `0x5bb990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff54, 4)` | Store value to memory address |
| 4815 | `0x5bb990` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4816 | `0x5bb990` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x5bb990` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x5bb990` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x5bb990` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x5bb990` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x5bb990` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x5bb990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x5bb990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x5bb990` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x5bb990` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x5bb990` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x5bb990` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x5bb990` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x5bb990` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x5bb990` | **PTRSUB** | `(unique, 0x10001531, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4831 | `0x5bb990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001531, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4832 | `0x5bb998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff58, 4)` | Store value to memory address |
| 4833 | `0x5bb998` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4834 | `0x5bb998` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4835 | `0x5bb998` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4836 | `0x5bb998` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4837 | `0x5bb998` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4838 | `0x5bb998` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4839 | `0x5bb998` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4840 | `0x5bb998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4841 | `0x5bb998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4842 | `0x5bb998` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4843 | `0x5bb998` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4844 | `0x5bb998` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4845 | `0x5bb998` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4846 | `0x5bb998` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4847 | `0x5bb998` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4848 | `0x5bb998` | **PTRSUB** | `(unique, 0x10001541, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4849 | `0x5bb998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001541, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4850 | `0x5bb9a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 4851 | `0x5bb9a4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 4852 | `0x5bb9a4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 4853 | `0x5bb9a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xb992ccf7, 4)` | Floating-point multiplication |
| 4854 | `0x5bb9a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4855 | `0x5bb9b0` | **CALLOTHER** | `(unique, 0x10002e81, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 4856 | `0x5bb9b0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002e81, 4)` | Type cast without changing bit representation |
| 4857 | `0x5bb9b8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 4858 | `0x5bb9b8` | **CBRANCH** | `` | `(ram, 0x5bb9bc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 4859 | `0x5bb9b8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4860 | `0x5bb9bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 4861 | `0x5bb9bc` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4862 | `0x5bb9bc` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4863 | `0x5bb9bc` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4864 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 8)` | `(stack, 0xfffffffffffffed8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x5bb9bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x5bb9bc` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x5bb9bc` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x5bb9bc` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4882 | `0x5bb9bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4883 | `0x5bb9bc` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4884 | `0x5bb9bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x5bb9bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x5bb9bc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x5bb9bc` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x5bb9bc` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x5bb9bc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x5bb9bc` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x5bb9bc` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x5bb9c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 4893 | `0x5bb9cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4894 | `0x5bb9cc` | **PTRSUB** | `(unique, 0x10001551, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4895 | `0x5bb9cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001551, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4896 | `0x5bb9d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer subtraction |
| 4897 | `0x5bb9d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4898 | `0x5bb9d4` | **PTRSUB** | `(unique, 0x10001561, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4899 | `0x5bb9d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001561, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4900 | `0x5bb9d8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10002e85, 4)` | P-code operation |
| 4901 | `0x5bb9d8` | **CAST** | `(unique, 0x10002e85, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 4902 | `0x5bb9dc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 4903 | `0x5bb9dc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 4904 | `0x5bb9e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4905 | `0x5bb9e0` | **PTRSUB** | `(unique, 0x10001571, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4906 | `0x5bb9e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001571, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4907 | `0x5bb9e4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4908 | `0x5bb9e4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xf, 4)` | Bitwise AND |
| 4909 | `0x5bb9e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 4910 | `0x5bb9ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 4911 | `0x5bb9f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x81f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 4912 | `0x5bb9f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4913 | `0x5bb9f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4914 | `0x5bb9f8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10002e89, 4)` | P-code operation |
| 4915 | `0x5bb9f8` | **CAST** | `(unique, 0x10002e89, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 4916 | `0x5bb9fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4917 | `0x5bb9fc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4918 | `0x5bba00` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10002e8d, 4)` | P-code operation |
| 4919 | `0x5bba00` | **CAST** | `(unique, 0x10002e8d, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 4920 | `0x5bba04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 4921 | `0x5bba04` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4922 | `0x5bba0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4923 | `0x5bba0c` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4924 | `0x5bba0c` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4925 | `0x5bba0c` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4926 | `0x5bba0c` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4927 | `0x5bba0c` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4928 | `0x5bba0c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4929 | `0x5bba0c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4930 | `0x5bba0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4931 | `0x5bba0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4932 | `0x5bba0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4933 | `0x5bba0c` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4934 | `0x5bba0c` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4935 | `0x5bba0c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4936 | `0x5bba0c` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4937 | `0x5bba0c` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x683, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4938 | `0x5bba0c` | **PTRSUB** | `(unique, 0x10001581, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4939 | `0x5bba0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001581, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4940 | `0x5bba10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4941 | `0x5bba10` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4942 | `0x5bba10` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4943 | `0x5bba10` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4944 | `0x5bba10` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4945 | `0x5bba10` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4946 | `0x5bba10` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4947 | `0x5bba10` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4948 | `0x5bba10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4949 | `0x5bba10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4950 | `0x5bba10` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4951 | `0x5bba10` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4952 | `0x5bba10` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4953 | `0x5bba10` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4954 | `0x5bba10` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4955 | `0x5bba10` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4956 | `0x5bba10` | **PTRSUB** | `(unique, 0x10001591, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4957 | `0x5bba10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001591, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4958 | `0x5bba14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 4959 | `0x5bba14` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4960 | `0x5bba14` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4961 | `0x5bba14` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4962 | `0x5bba14` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4963 | `0x5bba14` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4964 | `0x5bba14` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4965 | `0x5bba14` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4966 | `0x5bba14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4967 | `0x5bba14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4968 | `0x5bba14` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4969 | `0x5bba14` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4970 | `0x5bba14` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4971 | `0x5bba14` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4972 | `0x5bba14` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4973 | `0x5bba14` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4974 | `0x5bba14` | **PTRSUB** | `(unique, 0x100015a1, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 4975 | `0x5bba14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015a1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4976 | `0x5bba18` | **CBRANCH** | `` | `(ram, 0x5bba4c, 1), (unique, 0x100004de, 1)` | Conditional branch based on boolean condition |
| 4977 | `0x5bba18` | **FLOAT_LESS** | `(unique, 0x100004de, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4978 | `0x5bba1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4979 | `0x5bba1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 4980 | `0x5bba20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 4981 | `0x5bba24` | **CBRANCH** | `` | `(ram, 0x5bba4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4982 | `0x5bba34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 4983 | `0x5bba38` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4984 | `0x5bba3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x19, 4)` | Integer addition |
| 4985 | `0x5bba44` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x95, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 4986 | `0x5bba44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 4987 | `0x5bba44` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x96, 4)` | Direct copy/assignment of a value |
| 4988 | `0x5bba44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4989 | `0x5bba48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 4990 | `0x5bba48` | **INDIRECT** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4991 | `0x5bba48` | **INDIRECT** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4992 | `0x5bba48` | **INDIRECT** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4993 | `0x5bba48` | **INDIRECT** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4994 | `0x5bba48` | **INDIRECT** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4995 | `0x5bba48` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4996 | `0x5bba48` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4997 | `0x5bba48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4998 | `0x5bba48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4999 | `0x5bba48` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5000 | `0x5bba48` | **INDIRECT** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5001 | `0x5bba48` | **INDIRECT** | `(ram, 0xdc7ef8, 4)` | `(ram, 0xdc7ef8, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5002 | `0x5bba48` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5003 | `0x5bba48` | **INDIRECT** | `(ram, 0xe21714, 4)` | `(ram, 0xe21714, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5004 | `0x5bba48` | **INDIRECT** | `(ram, 0xe21718, 4)` | `(ram, 0xe21718, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5005 | `0x5bba48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 5006 | `0x5bba4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5007 | `0x5bba4c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 5008 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0xcbb950, 4)` | `(ram, 0xcbb950, 4), (ram, 0xcbb950, 4), (ram, 0xcbb950, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5009 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0xcbb954, 1)` | `(ram, 0xcbb954, 1), (ram, 0xcbb954, 1), (ram, 0xcbb954, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5010 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0x986364, 4)` | `(ram, 0x986364, 4), (ram, 0x986364, 4), (ram, 0x986364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5011 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0x98e6bc, 4)` | `(ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4), (ram, 0x98e6bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5012 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0x9f2168, 4)` | `(ram, 0x9f2168, 4), (ram, 0x9f2168, 4), (ram, 0x9f2168, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5013 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5014 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 5015 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5016 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5017 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5018 | `0x5bba4c` | **MULTIEQUAL** | `(ram, 0xdc7ef4, 4)` | `(ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4), (ram, 0xdc7ef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |

---

[Next part →](CCamera_Process_0x5bab78_2.md)