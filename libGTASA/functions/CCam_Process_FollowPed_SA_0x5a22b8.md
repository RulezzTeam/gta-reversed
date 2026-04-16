_Part 1 of 4_ | [Next part](CCam_Process_FollowPed_SA_0x5a22b8_2.md)

---

# Function: `Process_FollowPed_SA`

> **Qualified Name:** `CCam::Process_FollowPed_SA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a22b8` |
| **Signature** | `void Process_FollowPed_SA(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bScriptSetAngles)` |
| **Return Type** | `void` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1788 |
| **Body Range** | `0x5a22b8` .. `0x5a3ea7` |

## Function Metadata

**Comment:**

Camera.cpp:3267
DWARF DIE: 958394
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process_FollowPed_SA(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bScriptSetAngles)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5a22b8
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: void Process_FollowPed_SA(CCam * this, CVector * ThisCamsTarget, float TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bScriptSetAngles)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: GetUsingParachute @ 0x319570 | CPedIntelligence
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetTaskJetPack @ 0x31c7f0 | CPedIntelligence
 * CALLEE: GetJetpackHover @ 0x331350 | CPad
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: IsFlyingRCVehicle @ 0x3209c0 | CPad
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: ClearMouseHistory @ 0x324100 | CPad
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetForceCameraBehindPlayer @ 0x31e7a0 | CPad
 * CALLEE: AimWeaponLeftRight @ 0x327f20 | CPad
 * CALLEE: AimWeaponUpDown @ 0x31d7e0 | CPad
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: GetPedWalkLeftRight @ 0x321a40 | CPad
 * CALLEE: GetPedWalkUpDown @ 0x31fc20 | CPad
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: GetTaskClimb @ 0x31bec0 | CPedIntelligence
 * CALLEE: GetCameraStickModifier @ 0x3237b0 | CTaskSimpleClimb
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetCameraStickModifier @ 0x324680 | CTaskComplexEnterCar
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: CPed * | CPed
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: CPad * | CPad
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 * TYPE: CCamera * | CCamera
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: eVisibleArea | eVisibleArea
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:3267
   DWARF DIE: 958394
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process_FollowPed_SA(CCam * this, CVector * ThisCamsTarget, float
   TargetOrientation, float SpeedVar, float SpeedVarDesired, bool bScriptSetAngles) */

void __thiscall
CCam::Process_FollowPed_SA
          (CCam *this,CVector *ThisCamsTarget,float TargetOrientation,float SpeedVar,
          float SpeedVarDesired,bool bScriptSetAngles)

{
  CPedFlags *pCVar1;
  CSimpleTransform *pCVar2;
  int32 iVar3;
  eVisibleArea eVar4;
  uint32 uVar5;
  RwReal RVar6;
  RwReal RVar7;
  RwReal RVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  Int16 IVar14;
  int16 iVar15;
  HIDInputType HVar16;
  int iVar17;
  CPad *pCVar18;
  CTaskSimpleSwim *pCVar19;
  CTaskSimpleDuck *pCVar20;
  CVehicle *pCVar21;
  CTaskSimpleJetPack *pCVar22;
  CPad *pCVar23;
  CTaskSimpleUseGun *pCVar24;
  CPlayerPed *pCVar25;
  CTaskSimpleClimb *pCVar26;
  CTask *pCVar27;
  CTaskComplexEnterCar *this_00;
  CCamera *this_01;
  char cVar28;
  uint uVar29;
  CMatrix *pCVar30;
  CPhysical *pCVar31;
  CEntity *pCVar32;
  long lVar33;
  CPed *pPed;
  CPedIntelligence *this_02;
  float *fBeta;
  float *fAlpha;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  float fVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  float fVar44;
  float fVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  float fVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  float fVar54;
  undefined4 uVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float local_f4;
  RwV3d local_d0;
  float local_c0;
  float local_bc;
  bool local_b8 [4];
  bool local_b4 [4];
  RwV3d local_b0;
  
                    /* Unresolved local var: float AMOUNT_OF_SPEED_TO_ADD@[???]
                       Unresolved local var: float HEADING_TOWARD_PLAYER_BETA_LIMIT@[???]
                       Unresolved local var: float FORCE_CAM_SPEED_MULT@[???]
                       Unresolved local var: float FORCE_CAM_CAP_MULT@[???]
                       Unresolved local var: float HEADING_TOWARD_PLAYER_FOR_ALPHA@[???]
                       Unresolved local var: float HEADING_TOWARD_PLAYER_ALPHA_MAX@[???]
                       Unresolved local var: float HEADING_TOWARD_PLAYER_ALPHA_RATE@[???]
                       Unresolved local var: float FORCE_CAM_ALPHA_SPEED_MULT@[???]
                       Unresolved local var: float FORCE_CAM_ALPHA_CAP_MULT@[???]
                       Unresolved local var: float gAlphaTol@[???]
                       Unresolved local var: float gBetaTol@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CPedIntelligence * pIntelligence@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: float distToPlayer@[???]
                       Unresolved local var: int32 nType@[???]
                       Unresolved local var: bool bIsGettingIntoCar@[???]
                       Unresolved local var: float fMinDistance@[???]
                       Unresolved local var: float fCamDistance@[???]
                       Unresolved local var: float fMinFollowDist@[???]
                       Unresolved local var: float fUpLimit@[???]
                       Unresolved local var: float fDownLimit@[???]
                       Unresolved local var: float fCamAlpha@[???]
                       Unresolved local var: float fForceCamAlphaMult@[???]
                       Unresolved local var: float fForceCamBetaMult@[???]
                       Unresolved local var: float fFollowDist@[???]
                       Unresolved local var: float fTempLength@[???]
                       Unresolved local var: float fTargetBeta@[???]
                       Unresolved local var: float fHeadingBeta@[???]
                       Unresolved local var: float fTargetDiff@[???]
                       Unresolved local var: float fDiffMult@[???]
                       Unresolved local var: float fDiffCap@[???]
                       Unresolved local var: float fTargetAlpha@[???]
                       Unresolved local var: bool bTouchInputX@[???]
                       Unresolved local var: float StickBetaOffset@[???]
                       Unresolved local var: bool bTouchInputY@[???]
                       Unresolved local var: float StickAlphaOffset@[???]
                       Unresolved local var: float fCamControlBetaSpeed@[???]
                       Unresolved local var: float dA@[???]
                       Unresolved local var: float dB@[???]
                       Unresolved local var: CVector vecTargetCoords@[???]
                       Unresolved local var: bool bProcessedIdleCam@[???] */
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if (((byte)(((CPed *)this->CamTargetEntity)->super_CPhysical).super_CEntity.m_info & 7) != 3) {
    return;
  }
  bVar12 = CPed::IsPlayer((CPed *)this->CamTargetEntity);
  if (!bVar12) {
    return;
  }
  pPed = (CPed *)this->CamTargetEntity;
  pCVar18 = CPad::GetPad(0);
  this_02 = pPed->m_pPedIntelligence;
  if (pPed->m_nPedType == 1) {
    pCVar18 = CPad::GetPad(1);
  }
  eVar4 = CGame::currArea;
  local_b0.z = (ThisCamsTarget->super_RwV3d).z;
  bVar12 = CGame::currArea != AREA_MAIN_MAP;
  local_b0.x = (ThisCamsTarget->super_RwV3d).x;
  local_b0.y = (ThisCamsTarget->super_RwV3d).y;
  fVar56 = PEDCAM_SET[bVar12].fBaseCamDist;
                    /* Begin: inline bool GetIsStanding(CPed * this) */
  pCVar1 = &pPed->m_nPedFlags;
  fVar61 = fVar56;
  if ((TheCamera.m_nPedZoom == 3) &&
     (((undefined1  [16])*pCVar1 & (undefined1  [16])0x1) == (undefined1  [16])0x0)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: bool bIsParachuting@[???] */
    bVar13 = CPedIntelligence::GetUsingParachute(this_02);
    fVar61 = fVar56 + fVar56;
    if (!bVar13) {
      fVar61 = fVar56;
    }
  }
  fVar61 = fVar61 + TheCamera.m_fPedZoomSmoothed;
  fVar57 = PEDCAM_SET[bVar12].fMinFollowDist;
  fVar58 = PEDCAM_SET[bVar12].fUpLimit;
  fVar34 = PEDCAM_SET[bVar12].fDownLimit;
  fVar60 = PEDCAM_SET[bVar12].fBaseCamZ;
  fVar56 = fVar61;
  if (fVar61 <= gLastCamDist) {
    fVar56 = PEDCAM_SET[bVar12].fMinDist;
  }
  if (TheCamera.m_nPedZoom == 3) {
    fVar35 = this->m_fTargetZoomThreeZExtra;
LAB_005a2428:
    fVar60 = fVar60 + fVar35;
  }
  else {
    if (TheCamera.m_nPedZoom == 2) {
      if (eVar4 == AREA_MAIN_MAP) {
        fVar35 = this->m_fTargetZoomTwoZExtra;
      }
      else {
        fVar35 = this->m_fTargetZoomTwoInteriorZExtra;
      }
      goto LAB_005a2428;
    }
    if (TheCamera.m_nPedZoom == 1) {
      fVar35 = this->m_fTargetZoomOneZExtra;
      goto LAB_005a2428;
    }
  }
  gLastCamDist = fVar61;
  pCVar19 = CPedIntelligence::GetTaskSwim(this_02);
  if (pCVar19 == (CTaskSimpleSwim *)0x0) {
    pCVar22 = CPedIntelligence::GetTaskJetPack(this_02);
    fVar35 = 0.0;
    if (pCVar22 == (CTaskSimpleJetPack *)0x0) {
      local_f4 = 0.0;
    }
    else {
                    /* Begin: inline bool GetIsStanding(CPed * this) */
      local_f4 = 0.0;
      if ((undefined1  [16])((undefined1  [16])*pCVar1 & (undefined1  [16])0x1) ==
          (undefined1  [16])0x0) {
        bVar13 = CPad::GetJetpackHover(pCVar18);
        local_f4 = 0.0;
        fVar35 = local_f4;
        if (!bVar13) {
          local_f4 = 3.0;
          fVar35 = 0.5;
        }
      }
    }
  }
  else {
    pCVar19 = CPedIntelligence::GetTaskSwim(this_02);
    local_f4 = 0.0;
    fVar35 = local_f4;
    if (pCVar19->m_nSwimState != 0) {
      fVar35 = 1.0;
    }
    pCVar19 = CPedIntelligence::GetTaskSwim(this_02);
    if (pCVar19->m_nSwimState != 4) {
      local_f4 = 0.5;
    }
  }
  cVar28 = this->ResetStatics;
  if (TheCamera.m_uiTransitionState == '\0') {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float fDesiredFOV@[???] */
    if ((bool)cVar28 == false) {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: float fRate@[???]
                       Begin: inline float GetTimeStep(void) */
      fVar44 = CTimer::ms_fTimeStep + this->FOV;
      if ((70.0 <= fVar44) && (fVar44 = this->FOV - CTimer::ms_fTimeStep, fVar44 <= 70.0)) {
        fVar44 = 70.0;
      }
      cVar28 = '\0';
      this->FOV = fVar44;
    }
    else {
      this->FOV = 70.0;
      cVar28 = '\x01';
    }
  }
  fVar64 = PEDCAM_SET[bVar12].fTargetOffsetZ + local_b0.z;
  fVar44 = fVar61;
  if (fVar61 <= fVar57) {
    fVar44 = fVar57;
  }
  local_b0.z = fVar64;
  if (cVar28 == '\0') {
                    /* Begin: inline bool GetCamDirectlyBehind(CCamera * this) */
    pCVar25 = FindPlayerPed(-1);
                    /* Begin: lexical_block_19_0 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
    if ((pCVar25 != (CPlayerPed *)0x0) &&
       (pCVar21 = FindPlayerVehicle(-1,false), pCVar21 != (CVehicle *)0x0)) {
      if (1 < pCVar21->m_vehicleType - 3U) {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
        pCVar23 = currentPad;
        if (currentPad == (CPad *)0x0) {
          pCVar23 = CPad::GetPad(0);
        }
        bVar13 = CPad::IsFlyingRCVehicle(pCVar23);
        if (!bVar13) goto LAB_005a2694;
      }
      goto LAB_005a2540;
    }
LAB_005a2694:
    fVar57 = CTimer::ms_fTimeStep;
    if ((TheCamera.m_bCamDirectlyInFront != false || TheCamera.m_bCamDirectlyBehind != false) ||
       (bScriptSetAngles)) goto LAB_005a2540;
    pCVar31 = pPed->m_pGroundPhysical;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((pCVar31 != (CPhysical *)0x0) &&
       (((((byte)(pCVar31->super_CEntity).m_info & 7) == 2 &&
         (*(int *)&pCVar31[4].m_listEntryInfo.m_pHead == 6)) ||
        ((pCVar32 = pCVar31->m_pAttachToEntity, pCVar32 != (CEntity *)0x0 &&
         ((((byte)pCVar32->m_info & 7) == 2 && (*(int *)&pCVar32[0x13].super_CPlaceable.m_pMat == 6)
          ))))))) {
                    /* Begin: lexical_block_24
                       Unresolved local var: float fMagnitude@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar59 = (pCVar31->m_vecMoveSpeed).super_RwV3d.x;
      fVar38 = (pCVar31->m_vecMoveSpeed).super_RwV3d.y;
      fVar45 = (pCVar31->m_vecMoveSpeed).super_RwV3d.z;
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline float GetTimeStep(void) */
      fVar37 = SQRT(fVar38 * fVar38 + fVar59 * fVar59 + fVar45 * fVar45);
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar50 = this->m_aTargetHistoryPos[0].super_RwV3d.y;
      fVar36 = this->m_aTargetHistoryPos[0].super_RwV3d.z;
      fVar37 = (fVar37 + -0.01) / fVar37;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar38 = fVar38 * fVar37 * CTimer::ms_fTimeStep;
      fVar45 = fVar45 * fVar37 * CTimer::ms_fTimeStep;
      this->m_aTargetHistoryPos[0].super_RwV3d.x =
           this->m_aTargetHistoryPos[0].super_RwV3d.x + fVar59 * fVar37 * CTimer::ms_fTimeStep;
      this->m_aTargetHistoryPos[0].super_RwV3d.y = fVar50 + fVar38;
      this->m_aTargetHistoryPos[0].super_RwV3d.z = fVar36 + fVar45;
      pCVar31 = pPed->m_pGroundPhysical;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar38 = this->m_aTargetHistoryPos[1].super_RwV3d.y;
      fVar36 = this->m_aTargetHistoryPos[1].super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar45 = (pCVar31->m_vecMoveSpeed).super_RwV3d.y;
      fVar59 = (pCVar31->m_vecMoveSpeed).super_RwV3d.z;
      this->m_aTargetHistoryPos[1].super_RwV3d.x =
           this->m_aTargetHistoryPos[1].super_RwV3d.x +
           fVar57 * fVar37 * (pCVar31->m_vecMoveSpeed).super_RwV3d.x;
      this->m_aTargetHistoryPos[1].super_RwV3d.y = fVar38 + fVar57 * fVar37 * fVar45;
      this->m_aTargetHistoryPos[1].super_RwV3d.z = fVar36 + fVar57 * fVar37 * fVar59;
    }
  }
  else {
LAB_005a2540:
    if (bScriptSetAngles) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar30 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar30 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar30->tx;
      }
      vecPedPosEst.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
      vecPedPosEst.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
      vecPedPosEst.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y;
      vecPedPosTrend.super_RwV3d.x = 0.0;
      vecPedPosTrend.super_RwV3d.y = 0.0;
      vecPedPosTrend.super_RwV3d.z = 0.0;
      local_b0.x = (pCVar2->m_translate).super_RwV3d.x;
      local_b0.y = (pCVar2->m_translate).super_RwV3d.y;
      fVar64 = PEDCAM_SET[bVar12].fTargetOffsetZ + (pCVar2->m_translate).super_RwV3d.z;
      local_b0.z = fVar64;
    }
                    /* Begin: inline void ResetDuckingSystem(CCamera * this, CPed * pPed) */
    TheCamera.m_duckZMod = 0.0;
    TheCamera.m_duckZMod_Aim = 0.0;
                    /* Begin: inline bool ConsiderPedAsDucking(CCamera * this, CPed * pPed)
                       Unresolved local var: CTaskSimpleDuck * pTask@[???] */
    pCVar20 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
    if (((pCVar20 != (CTaskSimpleDuck *)0x0) &&
        (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) != 0)) && (pCVar20->m_bIsAborting == false))
    {
                    /* Begin: lexical_block_8_1
                       Unresolved local var: float speedSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar57 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar38 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar45 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      TheCamera.m_duckZMod_Aim = -0.35;
      TheCamera.m_duckZMod =
           (float)(&DAT_0084f418)
                  [1.0000001e-06 < fVar38 * fVar38 + fVar57 * fVar57 + fVar45 * fVar45];
    }
    this->Rotating = false;
    gForceCamBehindPlayer = false;
    this->m_bCollisionChecksOn = true;
    bVar13 = TheCamera.m_bJustCameOutOfGarage == false;
    if (bVar13 && !bScriptSetAngles) {
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      pCVar30 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar30 == (CMatrix *)0x0) {
        fVar57 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
      }
      else {
                    /* Begin: inline float ATan2(float y, float x) */
        fVar57 = atan2f(-pCVar30->xy,pCVar30->yy);
      }
      this->Beta = fVar57 + -1.5707964;
      if (TheCamera.m_bCamDirectlyInFront != false) {
        this->Beta = fVar57 + -1.5707964 + 3.1415927;
      }
    }
    this->BetaSpeed = 0.0;
    this->Distance = 1000.0;
    this->AlphaSpeed = 0.0;
    if (fVar61 == TheCamera.m_fPedZoomBase) {
      TheCamera.m_fPedZoomSmoothed = TheCamera.m_fPedZoomTotal;
      fVar61 = TheCamera.m_fPedZoomTotal;
    }
    if (bVar13 && !bScriptSetAngles) {
      this->Alpha = 0.0;
                    /* Begin: inline bool GetIsStanding(CPed * this) */
      fVar57 = 0.0;
      if ((undefined1  [16])((undefined1  [16])*pCVar1 & (undefined1  [16])0x1) !=
          (undefined1  [16])0x0) {
                    /* Begin: lexical_block_11
                       Unresolved local var: float fGroundNormalFwd@[???] */
        pCVar30 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        uVar39 = (pPed->m_vecGroundNormal).super_RwV3d.y;
        uVar42 = (pPed->m_vecGroundNormal).super_RwV3d.z;
        uVar46 = pCVar30->yy;
        uVar48 = pCVar30->zy;
        fVar57 = (float)uVar39 * (float)uVar46 +
                 pCVar30->xy * (pPed->m_vecGroundNormal).super_RwV3d.x +
                 (float)uVar42 * (float)uVar48;
        if (fVar57 <= -1.0) {
          fVar57 = -1.0;
        }
        fVar57 = (float)NEON_fminnm(fVar57,0x3f800000);
        fVar57 = asinf(fVar57);
        fVar57 = 0.0 - fVar57;
        this->Alpha = fVar57;
      }
    }
    else {
      fVar57 = this->Alpha;
    }
    fVar59 = this->Beta;
                    /* Begin: inline float Cos(float f) */
    fVar38 = cosf(fVar59);
                    /* Begin: inline float Cos(float f) */
    fVar45 = cosf(fVar57);
                    /* Begin: inline float Sin(float f) */
    fVar59 = sinf(fVar59);
                    /* Begin: inline float Sin(float f) */
    fVar57 = sinf(fVar57);
    (this->Front).super_RwV3d.x = -(fVar38 * fVar45);
    (this->Front).super_RwV3d.y = -(fVar45 * fVar59);
    (this->Front).super_RwV3d.z = fVar57;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    this->m_aTargetHistoryPos[0].super_RwV3d.z = fVar64 - fVar57 * fVar44;
    this->m_aTargetHistoryPos[0].super_RwV3d.x = local_b0.x + fVar38 * fVar45 * fVar44;
    this->m_aTargetHistoryPos[0].super_RwV3d.y = local_b0.y + fVar45 * fVar59 * fVar44;
    uVar5 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    this->m_aTargetHistoryPos[1].super_RwV3d.x = local_b0.x + fVar38 * fVar45 * fVar61;
    this->m_aTargetHistoryPos[1].super_RwV3d.y = local_b0.y + fVar45 * fVar59 * fVar61;
    this->m_aTargetHistoryPos[1].super_RwV3d.z = fVar64 - fVar57 * fVar61;
    this->m_nTargetHistoryTime[0] = uVar5;
    this->m_nCurrentHistoryPoints = 0;
    if (bVar13 && !bScriptSetAngles) {
      this->Alpha = -fVar60;
    }
    pCVar19 = CPedIntelligence::GetTaskSwim(this_02);
    if ((pCVar19 == (CTaskSimpleSwim *)0x0) ||
       (pCVar19 = CPedIntelligence::GetTaskSwim(this_02), pCVar19->m_nSwimState == 4)) {
      pCVar22 = CPedIntelligence::GetTaskJetPack(this_02);
      if (pCVar22 != (CTaskSimpleJetPack *)0x0) {
        fVar57 = -0.34906587;
        goto LAB_005a294c;
      }
    }
    else {
      fVar57 = -0.2617994;
LAB_005a294c:
      this->Alpha = fVar57 + this->Alpha;
    }
    pCVar23 = CPad::GetPad(0);
    CPad::ClearMouseHistory(pCVar23);
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  RVar6 = local_b0.x;
  RVar7 = local_b0.y;
  fVar57 = this->m_aTargetHistoryPos[0].super_RwV3d.y;
  fVar38 = this->m_aTargetHistoryPos[0].super_RwV3d.z;
  (this->Front).super_RwV3d.x = local_b0.x - this->m_aTargetHistoryPos[0].super_RwV3d.x;
  (this->Front).super_RwV3d.y = local_b0.y - fVar57;
  (this->Front).super_RwV3d.z = fVar64 - fVar38;
  CVector::Normalise(&this->Front);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar38 = RVar7 - this->m_aTargetHistoryPos[1].super_RwV3d.y;
  fVar57 = RVar6 - this->m_aTargetHistoryPos[1].super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar64 = fVar64 - this->m_aTargetHistoryPos[1].super_RwV3d.z;
  fVar57 = SQRT(fVar38 * fVar38 + fVar57 * fVar57 + fVar64 * fVar64);
  if (((fVar57 < fVar61) && (PEDCAM_SET[bVar12].fMinDist < fVar61)) &&
     (fVar61 = fVar56, fVar56 <= fVar57)) {
    fVar61 = fVar57;
  }
                    /* Begin: inline float ATan2(float y, float x) */
  fVar57 = atan2f(-(this->Front).super_RwV3d.x,(this->Front).super_RwV3d.y);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  pCVar30 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar57 = fVar57 + -1.5707964;
  fVar56 = fVar57 + 6.2831855;
  if (-3.1415927 <= fVar57) {
    fVar56 = fVar57;
  }
  if (pCVar30 == (CMatrix *)0x0) {
    fVar57 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar57 = atan2f(-pCVar30->xy,pCVar30->yy);
  }
  fVar57 = fVar57 + -1.5707964;
  if (fVar57 - fVar56 <= 3.1415927) {
    if (fVar57 - fVar56 < -3.1415927) {
      fVar64 = 6.2831855;
      goto LAB_005a2a6c;
    }
  }
  else {
    fVar64 = -6.2831855;
LAB_005a2a6c:
    fVar57 = fVar57 + fVar64;
  }
  bVar13 = CPad::GetForceCameraBehindPlayer(pCVar18);
  if (bVar13) {
    gForceCamBehindPlayer = true;
  }
  else {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((gForceCamBehindPlayer != false) &&
       ((((fVar64 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
          fVar38 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
          fVar45 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
          0.001 < fVar38 * fVar38 + fVar64 * fVar64 + fVar45 * fVar45 ||
          (ABS(fVar57 - fVar56) < 0.01)) ||
         (fVar64 = CPad::AimWeaponLeftRight(pCVar18,pPed,(bool *)0x0), fVar64 != 0.0)) ||
        (IVar14 = CPad::AimWeaponUpDown(pCVar18,pPed,(bool *)0x0), IVar14 != 0)))) {
      gForceCamBehindPlayer = false;
    }
  }
  fVar64 = CTimer::ms_fTimeStep;
  bVar13 = gForceCamBehindPlayer;
  if (((ABS(fVar57 - fVar56) < 2.9670596) || (fVar35 != 0.0)) || (gForceCamBehindPlayer != false)) {
                    /* Begin: inline float GetTimeStep(void) */
    fVar38 = PEDCAM_SET[bVar12].fDiffBetaSwing * CTimer::ms_fTimeStep;
    fVar45 = CTimer::ms_fTimeStep * PEDCAM_SET[bVar12].fDiffBetaSwingCap;
    if ((fVar35 == 0.0) && (gForceCamBehindPlayer == false)) {
      pCVar31 = pPed->m_pGroundPhysical;
      fVar35 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      if (pCVar31 == (CPhysical *)0x0) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar59 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        fVar37 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        fVar35 = fVar59 * fVar59 + fVar35 * fVar35 + fVar37 * fVar37;
      }
      else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar51 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
        uVar52 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        uVar53 = (pCVar31->m_vecMoveSpeed).super_RwV3d.y;
        uVar55 = (pCVar31->m_vecMoveSpeed).super_RwV3d.z;
        fVar35 = fVar35 - (pCVar31->m_vecMoveSpeed).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar35 = ((float)uVar51 - (float)uVar53) * ((float)uVar51 - (float)uVar53) + fVar35 * fVar35
                 + ((float)uVar52 - (float)uVar55) * ((float)uVar52 - (float)uVar55);
      }
                    /* Begin: inline float Sqrt(float f) */
                    /* Begin: inline float Min(float v1, float v2) */
      fVar38 = (float)NEON_fminnm(fVar38 * SQRT(fVar35),0x3f800000);
    }
    else {
      fVar38 = (float)NEON_fminnm(fVar38 * 0.5,0x3f800000);
      fVar45 = fVar45 + fVar45;
      if (fVar35 != 0.0) {
        fVar38 = fVar35 * fVar38;
        fVar45 = fVar35 * fVar45;
      }
    }
    fVar35 = (float)NEON_fminnm((fVar57 - fVar56) * fVar38,fVar45);
    if (fVar35 <= -fVar45) {
      fVar35 = -fVar45;
    }
  }
  else {
    fVar45 = 0.0;
    fVar38 = 0.0;
    fVar35 = 0.0;
  }
  fBeta = &this->Beta;
  fVar59 = *fBeta;
  fVar56 = fVar56 + fVar35;
  if (fVar56 <= fVar59 + 3.1415927) {
    if (fVar56 < fVar59 + -3.1415927) {
      fVar35 = 6.2831855;
      goto LAB_005a2c50;
    }
  }
  else {
    fVar35 = -6.2831855;
LAB_005a2c50:
    fVar56 = fVar56 + fVar35;
  }
  fVar36 = (this->Front).super_RwV3d.z;
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Max(float v1, float v2) */
  fVar37 = -1.0;
  fVar35 = 1.0;
  if (fVar36 <= 1.0) {
    fVar35 = fVar36;
  }
  if (-1.0 <= fVar35) {
    fVar37 = 1.0;
  }
  bVar9 = false;
  bVar10 = false;
  bVar11 = false;
  if (-1.0 <= fVar35) {
    bVar9 = false;
    bVar10 = false;
    bVar11 = true;
    if (!NAN(fVar36)) {
      bVar9 = fVar36 < 1.0;
      bVar10 = fVar36 == 1.0;
      bVar11 = false;
    }
  }
  if (bVar10 || bVar9 != bVar11) {
    fVar37 = fVar36;
  }
                    /* Begin: inline float ASin(float f) */
  fVar35 = asinf(fVar37);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if ((1.5707964 < ABS(fVar57 - fVar56)) &&
     (fVar37 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
     fVar36 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
     fVar50 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
     0.002 < fVar36 * fVar36 + fVar37 * fVar37 + fVar50 * fVar50)) {
                    /* Begin: lexical_block_45 - Disjoint
                       Unresolved local var: float fAlphaLimit@[???]
                       Unresolved local var: float fRate@[???] */
                    /* Begin: inline float Min(float v1, float v2) */
    fVar57 = (float)NEON_fminnm(((ABS(fVar57 - fVar56) + -1.5707964) * 1.2) / 1.5707964,0x3f800000);
    fVar37 = fVar57 * -1.2217305 + 1.5707964;
                    /* Begin: inline float Pow(float x, float y) */
    fVar57 = powf(0.9,fVar64);
    if (fVar35 <= fVar37) {
      if (fVar35 < -fVar37) {
        fVar35 = fVar35 * fVar57 - (fVar37 - fVar37 * fVar57);
      }
    }
    else {
      fVar35 = (fVar37 - fVar37 * fVar57) + fVar57 * fVar35;
    }
  }
                    /* Begin: inline bool GetIsStanding(CPed * this) */
  if ((local_f4 != 0.0) ||
     ((fVar57 = 0.0, bVar13 != false &&
      ((undefined1  [16])((undefined1  [16])*pCVar1 & (undefined1  [16])0x1) !=
       (undefined1  [16])0x0)))) {
                    /* Begin: lexical_block_46 - Disjoint
                       Unresolved local var: float fGroundAlpha@[???] */
    pCVar22 = CPedIntelligence::GetTaskJetPack(this_02);
    if (pCVar22 == (CTaskSimpleJetPack *)0x0) {
      pCVar19 = CPedIntelligence::GetTaskSwim(this_02);
      if (pCVar19 == (CTaskSimpleSwim *)0x0) {
                    /* Begin: inline bool GetIsStanding(CPed * this) */
        fVar57 = 0.0;
        if ((undefined1  [16])((undefined1  [16])*pCVar1 & (undefined1  [16])0x1) !=
            (undefined1  [16])0x0) {
                    /* Begin: lexical_block_46_1
                       Unresolved local var: float fGroundNormalFwd@[???] */
          pCVar30 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          uVar40 = (pPed->m_vecGroundNormal).super_RwV3d.y;
          uVar43 = (pPed->m_vecGroundNormal).super_RwV3d.z;
          uVar47 = pCVar30->yy;
          uVar49 = pCVar30->zy;
          fVar57 = (float)uVar40 * (float)uVar47 +
                   pCVar30->xy * (pPed->m_vecGroundNormal).super_RwV3d.x +
                   (float)uVar43 * (float)uVar49;
          if (fVar57 <= -1.0) {
            fVar57 = -1.0;
          }
          fVar57 = (float)NEON_fminnm(fVar57,0x3f800000);
          fVar57 = asinf(fVar57);
          fVar57 = -fVar57;
        }
      }
      else {
        fVar57 = -0.2617994;
      }
    }
    else {
      fVar57 = -0.34906587;
    }
    fVar36 = (float)NEON_fminnm(fVar38,0x3f800000);
    fVar37 = local_f4 * fVar45 * 4.0;
    fVar38 = local_f4 * fVar36;
    if (local_f4 == 0.0) {
      fVar37 = fVar45 * 4.0;
      fVar38 = fVar36;
    }
    fVar57 = (float)NEON_fminnm(fVar38 * (fVar57 - fVar35),fVar37);
    if (fVar57 <= -fVar37) {
      fVar57 = -fVar37;
    }
  }
  fVar38 = CTimer::ms_fTimeStep;
  fVar35 = (fVar35 + fVar57) - fVar60;
  fVar57 = fVar58;
  if ((fVar35 <= fVar58) && (fVar45 = -fVar34, fVar57 = fVar35, fVar35 < fVar45)) {
    fVar57 = fVar45;
  }
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
  fVar35 = powf(PEDCAM_SET[bVar12].fDiffAlphaRate,CTimer::ms_fTimeStep);
  fVar37 = PEDCAM_SET[bVar12].fDiffAlphaCap;
  fAlpha = &this->Alpha;
  fVar45 = *fAlpha;
  local_b4[0] = false;
  local_b8[0] = false;
  local_bc = CPad::AimWeaponLeftRight(pCVar18,pPed,local_b4);
  local_bc = local_bc * -2.6;
  IVar14 = CPad::AimWeaponUpDown(pCVar18,pPed,local_b8);
  local_c0 = (float)(int)IVar14 * 1.95;
  pCVar24 = CPedIntelligence::GetTaskUseGun(this_02);
                    /* Begin: inline bool GetIsFiring(CTaskSimpleUseGun * this) */
  if ((((pCVar24 != (CTaskSimpleUseGun *)0x0) &&
       (pCVar24 = CPedIntelligence::GetTaskUseGun(this_02),
       (byte)(pCVar24->m_nLastCommand | 1U) == 3)) &&
      (pCVar24 = CPedIntelligence::GetTaskUseGun(this_02),
      pCVar24->m_pWeaponInfo != (CWeaponInfo *)0x0)) &&
     ((pCVar24 = CPedIntelligence::GetTaskUseGun(this_02),
      ((byte)pCVar24->m_pWeaponInfo->m_nFlags >> 1 & 1) == 0 &&
      (iVar15 = CPad::GetPedWalkLeftRight(pCVar18), ABS(local_bc) < ABS((float)(int)iVar15))))) {
    iVar15 = CPad::GetPedWalkLeftRight(pCVar18);
    local_bc = (float)-(int)iVar15;
  }
  bVar13 = false;
  if ((local_bc == 0.0) && (bVar13 = false, !NAN(local_c0))) {
    bVar13 = local_c0 == 0.0;
  }
  if (fVar64 <= 1.0) {
    fVar64 = 1.0;
  }
  if (((!bVar13) && (iVar15 = CPad::GetPedWalkLeftRight(pCVar18), iVar15 == 0)) &&
     (iVar15 = CPad::GetPedWalkUpDown(pCVar18), iVar15 == 0)) {
                    /* Begin: lexical_block_55
                       Unresolved local var: CPed * pPlayerPed@[???]
                       Unresolved local var: CVector playerForward@[???]
                       Unresolved local var: CVector cameraForward@[???] */
    pCVar25 = FindPlayerPed(0);
    fVar36 = TheCamera.super_CPlaceable.m_transform.m_heading;
    pCVar30 = (pCVar25->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
    fVar63 = pCVar30->xy;
    fVar50 = pCVar30->yy;
    fVar54 = pCVar30->zy;
    if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
                    /* Begin: inline float Sin(float f) */
      fVar62 = sinf(TheCamera.super_CPlaceable.m_transform.m_heading);
      fVar62 = -fVar62;
                    /* Begin: inline float Cos(float f) */
      fVar36 = cosf(fVar36);
      fVar41 = 0.0;
    }
    else {
      fVar62 = (TheCamera.super_CPlaceable.m_pMat)->xy;
      fVar36 = (TheCamera.super_CPlaceable.m_pMat)->yy;
      fVar41 = (TheCamera.super_CPlaceable.m_pMat)->zy;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (0.3 < fVar63 * fVar62 + fVar36 * fVar50 + fVar41 * fVar54) {
                    /* Begin: lexical_block_55_3
                       Unresolved local var: CVector lookAtPos@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar2 = &(pCVar25->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar30 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar30->tx;
      }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_d0.x = (pCVar2->m_translate).super_RwV3d.x + fVar62 * 5.0;
      local_d0.y = (pCVar2->m_translate).super_RwV3d.y + fVar36 * 5.0;
      local_d0.z = (pCVar2->m_translate).super_RwV3d.z + fVar41 * 5.0;
      IKChainManager_c::LookAt
                (&g_ikChainMan,"FollowPedSA",&pCVar25->super_CPed,(CEntity *)0x0,0x5dc,-1,&local_d0,
                 '\0',0.25,500,3,'\0');
    }
  }
  fVar36 = this->FOV / 80.0;
  local_bc = local_bc * AIMWEAPON_STICK_SENS * AIMWEAPON_STICK_SENS * ABS(local_bc) *
             fVar36 * 0.071428575;
  local_c0 = local_c0 * AIMWEAPON_STICK_SENS * AIMWEAPON_STICK_SENS * ABS(local_c0) *
             fVar36 * 0.042857144;
  pCVar26 = CPedIntelligence::GetTaskClimb(this_02);
  if (pCVar26 == (CTaskSimpleClimb *)0x0) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar27 = CTaskManager::GetActiveTask(&this_02->m_taskManager);
    iVar17 = (*pCVar27->_vptr_CTask[5])();
    if (iVar17 == 0x2bd) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      this_00 = (CTaskComplexEnterCar *)CTaskManager::GetActiveTask(&this_02->m_taskManager);
      CTaskComplexEnterCar::GetCameraStickModifier
                (this_00,pPed,fVar61,fAlpha,fBeta,&local_c0,&local_bc);
    }
  }
  else {
    pCVar26 = CPedIntelligence::GetTaskClimb(this_02);
    CTaskSimpleClimb::GetCameraStickModifier(pCVar26,pPed,fAlpha,fBeta,&local_c0,&local_bc);
  }
                    /* Begin: inline float Pow(float x, float y) */
  fVar36 = powf(PEDCAM_SET[bVar12].fDiffBetaRate,CTimer::ms_fTimeStep);
  fVar50 = PEDCAM_SET[bVar12].fDiffBetaCap;
  fVar64 = (fVar56 - fVar59) / fVar64 + local_bc;
  fVar56 = fVar50;
  if ((fVar64 <= fVar50) && (fVar56 = fVar64, fVar64 < -fVar50)) {
    fVar56 = -fVar50;
  }
  fVar64 = fVar36 * this->BetaSpeed + fVar56 * (1.0 - fVar36);
  fVar56 = 0.0;
  if (0.0001 <= ABS(fVar64)) {
    fVar56 = fVar64;
  }
  this->BetaSpeed = fVar56;
  HVar16 = CHID::GetInputType();
  if ((HVar16 == HID_INPUT_TYPE_KEYBOARD) && (pCVar18->DisablePlayerControls == 0)) {
                    /* Begin: lexical_block_65 - Disjoint
                       Unresolved local var: float fSensitivityX@[???]
                       Unresolved local var: float fDiff@[???]
                       Unresolved local var: float fStickX@[???]
                       Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
                    /* Begin: inline int32 Get(MobileSetting setting) */
    local_bc = (this->FOV / -80.0) *
               CPad::NewMouseControllerState.m_AmountMoved.x *
               (((float)MobileSettings::settings[0x1f].value / 100.0) * 0.02 + 0.0005);
    if (((Process_FollowPed_SA(CVector_const&,float,float,float,bool)::fPedTargetBeta & 1) == 0) &&
       (iVar17 = __cxa_guard_acquire(&Process_FollowPed_SA(CVector_const&,float,float,float,bool)::
                                      fPedTargetBeta), iVar17 != 0)) {
      Process_FollowPed_SA::fPedTargetBeta = *fBeta;
      __cxa_guard_release(&Process_FollowPed_SA(CVector_const&,float,float,float,bool)::
                           fPedTargetBeta);
    }
    if (this->ResetKeyboardStatics != false) {
      Process_FollowPed_SA::fPedTargetBeta = *fBeta;
    }
    Process_FollowPed_SA::fPedTargetBeta = local_bc + Process_FollowPed_SA::fPedTargetBeta;
    if (Process_FollowPed_SA::fPedTargetBeta <= 3.1415927) {
      if (Process_FollowPed_SA::fPedTargetBeta < -3.1415927) {
        fVar56 = 6.2831855;
        goto LAB_005a3418;
      }
    }
    else {
      fVar56 = -6.2831855;
LAB_005a3418:
      Process_FollowPed_SA::fPedTargetBeta = Process_FollowPed_SA::fPedTargetBeta + fVar56;
    }
                    /* Begin: inline float GetTimeElapsedInSeconds(void)
                       Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    fVar64 = Process_FollowPed_SA::fPedTargetBeta - this->Beta;
    fVar56 = fVar64 + -6.2831855;
    if (fVar64 <= 3.1415927) {
      fVar56 = fVar64;
    }
    fVar64 = fVar56 + 6.2831855;
    if (-3.1415927 <= fVar56) {
      fVar64 = fVar56;
    }
    fVar56 = (float)NEON_fminnm(((float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) / 1000.0
                                ) * 12.5,0x3f800000);
    fVar56 = this->Beta + fVar56 * fVar64;
    this->Beta = fVar56;
    this->BetaSpeed = 0.0;
  }
  else {
    HVar16 = CHID::GetInputType();
    if (HVar16 == HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: lexical_block_63 - Disjoint
                       Unresolved local var: float fSensitivityX@[???]
                       Unresolved local var: float fSensitivityY@[???]
                       Unresolved local var: float fStickY@[???]
                       Unresolved local var: float fStickX@[???] */
      fVar56 = CPad::AimWeaponLeftRight(pCVar18,pPed,local_b4);
      IVar14 = CPad::AimWeaponUpDown(pCVar18,pPed,local_b8);
                    /* Begin: inline int32 Get(MobileSetting setting) */
      fVar59 = this->FOV / 80.0;
      fVar64 = fVar59 * fVar56 * (((float)MobileSettings::settings[0x19].value / 100.0) * 0.0008 +
                                 0.00025);
      fVar56 = CTimer::ms_fTimeStep * fVar64;
      local_bc = -(CTimer::ms_fTimeStep * fVar64);
      local_c0 = CTimer::ms_fTimeStep *
                 (((float)MobileSettings::settings[0x1a].value / 100.0) * 0.0006 + 0.00025) *
                 (float)(int)IVar14 * fVar59;
      if (fVar56 == -0.0) {
        fVar56 = CTimer::ms_fTimeStep;
        if (local_b4[0] != false) {
          fVar56 = 1.0;
        }
        fVar56 = this->Beta + fVar56 * this->BetaSpeed;
        this->Beta = fVar56;
      }
      else {
        this->BetaSpeed = 0.0;
        fVar56 = this->Beta - fVar56;
        this->Beta = fVar56;
      }
    }
    else {
      HVar16 = CHID::GetInputType();
      if (HVar16 == HID_INPUT_TYPE_TOUCH) {
        fVar56 = CTimer::ms_fTimeStep;
        if (local_b4[0] != false) {
          fVar56 = 1.0;
        }
        fVar56 = this->Beta + fVar56 * this->BetaSpeed;
        this->Beta = fVar56;
      }
      else {
                    /* Begin: inline void ClipBeta(CCam * this) */
        fVar56 = *fBeta;
      }
    }
  }
  if (fVar56 <= 3.1415927) {
    fVar64 = 6.2831855;
    if (fVar56 < -3.1415927) goto LAB_005a34bc;
  }
  else {
    fVar64 = -6.2831855;
LAB_005a34bc:
    *fBeta = fVar56 + fVar64;
  }
  fVar56 = (1.0 - fVar36) * this->AlphaSpeed + local_c0 * fVar36;
  this->AlphaSpeed = fVar56;
  if ((fVar50 < fVar56) || (fVar50 = -fVar50, fVar56 < fVar50)) {
    this->AlphaSpeed = fVar50;
    fVar56 = fVar50;
  }
  if (ABS(fVar56) < 0.0001) {
    fVar56 = 0.0;
    this->AlphaSpeed = 0.0;
  }
  fVar64 = CTimer::ms_fTimeStep;
  if (local_b8[0] != false) {
    fVar64 = 1.0;
  }
  HVar16 = CHID::GetInputType();
  if ((HVar16 == HID_INPUT_TYPE_KEYBOARD) && (pCVar18->DisablePlayerControls == 0)) {
                    /* Begin: lexical_block_69
                       Unresolved local var: float fSensitivityY@[???]
                       Unresolved local var: float fDiff@[???]
                       Unresolved local var: float fStickY@[???]
                       Begin: inline int32 Get(MobileSetting setting) */
                    /* Begin: inline RwV2d GetAmountMouseMoved(CPad * this) */
    fVar38 = this->FOV / 80.0;
    fVar35 = CPad::NewMouseControllerState.m_AmountMoved.y *
             (((float)MobileSettings::settings[0x20].value / 100.0) * 0.0175 + 0.0005);
    local_c0 = -(fVar38 * fVar35);
    if (MobileSettings::settings[0xf].value != 0) {
      local_c0 = fVar38 * fVar35;
    }
    if (TheCamera.m_bFading == false) {
      if (200 < CDraw::FadeValue) goto LAB_005a3638;
    }
    else {
                    /* Begin: inline int GetFadingDirection(CCamera * this) */
      if ((200 < CDraw::FadeValue) || (TheCamera.m_iFadingDirection == 1 && 0x2d < CDraw::FadeValue)
         ) {
LAB_005a3638:
                    /* Begin: lexical_block_69_5
                       Unresolved local var: float fDefaultAlphaOrient@[???] */
        fVar35 = *fAlpha;
        if (-0.05 - fVar60 <= fVar35) {
          local_c0 = -fVar60;
          if (local_c0 <= fVar35) {
            if (fVar35 <= 0.05 - fVar60) {
              if (local_c0 < fVar35) goto LAB_005a3670;
              local_c0 = 0.0;
            }
            else {
              local_c0 = -0.05;
            }
          }
          else {
LAB_005a3670:
            local_c0 = local_c0 - fVar35;
          }
        }
        else {
          local_c0 = 0.05;
        }
      }
    }
    if (((Process_FollowPed_SA(CVector_const&,float,float,float,bool)::fPedTargetAlpha & 1) == 0) &&
       (iVar17 = __cxa_guard_acquire(&Process_FollowPed_SA(CVector_const&,float,float,float,bool)::
                                      fPedTargetAlpha), iVar17 != 0)) {
      Process_FollowPed_SA::fPedTargetAlpha = *fAlpha;
      __cxa_guard_release(&Process_FollowPed_SA(CVector_const&,float,float,float,bool)::
                           fPedTargetAlpha);
    }
    if (this->ResetKeyboardStatics != false) {
      Process_FollowPed_SA::fPedTargetAlpha = this->Alpha;
      this->ResetKeyboardStatics = false;
    }
    Process_FollowPed_SA::fPedTargetAlpha = local_c0 + Process_FollowPed_SA::fPedTargetAlpha;
    if (Process_FollowPed_SA::fPedTargetAlpha <= 3.1415927) {
      if (Process_FollowPed_SA::fPedTargetAlpha < -3.1415927) {
        fVar35 = 6.2831855;
        goto LAB_005a3744;
      }
    }
    else {
      fVar35 = -6.2831855;
LAB_005a3744:
      Process_FollowPed_SA::fPedTargetAlpha = Process_FollowPed_SA::fPedTargetAlpha + fVar35;
    }
                    /* Begin: inline float GetTimeElapsedInSeconds(void)
                       Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    fVar38 = Process_FollowPed_SA::fPedTargetAlpha - this->Alpha;
    fVar35 = fVar38 + -6.2831855;
    if (fVar38 <= 3.1415927) {
      fVar35 = fVar38;
    }
    fVar38 = fVar35 + 6.2831855;
    if (-3.1415927 <= fVar35) {
      fVar38 = fVar35;
    }
    fVar35 = (float)NEON_fminnm(((float)(uint)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) / 1000.0
                                ) * 12.5,0x3f800000);
    fVar35 = this->Alpha + fVar35 * fVar38;
    this->Alpha = fVar35;
    this->AlphaSpeed = 0.0;
    if (fVar58 < fVar35) goto LAB_005a37cc;
LAB_005a3564:
    fVar58 = -fVar34;
    if (fVar35 < fVar58) goto LAB_005a37cc;
  }
  else {
    fVar35 = (float)NEON_fminnm((fVar57 - fVar45) - (fVar57 - fVar45) * fVar35,fVar38 * fVar37);
    fVar38 = -(fVar38 * fVar37);
    if (fVar35 <= fVar38) {
      fVar35 = fVar38;
    }
    fVar35 = fVar35 + *fAlpha;
    *fAlpha = fVar35;
    if (fVar35 <= fVar58) goto LAB_005a3564;
LAB_005a37cc:
    fVar35 = fVar58;
    this->Alpha = fVar35;
    this->AlphaSpeed = 0.0;
  }
  if (ABS(Process_FollowPed_SA::gOldAlpha - fVar35) < 0.0001) {
    *fAlpha = Process_FollowPed_SA::gOldAlpha;
    fVar35 = Process_FollowPed_SA::gOldAlpha;
  }
  fVar58 = *fBeta;
  Process_FollowPed_SA::gOldAlpha = fVar35;
  if (ABS(Process_FollowPed_SA::gOldBeta - *fBeta) < 0.0001) {
    *fBeta = Process_FollowPed_SA::gOldBeta;
    fVar58 = Process_FollowPed_SA::gOldBeta;
  }
                    /* Begin: inline float Cos(float f) */
  Process_FollowPed_SA::gOldBeta = fVar58;
  fVar34 = cosf(fVar58);
                    /* Begin: inline float Cos(float f) */
  fVar38 = cosf(fVar35);
                    /* Begin: inline float Sin(float f) */
  fVar58 = sinf(fVar58);
                    /* Begin: inline float Sin(float f) */
  fVar35 = sinf(fVar35);
  (this->Front).super_RwV3d.x = -(fVar34 * fVar38);
  (this->Front).super_RwV3d.y = -(fVar38 * fVar58);
  (this->Front).super_RwV3d.z = fVar35;
  GetVectorsReadyForRW(this);
  RVar8 = local_b0.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  RVar6 = local_b0.x;
  RVar7 = local_b0.y;
  TheCamera.m_bCamDirectlyBehind = false;
  TheCamera.m_bCamDirectlyInFront = false;
                    /* Begin: inline void SetCamDirectlyBehind(CCamera * this, bool bCamBehind) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
  fVar58 = (this->Front).super_RwV3d.x;
  fVar38 = (this->Front).super_RwV3d.z;
                    /* Begin: inline void VecTrunc(CVector * pV, int digits)
                       Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  (this->Source).super_RwV3d.y = local_b0.y - (this->Front).super_RwV3d.y * fVar61;
  fVar34 = local_b0.x - fVar58 * fVar61;
  fVar35 = -5.0;
  (this->Source).super_RwV3d.z = local_b0.z - fVar38 * fVar61;
  fVar58 = fVar35;
  if (0.0 <= fVar34) {
    fVar58 = 5.0;
  }
  (this->Source).super_RwV3d.x = fVar34;
  modff((fVar58 + fVar34 * 100000.0) / 10.0,&local_d0.x);
  fVar34 = (this->Source).super_RwV3d.y;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  fVar58 = fVar35;
  if (0.0 <= fVar34) {
    fVar58 = 5.0;
  }
  (this->Source).super_RwV3d.x = local_d0.x / 10000.0;
  modff((fVar58 + fVar34 * 100000.0) / 10.0,&local_d0.x);
  fVar58 = (this->Source).super_RwV3d.z;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  (this->Source).super_RwV3d.y = local_d0.x / 10000.0;
  if (0.0 <= fVar58) {
    fVar35 = 5.0;
  }
  modff((fVar35 + fVar58 * 100000.0) / 10.0,&local_d0.x);
  fVar34 = this->Beta;
  (this->Source).super_RwV3d.z = local_d0.x / 10000.0;
  fVar60 = fVar60 + fVar57 + fVar64 * fVar56;
                    /* Begin: inline float Cos(float f) */
  fVar56 = cosf(fVar34);
                    /* Begin: inline float Cos(float f) */
  fVar58 = cosf(fVar60);
                    /* Begin: inline float Sin(float f) */
  fVar34 = sinf(fVar34);
                    /* Begin: inline float Sin(float f) */
  fVar57 = sinf(fVar60);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  this->m_aTargetHistoryPos[1].super_RwV3d.y = RVar7 + fVar58 * fVar34 * fVar61;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  this->m_aTargetHistoryPos[0].super_RwV3d.x = RVar6 + fVar56 * fVar58 * fVar44;
  this->m_aTargetHistoryPos[0].super_RwV3d.y = RVar7 + fVar58 * fVar34 * fVar44;
  this->m_aTargetHistoryPos[0].super_RwV3d.z = RVar8 - fVar57 * fVar44;
  this->m_aTargetHistoryPos[1].super_RwV3d.x = RVar6 + fVar56 * fVar58 * fVar61;
  this->m_aTargetHistoryPos[1].super_RwV3d.z = RVar8 - fVar57 * fVar61;
  bVar12 = CPad::GetForceCameraBehindPlayer(pCVar18);
  if ((bVar12) &&
     (fVar61 = CPad::AimWeaponLeftRight(pCVar18,(CPed *)0x0,(bool *)0x0), fVar61 != 0.0)) {
                    /* Begin: lexical_block_87
                       Unresolved local var: float fHeadingDiff@[???] */
    fVar61 = *fBeta - (pPed->m_fCurrentHeading + -1.5707964);
    if (fVar61 <= 3.1415927) {
      if (fVar61 < -3.1415927) {
        fVar56 = 6.2831855;
        goto LAB_005a3a1c;
      }
    }
    else {
      fVar56 = -6.2831855;
LAB_005a3a1c:
      fVar61 = fVar61 + fVar56;
    }
    if (ABS(fVar61) < CTimer::ms_fTimeStep * 0.1) {
      pPed->m_fDesiredHeading = *fBeta + 1.5707964;
    }
  }
                    /* Begin: inline void HandleCameraMotionForDucking(CCamera * this, CPed * pPed,
                       CVector * pSource, CVector * pTarget, bool bIsLookingBehind)
                       Unresolved local var: float duckZModTo@[???] */
  CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
                    /* Begin: inline bool ConsiderPedAsDucking(CCamera * this, CPed * pPed)
                       Unresolved local var: CTaskSimpleDuck * pTask@[???] */
  pCVar20 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
  fVar61 = 0.0;
                    /* Begin: inline bool GetIsAborting(CTaskSimpleDuck * this) */
  if (((pCVar20 != (CTaskSimpleDuck *)0x0) && (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) != 0))
     && (fVar61 = 0.0, pCVar20->m_bIsAborting == false)) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar61 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar56 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar58 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar61 = (float)(&DAT_0084f418)
                    [1.0000001e-06 < fVar56 * fVar56 + fVar61 * fVar61 + fVar58 * fVar58];
  }
                    /* Begin: inline void VecTrunc(CVector * pV, int digits)
                       Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  fVar61 = TheCamera.m_duckZMod + CTimer::ms_fTimeStep * 0.1 * (fVar61 - TheCamera.m_duckZMod);
  TheCamera.m_duckZMod = fVar61;
  (this->Source).super_RwV3d.z = (this->Source).super_RwV3d.z + fVar61;
  local_b0.z = TheCamera.m_duckZMod + local_b0.z;
  fVar61 = (this->Source).super_RwV3d.x;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.z = local_b0.z;
  fVar56 = -5.0;
  if (0.0 <= fVar61) {
    fVar56 = 5.0;
  }
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.x = local_b0.x;
  (this->m_cvecTargetCoorsForFudgeInter).super_RwV3d.y = local_b0.y;
  modff((fVar56 + fVar61 * 100000.0) / 10.0,&local_d0.x);
  fVar56 = (this->Source).super_RwV3d.y;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  (this->Source).super_RwV3d.x = local_d0.x / 10000.0;
  fVar61 = -5.0;
  if (0.0 <= fVar56) {
    fVar61 = 5.0;
  }
  modff((fVar61 + fVar56 * 100000.0) / 10.0,&local_d0.x);
  fVar56 = (this->Source).super_RwV3d.z;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  (this->Source).super_RwV3d.y = local_d0.x / 10000.0;
  fVar61 = -5.0;
  if (0.0 <= fVar56) {
    fVar61 = 5.0;
  }
  modff((fVar61 + fVar56 * 100000.0) / 10.0,&local_d0.x);
                    /* Begin: inline void SetColVarsPed(int32 nType, int32 nPedZoom)
                       Begin: inline void SetCamCollisionVarDataSet(int32 id) */
  (this->Source).super_RwV3d.z = local_d0.x / 10000.0;
  if (eVar4 == AREA_MAIN_MAP) {
    uVar29 = TheCamera.m_nPedZoom + 3;
    if (uVar29 != gCurCamColVars) goto LAB_005a3bb8;
  }
  else {
    uVar29 = TheCamera.m_nPedZoom + 6;
    if (uVar29 != gCurCamColVars) {
LAB_005a3bb8:
      gCurCamColVars = (uint8)uVar29;
      gCurDistForCam = 1.0;
      gpCamColVars = gCamColVars + (int)uVar29;
    }
  }
  if (DirectionIsLooking == 3) {
                    /* Begin: inline void CameraGenericModeSpecialCases(CCamera * this, CPed * pPed)
                       Unresolved local var: CTaskSimpleHoldEntity * pTaskHold@[???] */
    TheCamera.m_numExtrasEntitysToIgnore = 0;
    this_01 = (CCamera *)CPedIntelligence::GetTaskHold(pPed->m_pPedIntelligence,false);
                    /* Begin: lexical_block_92_1
                       Unresolved local var: CEntity * pEnt@[???] */
    if ((this_01 != (CCamera *)0x0) &&
       (pCVar32 = *(CEntity **)&(this_01->super_CPlaceable).m_transform.m_translate.super_RwV3d.z,
       pCVar32 != (CEntity *)0x0)) {
      lVar33 = (long)TheCamera.m_numExtrasEntitysToIgnore;
      TheCamera.m_numExtrasEntitysToIgnore = TheCamera.m_numExtrasEntitysToIgnore + 1;
      TheCamera.m_pExtrasEntitysToIgnore[lVar33] = pCVar32;
    }
                    /* Begin: inline void CameraPedModeSpecialCases(CCamera * this, CPed * pPed) */
    CCollision::bCamCollideWithVehicles = true;
    CCollision::bCamCollideWithObjects = true;
    CCollision::bCamCollideWithPeds = true;
    CCamera::CameraColDetAndReact(this_01,&this->Source,(CVector *)&local_b0);
    CCamera::ImproveNearClip(&TheCamera,(CVehicle *)0x0,pPed,&this->Source,(CVector *)&local_b0);
                    /* Begin: inline void VecTrunc(CVector * pV, int digits) */
    fVar61 = (this->Source).super_RwV3d.x;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
    fVar56 = -5.0;
    if (0.0 <= fVar61) {
      fVar56 = 5.0;
    }
    modff((fVar56 + fVar61 * 100000.0) / 10.0,&local_d0.x);
    fVar56 = (this->Source).super_RwV3d.y;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
    (this->Source).super_RwV3d.x = local_d0.x / 10000.0;
    fVar61 = -5.0;
    if (0.0 <= fVar56) {
      fVar61 = 5.0;
    }
    modff((fVar61 + fVar56 * 100000.0) / 10.0,&local_d0.x);
    fVar56 = (this->Source).super_RwV3d.z;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
    (this->Source).super_RwV3d.y = local_d0.x / 10000.0;
    fVar61 = -5.0;
    if (0.0 <= fVar56) {
      fVar61 = 5.0;
    }
    modff((fVar61 + fVar56 * 100000.0) / 10.0,&local_d0.x);
    (this->Source).super_RwV3d.z = local_d0.x / 10000.0;
  }
  TheCamera.m_bCamDirectlyBehind = false;
  TheCamera.m_bCamDirectlyInFront = false;
                    /* Begin: inline void VecTrunc(CVector * pV, int digits) */
  fVar61 = (this->Source).super_RwV3d.x;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  fVar56 = -5.0;
  if (0.0 <= fVar61) {
    fVar56 = 5.0;
  }
  modff((fVar56 + fVar61 * 100000.0) / 10.0,&local_d0.x);
  fVar56 = (this->Source).super_RwV3d.y;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  (this->Source).super_RwV3d.x = local_d0.x / 10000.0;
  fVar61 = -5.0;
  if (0.0 <= fVar56) {
    fVar61 = 5.0;
  }
  modff((fVar61 + fVar56 * 100000.0) / 10.0,&local_d0.x);
  fVar56 = (this->Source).super_RwV3d.z;
                    /* Begin: inline float FTrunc(float n, int digits)
                       Unresolved local var: float doComplete5@[???]
                       Unresolved local var: float doComplete5i@[???]
                       Unresolved local var: float result@[???] */
  (this->Source).super_RwV3d.y = local_d0.x / 10000.0;
  fVar61 = -5.0;
  if (0.0 <= fVar56) {
    fVar61 = 5.0;
  }
  modff((fVar61 + fVar56 * 100000.0) / 10.0,&local_d0.x);
  (this->Source).super_RwV3d.z = local_d0.x / 10000.0;
  GetVectorsReadyForRW(this);
  iVar17 = 0;
  if ((TheCamera.WhoIsInControlOfTheCamera == 1) || (eVar4 != AREA_MAIN_MAP)) goto LAB_005a3d9c;
  if ((undefined1  [16])((undefined1  [16])*pCVar1 & (undefined1  [16])0x1) != (undefined1  [16])0x0
     ) {
    bVar12 = CGameLogic::IsCoopGameGoingOn();
    iVar3 = gIdleCam.lastTimePadTouched;
    iVar17 = 0;
    if (((TheCamera.m_bVectorMoveScript != false || TheCamera.m_bFOVScript != false) ||
         TheCamera.m_bVectorTrackScript != false) || (iVar17 = 0, bVar12)) goto LAB_005a3d9c;
                    /* Begin: lexical_block_98
                       Unresolved local var: float v@[???]
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar56 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar61 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar58 = (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    if (fVar61 * fVar61 + fVar56 * fVar56 + fVar58 * fVar58 <= 0.0001) {
                    /* Begin: inline bool Process(CIdleCam * this)
                       Begin: inline void ProcessIdleCamTicker(CIdleCam * this) */
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
      pCVar18 = currentPad;
      if (currentPad == (CPad *)0x0) {
        pCVar18 = CPad::GetPad(0);
      }
      if (iVar3 == pCVar18->LastTimeTouched) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
        iVar17 = gIdleCam.idleTickerFrames + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
      }
      else {
                    /* Begin: inline CPad * GetCurrentCameraPad(void) */
        pCVar18 = currentPad;
        if (currentPad == (CPad *)0x0) {
          pCVar18 = CPad::GetPad(0);
        }
        gIdleCam.lastTimePadTouched = pCVar18->LastTimeTouched;
        iVar17 = 0;
      }
      goto LAB_005a3d9c;
    }
  }
  iVar17 = 0;
LAB_005a3d9c:
  gIdleCam.idleTickerFrames = iVar17;
  this->ResetStatics = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a22ec` | **LOAD** | `(unique, 0x10002798, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5a22ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5a22ec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002798, 8)` | Type cast without changing bit representation |
| 3 | `0x5a22f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x5a22f8` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5a22f8` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0x1000098a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5a22f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000099a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5a22fc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100027a0, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x5a22fc` | **CAST** | `(unique, 0x100027a0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5a2300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5a2304` | **CBRANCH** | `` | `(ram, 0x5a3dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5a2308` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x5a2308` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5a2308` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5a2308` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5a2308` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5a2308` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5a2308` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5a2308` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5a2308` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5a2308` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5a2308` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5a2308` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5a2308` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5a2308` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5a2308` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5a2308` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5a2308` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5a2308` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5a2308` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5a2308` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5a2308` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5a2308` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5a2308` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5a2308` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5a2308` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5a2308` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5a2308` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5a2308` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5a2308` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5a2308` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5a2308` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5a2308` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5a2308` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5a2308` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5a2308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5a2308` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5a2308` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5a230c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 67 | `0x5a230c` | **CBRANCH** | `` | `(ram, 0x5a3dac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5a2310` | **LOAD** | `(unique, 0x100027a1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x5a2310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1f8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5a2310` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100027a1, 8)` | Type cast without changing bit representation |
| 71 | `0x5a2318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 72 | `0x5a2318` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5a2318` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5a2318` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5a2318` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5a2318` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5a2318` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5a2318` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5a2318` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5a2318` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5a2318` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5a2318` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5a2318` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5a2318` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5a2318` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5a2318` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5a2318` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5a2318` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5a2318` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5a2318` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5a2318` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5a2318` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5a2318` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5a2318` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5a2318` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5a2318` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5a2318` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5a2318` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5a2318` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5a2318` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5a2318` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5a2318` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5a2318` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5a2318` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5a2318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5a2318` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5a2318` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5a231c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x5a231c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5a2320` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x5a2320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5a2328` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 131 | `0x5a232c` | **CBRANCH** | `` | `(ram, 0x5a233c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5a2334` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 133 | `0x5a2334` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5a2334` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5a2334` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5a2334` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5a2334` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5a2334` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5a2334` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5a2334` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5a2334` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5a2334` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5a2334` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5a2334` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5a2334` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5a2334` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5a2334` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5a2334` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5a2334` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5a2334` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5a2334` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5a2334` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5a2334` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5a2334` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5a2334` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5a2334` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5a2334` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5a2334` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5a2334` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5a2334` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5a2334` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5a2334` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5a2334` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5a2334` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5a2334` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5a2334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5a2334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5a2334` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5a233c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5a233c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5a233c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5a233c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5a233c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x5a233c` | **COPY** | `(unique, 0x100025d0, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 243 | `0x5a2340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x5a2340` | **PTRSUB** | `(unique, 0x100009ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5a2340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5a2364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 248 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 249 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 250 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 251 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 252 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 253 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 254 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 255 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 256 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 257 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 258 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 259 | `0x5a2368` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 260 | `0x5a236c` | **PTRSUB** | `(unique, 0x100023b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5a236c` | **PTRSUB** | `(unique, 0x100023bb, 8)` | `(unique, 0x100023b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5a236c` | **PTRSUB** | `(unique, 0x100023c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5a236c` | **PTRSUB** | `(unique, 0x100023cb, 8)` | `(unique, 0x100023c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5a236c` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 265 | `0x5a236c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100023bb, 8)` | Load value from memory address |
| 266 | `0x5a236c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100023cb, 8)` | Load value from memory address |
| 267 | `0x5a237c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 268 | `0x5a237c` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(const, 0x0, 8), (const, 0x9855dc, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5a237c` | **PTRADD** | `(unique, 0x10002172, 8)` | `(unique, 0x1000087a, 8), (register, 0x40c8, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x5a237c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002172, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5a2384` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba99c, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 272 | `0x5a2388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5a2390` | **CBRANCH** | `` | `(ram, 0x5a23b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x5a2390` | **COPY** | `(unique, 0x10002630, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 275 | `0x5a2394` | **LOAD** | `(unique, 0x100023d3, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 276 | `0x5a2398` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003c5, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 277 | `0x5a2398` | **CBRANCH** | `` | `(ram, 0x5a23b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 278 | `0x5a2398` | **INT_AND** | `(unique, 0x100003c5, 8)` | `(unique, 0x100027a9, 16), (const, 0x1, 16)` | Bitwise AND |
| 279 | `0x5a2398` | **CAST** | `(unique, 0x100027a9, 16)` | `(unique, 0x100023d3, 16)` | Type cast without changing bit representation |
| 280 | `0x5a23a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319570, 8), (register, 0x40b0, 8)` | Direct function call |
| 281 | `0x5a23a0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5a23a0` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5a23a0` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5a23a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5a23a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5a23a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5a23a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4048, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5a23a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5a23a0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5a23a0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5a23a0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5a23a0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5a23a0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5a23a0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5a23a0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5a23a0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5a23a0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5a23a0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5a23a0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5a23a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5a23a0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5a23a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point addition |
| 338 | `0x5a23b0` | **CBRANCH** | `` | `(ram, 0x5a23b4, 1), (unique, 0x10000711, 1)` | Conditional branch based on boolean condition |
| 339 | `0x5a23b0` | **BOOL_NEGATE** | `(unique, 0x10000711, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 340 | `0x5a23b0` | **COPY** | `(unique, 0x10002638, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 341 | `0x5a23b0` | **COPY** | `(unique, 0x1000263c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 342 | `0x5a23b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10002630, 4), (unique, 0x10002630, 4), (unique, 0x10002638...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4), (ram, 0x985690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4), (ram, 0x985694, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8), (ram, 0xcbb740, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4), (ram, 0xcbb814, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1), (ram, 0xcbb818, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4), (ram, 0xcbb820, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1), (ram, 0xcbb828, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5a23b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x5a23b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5a23b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5a23b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5a23b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4), (ram, 0xcbb800, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1), (ram, 0xcbb804, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5a23b4` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5a23c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 400 | `0x5a23c4` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(const, 0x0, 8), (const, 0x9855dc, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5a23c4` | **PTRADD** | `(unique, 0x10002182, 8)` | `(unique, 0x1000089a, 8), (register, 0x40c8, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x5a23c4` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10002182, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5a23cc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5100, 4), (ram, 0xcba9a8, 4)` | Floating-point addition |
| 404 | `0x5a23d0` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 405 | `0x5a23d0` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(const, 0x0, 8), (const, 0x9855dc, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5a23d0` | **PTRADD** | `(unique, 0x10002192, 8)` | `(unique, 0x100008aa, 8), (register, 0x40c8, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x5a23d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002192, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5a23d8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 409 | `0x5a23d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 410 | `0x5a23d8` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(const, 0x0, 8), (const, 0x9855dc, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5a23d8` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(const, 0x0, 8), (const, 0x9855dc, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5a23d8` | **PTRADD** | `(unique, 0x100021a2, 8)` | `(unique, 0x1000091a, 8), (register, 0x40c8, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x5a23d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100021a2, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x5a23d8` | **PTRADD** | `(unique, 0x100021b2, 8)` | `(unique, 0x1000092a, 8), (register, 0x40c8, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x5a23d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100021b2, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x5a23dc` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 417 | `0x5a23dc` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(const, 0x0, 8), (const, 0x9855dc, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5a23dc` | **PTRADD** | `(unique, 0x100021c2, 8)` | `(unique, 0x1000088a, 8), (register, 0x40c8, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x5a23dc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100021c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5a23e8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5180, 4), (ram, 0xcbb800, 4)` | Floating-point less-than-or-equal |
| 421 | `0x5a23e8` | **CBRANCH** | `` | `(ram, 0x5a23ec, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 422 | `0x5a23e8` | **COPY** | `(unique, 0x10002658, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 423 | `0x5a23e8` | **COPY** | `(unique, 0x1000265c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 424 | `0x5a23ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba99c, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 425 | `0x5a23ec` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10002658, 4), (unique, 0x1000265c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5a23f4` | **CBRANCH** | `` | `(ram, 0x5a2410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 427 | `0x5a23f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba99c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 428 | `0x5a23fc` | **CBRANCH** | `` | `(ram, 0x5a2418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 429 | `0x5a2400` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba99c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 430 | `0x5a2404` | **CBRANCH** | `` | `(ram, 0x5a242c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 431 | `0x5a2408` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 432 | `0x5a2408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5a240c` | **BRANCH** | `` | `(ram, 0x5a2428, 1)` | Unconditional jump to target address |
| 434 | `0x5a2410` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x5a2410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5a2414` | **BRANCH** | `` | `(ram, 0x5a2428, 1)` | Unconditional jump to target address |
| 437 | `0x5a2418` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100025d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 438 | `0x5a2418` | **CBRANCH** | `` | `(ram, 0x5a2424, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 439 | `0x5a241c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 440 | `0x5a241c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5a2420` | **BRANCH** | `` | `(ram, 0x5a2428, 1)` | Unconditional jump to target address |
| 442 | `0x5a2424` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 443 | `0x5a2424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5a2428` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 445 | `0x5a2428` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x5a242c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x5a2430` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x40b0, 8)` | Direct function call |
| 448 | `0x5a2430` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5a2430` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5a2430` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5a2430` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5a2430` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5a2430` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5a2430` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5a2430` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5a2430` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5a2430` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5a2430` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5a2430` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5a2430` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5a2430` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5a2430` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5a2430` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5a2430` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5a2430` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5a2430` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5a2430` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5a2430` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5a2430` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5a2430` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5a2430` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5a2430` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5a2430` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5a2430` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5a2430` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5a2430` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5a2430` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5a2430` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(unique, 0x10002790, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5a2430` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5a2430` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5a2430` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5a2430` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5a2430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5a2430` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5a2430` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5a2430` | **COPY** | `(unique, 0x10002790, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 505 | `0x5a2438` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 506 | `0x5a2438` | **CBRANCH** | `` | `(ram, 0x5a24a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 507 | `0x5a2440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x40b0, 8)` | Direct function call |
| 508 | `0x5a2440` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5a2440` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5a2440` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5a2440` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5a2440` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5a2440` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5a2440` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5a2440` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5a2440` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5a2440` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5a2440` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5a2440` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5a2440` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5a2440` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5a2440` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5a2440` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5a2440` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5a2440` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5a2440` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5a2440` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5a2440` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5a2440` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5a2440` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5a2440` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5a2440` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5a2440` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5a2440` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5a2440` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5a2440` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5a2440` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5a2440` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5a2440` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5a2440` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5a2440` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5a2440` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5a2440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5a2440` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5a2440` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5a2444` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 565 | `0x5a2444` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x5a2448` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 567 | `0x5a244c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 568 | `0x5a2454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 569 | `0x5a2458` | **CBRANCH** | `` | `(ram, 0x5a245c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 570 | `0x5a2458` | **COPY** | `(unique, 0x10002678, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 571 | `0x5a2458` | **COPY** | `(unique, 0x1000267c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 572 | `0x5a245c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x40b0, 8)` | Direct function call |
| 573 | `0x5a245c` | **MULTIEQUAL** | `(unique, 0x100003ef, 4)` | `(unique, 0x10002678, 4), (unique, 0x1000267c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x5a245c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5a245c` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5a245c` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5a245c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5a245c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5a245c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5a245c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5a245c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5a245c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5a245c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5a245c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5a245c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5a245c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5a245c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5a245c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5a245c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5a245c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5a245c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5a245c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5a245c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5a245c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5a245c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5a245c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5a245c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5a245c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5a245c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5a245c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5a245c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5a245c` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5a245c` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5a245c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5a245c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5a245c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5a245c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5a245c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5a245c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5a245c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5a245c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5a2460` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 631 | `0x5a2460` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5a2468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 633 | `0x5a246c` | **CBRANCH** | `` | `(ram, 0x5a2470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 634 | `0x5a246c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 635 | `0x5a246c` | **COPY** | `(unique, 0x10002664, 4)` | `(unique, 0x100003ef, 4)` | Direct copy/assignment of a value |
| 636 | `0x5a246c` | **COPY** | `(unique, 0x10002668, 4)` | `(unique, 0x100003ef, 4)` | Direct copy/assignment of a value |
| 637 | `0x5a2474` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10002794, 4), (unique, 0x10002664, 4), (unique, 0x10002668...` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4), (ram, 0x985690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4), (ram, 0x985694, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8), (ram, 0xcbb740, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4), (ram, 0xcbb814, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1), (ram, 0xcbb818, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4), (ram, 0xcbb820, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1), (ram, 0xcbb828, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x5a2474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (register, 0x5140, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x5a2474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x5a2474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x5a2474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x5a2474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x5a2474` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4), (ram, 0xcbb800, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1), (ram, 0xcbb804, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5a2474` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5a2478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 696 | `0x5a2478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x5a2488` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcba92e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 698 | `0x5a2488` | **CBRANCH** | `` | `(ram, 0x5a251c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 699 | `0x5a248c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100027ca, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 700 | `0x5a248c` | **CBRANCH** | `` | `(ram, 0x5a24e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 701 | `0x5a248c` | **CAST** | `(unique, 0x100027ca, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 702 | `0x5a2494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x428c0000, 4)` | Store value to memory address |
| 703 | `0x5a2494` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5a2494` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5a2494` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5a2494` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5a2494` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5a2494` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5a2494` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5a2494` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5a2494` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5a2494` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5a2494` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5a2494` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5a2494` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5a2494` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5a2494` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5a2494` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5a2494` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5a2494` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5a2494` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5a2494` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5a2494` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5a2494` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5a2494` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5a2494` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5a2494` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5a2494` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5a2494` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5a2494` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5a2494` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5a2494` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5a2494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5a2494` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5a2494` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5a2494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x5a2498` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 756 | `0x5a249c` | **BRANCH** | `` | `(ram, 0x5a251c, 1)` | Unconditional jump to target address |
| 757 | `0x5a24a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x40b0, 8)` | Direct function call |
| 758 | `0x5a24a4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5a24a4` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5a24a4` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5a24a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5a24a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5a24a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5a24a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5a24a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5a24a4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5a24a4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5a24a4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5a24a4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5a24a4` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5a24a4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5a24a4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5a24a4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5a24a4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5a24a4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5a24a4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x5a24a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5a24a4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1d7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5a24a8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 815 | `0x5a24ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 816 | `0x5a24ac` | **CBRANCH** | `` | `(ram, 0x5a2bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 817 | `0x5a24ac` | **COPY** | `(unique, 0x10002794, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 818 | `0x5a24b8` | **LOAD** | `(unique, 0x100023e3, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 819 | `0x5a24bc` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 820 | `0x5a24c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100027c9, 1), (const, 0x0, 16)` | Integer equality comparison (==) |
| 821 | `0x5a24c0` | **CBRANCH** | `` | `(ram, 0x5a2474, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 822 | `0x5a24c0` | **INT_AND** | `(unique, 0x100006d3, 1)` | `(unique, 0x100027b9, 16), (const, 0x1, 16)` | Bitwise AND |
| 823 | `0x5a24c0` | **CAST** | `(unique, 0x100027b9, 16)` | `(unique, 0x100023e3, 16)` | Type cast without changing bit representation |
| 824 | `0x5a24c0` | **CAST** | `(unique, 0x100027c9, 1)` | `(unique, 0x100006d3, 1)` | Type cast without changing bit representation |
| 825 | `0x5a24c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331350, 8), (register, 0x40a8, 8)` | Direct function call |
| 826 | `0x5a24c8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5a24c8` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5a24c8` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5a24c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5a24c8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5a24c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5a24c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5a24c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5a24c8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5a24c8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5a24c8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x5a24c8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5a24c8` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5a24c8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5a24c8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5a24c8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5a24c8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5a24c8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5a24c8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5a24c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5a24c8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1d99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5a24d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 883 | `0x5a24d4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 884 | `0x5a24dc` | **CBRANCH** | `` | `(ram, 0x5a24e0, 1), (unique, 0x1000071b, 1)` | Conditional branch based on boolean condition |
| 885 | `0x5a24dc` | **BOOL_NEGATE** | `(unique, 0x1000071b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 886 | `0x5a24dc` | **COPY** | `(unique, 0x10002670, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 887 | `0x5a24e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 888 | `0x5a24e0` | **COPY** | `(unique, 0x10002674, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 889 | `0x5a24f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 890 | `0x5a24f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x5a24fc` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 892 | `0x5a2500` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point addition |
| 893 | `0x5a2504` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x428c0000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 894 | `0x5a2508` | **CBRANCH** | `` | `(ram, 0x5a2514, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 895 | `0x5a2508` | **COPY** | `(unique, 0x10002680, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 896 | `0x5a250c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point subtraction |
| 897 | `0x5a2510` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x428c0000, 4)` | Floating-point less-than-or-equal |
| 898 | `0x5a2510` | **CBRANCH** | `` | `(ram, 0x5a2514, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 899 | `0x5a2510` | **COPY** | `(unique, 0x10002684, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 900 | `0x5a2510` | **COPY** | `(unique, 0x10002688, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 901 | `0x5a2514` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10002680, 4), (unique, 0x10002684, 4), (unique, 0x10002688...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x5a2514` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 903 | `0x5a2518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 904 | `0x5a2518` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5a2518` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5a2518` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5a2518` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5a2518` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5a2518` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5a2518` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5a2518` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5a2518` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5a2518` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5a2518` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5a2518` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5a2518` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5a2518` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5a2518` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5a2518` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5a2518` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5a2518` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5a2518` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5a2518` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5a2518` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5a2518` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5a2518` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5a2518` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5a2518` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5a2518` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5a2518` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5a2518` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5a2518` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5a2518` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5a2518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5a2518` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5a2518` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1d79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5a2518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4), (ram, 0x985690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4), (ram, 0x985694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8), (ram, 0xcbb740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4), (ram, 0xcbb814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1), (ram, 0xcbb818, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4), (ram, 0xcbb820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1), (ram, 0xcbb828, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4), (ram, 0xcbb800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1), (ram, 0xcbb804, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x5a251c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x5a251c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x5a2520` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(const, 0x0, 8), (const, 0x9855dc, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x5a2520` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000872, 8), (register, 0x40c8, 8), (const, 0x3c, 8)` | Pointer arithmetic with element-size scaling |
| 1010 | `0x5a2528` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000225d, 8)` | Load value from memory address |
| 1011 | `0x5a2528` | **PTRSUB** | `(unique, 0x1000225d, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x5a252c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 1013 | `0x5a2530` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5180, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 1014 | `0x5a2530` | **CBRANCH** | `` | `(ram, 0x5a2534, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x5a2530` | **COPY** | `(unique, 0x1000268c, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1016 | `0x5a2530` | **COPY** | `(unique, 0x10002690, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1017 | `0x5a2534` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000268c, 4), (unique, 0x10002690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x5a253c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1019 | `0x5a253c` | **CBRANCH** | `` | `(ram, 0x5a264c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1020 | `0x5a253c` | **COPY** | `(unique, 0x10002780, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1021 | `0x5a2540` | **CBRANCH** | `` | `(ram, 0x5a25a0, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1022 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4), (ram, 0x985690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4), (ram, 0x985694, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8), (ram, 0xcbb740, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4), (ram, 0xcbb814, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1), (ram, 0xcbb818, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4), (ram, 0xcbb820, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1), (ram, 0xcbb828, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x5a2540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x5a2540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x5a2540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x5a2540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x5a2540` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002780, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4), (ram, 0xcbb800, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1), (ram, 0xcbb804, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x5a2540` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x5a2540` | **COPY** | `(unique, 0x10002784, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 1078 | `0x5a2544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1079 | `0x5a2544` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x5a2544` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x10000a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x5a2544` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x10000a8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x5a2544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a9a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x5a2548` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x5a2548` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(unique, 0x10000ab2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x5a2548` | **PTRSUB** | `(unique, 0x10000ad2, 8)` | `(unique, 0x10000ac2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x5a2548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ad2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x5a2554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x5a2558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1089 | `0x5a255c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x5a255c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002608, 8), (unique, 0x10002610, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x5a255c` | **COPY** | `(unique, 0x10002608, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1092 | `0x5a255c` | **COPY** | `(unique, 0x10002610, 8)` | `(unique, 0x100027dd, 8)` | Direct copy/assignment of a value |
| 1093 | `0x5a255c` | **CAST** | `(unique, 0x100027dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1094 | `0x5a2560` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1095 | `0x5a2560` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x5a2560` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(unique, 0x10000af2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x5a2560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b02, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x5a256c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002265, 8)` | Load value from memory address |
| 1099 | `0x5a256c` | **PTRSUB** | `(unique, 0x10002265, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x5a2574` | **PTRSUB** | `(unique, 0x100023f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x5a2574` | **PTRSUB** | `(unique, 0x100023fb, 8)` | `(unique, 0x100023f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x5a2574` | **PTRSUB** | `(unique, 0x10002403, 8)` | `(unique, 0x100023fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x5a2574` | **PTRSUB** | `(unique, 0x1000240b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x5a2574` | **PTRSUB** | `(unique, 0x10002413, 8)` | `(unique, 0x1000240b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x5a2574` | **PTRSUB** | `(unique, 0x1000241b, 8)` | `(unique, 0x10002413, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x5a2574` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 1107 | `0x5a2574` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10002403, 8)` | Load value from memory address |
| 1108 | `0x5a2574` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x1000241b, 8)` | Load value from memory address |
| 1109 | `0x5a2578` | **PIECE** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb750, 4), (ram, 0xcbb74c, 4)` | Concatenate two values into a larger one |
| 1110 | `0x5a2578` | **COPY** | `(ram, 0xcbb74c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1111 | `0x5a2578` | **COPY** | `(ram, 0xcbb750, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1112 | `0x5a257c` | **COPY** | `(ram, 0xcbb754, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1113 | `0x5a2584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1114 | `0x5a2584` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x5a2584` | **PTRSUB** | `(unique, 0x10000b32, 8)` | `(unique, 0x10000b22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x5a2584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b32, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x5a2590` | **PTRSUB** | `(unique, 0x10002423, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x5a2590` | **PTRSUB** | `(unique, 0x1000242b, 8)` | `(unique, 0x10002423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x5a2590` | **PTRSUB** | `(unique, 0x10002433, 8)` | `(unique, 0x1000242b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x5a2590` | **PTRSUB** | `(unique, 0x1000243b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x5a2590` | **PTRSUB** | `(unique, 0x10002443, 8)` | `(unique, 0x1000243b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x5a2590` | **PTRSUB** | `(unique, 0x1000244b, 8)` | `(unique, 0x10002443, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x5a2590` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 1124 | `0x5a2590` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002433, 8)` | Load value from memory address |
| 1125 | `0x5a2590` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000244b, 8)` | Load value from memory address |
| 1126 | `0x5a2594` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 1127 | `0x5a259c` | **COPY** | `(unique, 0x10002788, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 1128 | `0x5a25a0` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x5a25a0` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x5a25a0` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x5a25a0` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x5a25a0` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x5a25a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x5a25a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002784, 4), (unique, 0x10002788, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5a25a0` | **PIECE** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb55c, 4), (ram, 0xcbb558, 4)` | Concatenate two values into a larger one |
| 1136 | `0x5a25a0` | **COPY** | `(ram, 0xcbb558, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1137 | `0x5a25a0` | **COPY** | `(ram, 0xcbb55c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1138 | `0x5a25a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1139 | `0x5a25a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1140 | `0x5a25b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 1141 | `0x5a25b0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5a25b0` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5a25b0` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5a25b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5a25b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5a25b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5a25b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5a25b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5a25b0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5a25b0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5a25b0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5a25b0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5a25b0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5a25b0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5a25b0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5a25b0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5a25b0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5a25b0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5a25b0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5a25b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5a25b0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5a25b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1198 | `0x5a25b4` | **CBRANCH** | `` | `(ram, 0x5a260c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1199 | `0x5a25bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1200 | `0x5a25bc` | **PTRSUB** | `(unique, 0x10000b5a, 8)` | `(register, 0x40a0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x5a25bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b5a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x5a25c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006d6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1203 | `0x5a25c0` | **CBRANCH** | `` | `(ram, 0x5a260c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1204 | `0x5a25c0` | **INT_RIGHT** | `(unique, 0x100006d5, 1)` | `(unique, 0x100027e5, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1205 | `0x5a25c0` | **INT_AND** | `(unique, 0x100006d6, 1)` | `(unique, 0x100006d5, 1), (const, 0x1, 1)` | Bitwise AND |
| 1206 | `0x5a25c0` | **CAST** | `(unique, 0x100027e5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1207 | `0x5a25c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1208 | `0x5a25c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x5a25c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1210 | `0x5a25c8` | **CBRANCH** | `` | `(ram, 0x5a260c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1211 | `0x5a25cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000227d, 8)` | Load value from memory address |
| 1212 | `0x5a25cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1213 | `0x5a25cc` | **PTRSUB** | `(unique, 0x10000b7a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x5a25cc` | **PTRSUB** | `(unique, 0x10000b8a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x5a25cc` | **PTRSUB** | `(unique, 0x10000b92, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x5a25cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b7a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x5a25cc` | **PTRSUB** | `(unique, 0x10000baa, 8)` | `(unique, 0x10000b92, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x5a25cc` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(unique, 0x10000baa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x5a25cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x5a25cc` | **PTRSUB** | `(unique, 0x1000227d, 8)` | `(unique, 0x10000b8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x5a25d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1222 | `0x5a25d0` | **PTRSUB** | `(unique, 0x10000bd2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x5a25d0` | **PTRSUB** | `(unique, 0x10000be2, 8)` | `(unique, 0x10000bd2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x5a25d0` | **PTRSUB** | `(unique, 0x10000bf2, 8)` | `(unique, 0x10000be2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x5a25d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x5a25dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1227 | `0x5a25e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1228 | `0x5a25e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1229 | `0x5a25e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1230 | `0x5a25e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1231 | `0x5a25f4` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x358637be, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1232 | `0x5a25f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 1233 | `0x5a25f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 1234 | `0x5a25f8` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(const, 0x0, 8), (const, 0x84f418, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x5a25f8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000085a, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1236 | `0x5a2608` | **PIECE** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb55c, 4), (ram, 0xcbb558, 4)` | Concatenate two values into a larger one |
| 1237 | `0x5a2608` | **COPY** | `(ram, 0xcbb55c, 4)` | `(const, 0xbeb33333, 4)` | Direct copy/assignment of a value |
| 1238 | `0x5a2608` | **COPY** | `(ram, 0xcbb558, 4)` | `(unique, 0x100027e6, 4)` | Direct copy/assignment of a value |
| 1239 | `0x5a2608` | **CAST** | `(unique, 0x100027e6, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1240 | `0x5a260c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1241 | `0x5a260c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5a260c` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5a260c` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5a260c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5a260c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5a260c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5a260c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5a260c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5a260c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5a260c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5a260c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5a260c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5a260c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5a260c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5a260c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5a260c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5a260c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5a260c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5a260c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5a260c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5a260c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5a260c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5a260c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5a260c` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5a260c` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5a260c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5a260c` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5a260c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5a260c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5a260c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5a260c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5a260c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5a260c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5a260c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5a260c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x5a2618` | **COPY** | `(ram, 0xcbb804, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1294 | `0x5a261c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1295 | `0x5a261c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5a261c` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5a261c` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5a261c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5a261c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5a261c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5a261c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5a261c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5a261c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5a261c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5a261c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5a261c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5a261c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5a261c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x5a261c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5a261c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5a261c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5a261c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5a261c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5a261c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5a261c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5a261c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5a261c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5a261c` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5a261c` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5a261c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5a261c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5a261c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5a261c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5a261c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5a261c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5a261c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5a261c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5a261c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x5a2624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8fe, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1348 | `0x5a2630` | **CBRANCH** | `` | `(ram, 0x5a27d8, 1), (unique, 0x1000072a, 1)` | Conditional branch based on boolean condition |
| 1349 | `0x5a2630` | **BOOL_AND** | `(unique, 0x1000072a, 1)` | `(register, 0x108, 1), (unique, 0x1000072c, 1)` | Boolean AND |
| 1350 | `0x5a2630` | **BOOL_NEGATE** | `(unique, 0x1000072c, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 1351 | `0x5a2634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1352 | `0x5a2634` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x5a2634` | **PTRSUB** | `(unique, 0x10000c32, 8)` | `(unique, 0x10000c22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x5a2634` | **PTRSUB** | `(unique, 0x10000c42, 8)` | `(unique, 0x10000c32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x5a2634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c42, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x5a2638` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1357 | `0x5a2638` | **CBRANCH** | `` | `(ram, 0x5a27ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1358 | `0x5a263c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1359 | `0x5a263c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1360 | `0x5a263c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x5a263c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x5a2640` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1363 | `0x5a2644` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1364 | `0x5a2644` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5a2644` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5a2644` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5a2644` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5a2644` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5a2644` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5a2644` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5a2644` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5a2644` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5a2644` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5a2644` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5a2644` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5a2644` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5a2644` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5a2644` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5a2644` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5a2644` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5a2644` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5a2644` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5a2644` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5a2644` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5a2644` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5a2644` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5a2644` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5a2644` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5a2644` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5a2644` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5a2644` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5a2644` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5a2644` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5a2644` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5a2644` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5a2644` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5a2644` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5a2644` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5a2644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5a2644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5a2644` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5a2648` | **BRANCH** | `` | `(ram, 0x5a27b0, 1)` | Unconditional jump to target address |
| 1421 | `0x5a2650` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1422 | `0x5a2650` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5a2650` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5a2650` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5a2650` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5a2650` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5a2650` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5a2650` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5a2650` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10002780, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5a2650` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5a2650` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5a2650` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5a2650` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5a2650` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5a2650` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5a2650` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5a2650` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5a2650` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5a2650` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5a2650` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5a2650` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5a2650` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5a2650` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5a2650` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5a2650` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5a2650` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5a2650` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5a2650` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5a2650` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5a2650` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5a2650` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5a2650` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5a2650` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5a2650` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5a2650` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5a2650` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5a2650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5a2650` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5a2650` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1beb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5a2654` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1479 | `0x5a2654` | **CBRANCH** | `` | `(ram, 0x5a2694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1480 | `0x5a2660` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1481 | `0x5a2660` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5a2660` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5a2660` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5a2660` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5a2660` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5a2660` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5a2660` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5a2660` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5a2660` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5a2660` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5a2660` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5a2660` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5a2660` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5a2660` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5a2660` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5a2660` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5a2660` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5a2660` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5a2660` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5a2660` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5a2660` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5a2660` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5a2660` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5a2660` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5a2660` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5a2660` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5a2660` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5a2660` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5a2660` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5a2660` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5a2660` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5a2660` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5a2660` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5a2660` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5a2660` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x5a2660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5a2660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x5a2660` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1bf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5a2664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1538 | `0x5a2664` | **CBRANCH** | `` | `(ram, 0x5a2694, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1539 | `0x5a2668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1540 | `0x5a2668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x5a266c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 1542 | `0x5a2670` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1543 | `0x5a2674` | **CBRANCH** | `` | `(ram, 0x5a2540, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1544 | `0x5a2684` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcba8c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1545 | `0x5a2684` | **CBRANCH** | `` | `(ram, 0x5a268c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1546 | `0x5a2684` | **COPY** | `(unique, 0x10002628, 8)` | `(ram, 0xcba8c8, 8)` | Direct copy/assignment of a value |
| 1547 | `0x5a2688` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1548 | `0x5a2688` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5a2688` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5a2688` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5a2688` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x5a2688` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5a2688` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5a2688` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5a2688` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5a2688` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5a2688` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5a2688` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5a2688` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5a2688` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5a2688` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5a2688` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5a2688` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5a2688` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5a2688` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5a2688` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5a2688` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5a2688` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5a2688` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5a2688` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5a2688` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x5a2688` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5a2688` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5a2688` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5a2688` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5a2688` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5a2688` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5a2688` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5a2688` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5a2688` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5a2688` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5a2688` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5a2688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5a2688` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5a2688` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1c0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5a268c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3209c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1605 | `0x5a268c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10002628, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x5a268c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x5a268c` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x5a268c` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x5a268c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5a268c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x5a268c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5a268c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x5a268c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5a268c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x5a268c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5a268c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x5a268c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5a268c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x5a268c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x5a268c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x5a268c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x5a268c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x5a268c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x5a268c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x5a268c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x5a268c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5a268c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x5a268c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x5a268c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x5a268c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x5a268c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x5a268c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x5a268c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x5a268c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x5a268c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x5a268c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x5a268c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x5a268c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x5a268c` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x5a268c` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x5a268c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x5a268c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x5a268c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x5a268c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x5a268c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x5a268c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x5a268c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x5a268c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1c10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5a268c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x5a2690` | **CBRANCH** | `` | `(ram, 0x5a2540, 1), (unique, 0x10000731, 1)` | Conditional branch based on boolean condition |
| 1719 | `0x5a2690` | **BOOL_NEGATE** | `(unique, 0x10000731, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1720 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4), (ram, 0x985690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4), (ram, 0x985694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8), (ram, 0xcbb740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4), (ram, 0xcbb814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1), (ram, 0xcbb818, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4), (ram, 0xcbb820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1), (ram, 0xcbb828, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x5a2694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x5a2694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x5a2694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x5a2694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x5a2694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x5a2694` | **SUBPIECE** | `(ram, 0xcba8f2, 1)` | `(ram, 0xcba8f2, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1751 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4), (ram, 0xcbb800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1), (ram, 0xcbb804, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x5a2694` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x5a2694` | **COPY** | `(unique, 0x100025d8, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1778 | `0x5a2698` | **SUBPIECE** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f2, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1779 | `0x5a26a4` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x10000700, 1), (unique, 0x10000701, 1)` | Boolean OR |
| 1780 | `0x5a26a4` | **CBRANCH** | `` | `(ram, 0x5a2540, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1781 | `0x5a26a4` | **INT_NOTEQUAL** | `(unique, 0x10000700, 1)` | `(ram, 0xcba8f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1782 | `0x5a26a4` | **INT_NOTEQUAL** | `(unique, 0x10000701, 1)` | `(ram, 0xcba8f2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1783 | `0x5a26a8` | **CBRANCH** | `` | `(ram, 0x5a2540, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1784 | `0x5a26ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1785 | `0x5a26ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x5a26b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1787 | `0x5a26b0` | **CBRANCH** | `` | `(ram, 0x5a2964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1788 | `0x5a26b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1789 | `0x5a26b4` | **PTRSUB** | `(unique, 0x10000c7a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1790 | `0x5a26b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c7a, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x5a26b8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100027cb, 1), (const, 0x7, 1)` | Bitwise AND |
| 1792 | `0x5a26b8` | **CAST** | `(unique, 0x100027cb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1793 | `0x5a26bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1794 | `0x5a26c0` | **CBRANCH** | `` | `(ram, 0x5a26d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1795 | `0x5a26c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100027cc, 8)` | Load value from memory address |
| 1796 | `0x5a26c4` | **PTRADD** | `(unique, 0x10000c92, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 1797 | `0x5a26c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c92, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x5a26c4` | **PTRSUB** | `(unique, 0x10000ca2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x5a26c4` | **CAST** | `(unique, 0x100027cc, 8)` | `(unique, 0x10000ca2, 8)` | Type cast without changing bit representation |
| 1800 | `0x5a26c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 1801 | `0x5a26cc` | **CBRANCH** | `` | `(ram, 0x5a26f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1802 | `0x5a26d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1803 | `0x5a26d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x5a26d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1805 | `0x5a26d4` | **CBRANCH** | `` | `(ram, 0x5a2964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1806 | `0x5a26d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1807 | `0x5a26d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1808 | `0x5a26dc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100027d4, 1), (const, 0x7, 1)` | Bitwise AND |
| 1809 | `0x5a26dc` | **CAST** | `(unique, 0x100027d4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1810 | `0x5a26e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1811 | `0x5a26e4` | **CBRANCH** | `` | `(ram, 0x5a2964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1812 | `0x5a26e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100027d5, 8)` | Load value from memory address |
| 1813 | `0x5a26e8` | **PTRADD** | `(unique, 0x10000cba, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1814 | `0x5a26e8` | **PTRSUB** | `(unique, 0x10000cc2, 8)` | `(unique, 0x10000cba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1815 | `0x5a26e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x5a26e8` | **CAST** | `(unique, 0x100027d5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1817 | `0x5a26ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 1818 | `0x5a26f0` | **CBRANCH** | `` | `(ram, 0x5a2964, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1819 | `0x5a26f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002285, 8)` | Load value from memory address |
| 1820 | `0x5a26f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1821 | `0x5a26f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x5a26f4` | **PTRSUB** | `(unique, 0x10000ce2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x5a26f4` | **PTRSUB** | `(unique, 0x10000cea, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1824 | `0x5a26f4` | **PTRSUB** | `(unique, 0x10000cfa, 8)` | `(unique, 0x10000cea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x5a26f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cfa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x5a26f4` | **PTRSUB** | `(unique, 0x10002285, 8)` | `(unique, 0x10000ce2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x5a26f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1828 | `0x5a26f8` | **PTRSUB** | `(unique, 0x10000d12, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x5a26f8` | **PTRSUB** | `(unique, 0x10000d22, 8)` | `(unique, 0x10000d12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1830 | `0x5a26f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1831 | `0x5a2708` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1832 | `0x5a2714` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1833 | `0x5a2714` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1834 | `0x5a271c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1835 | `0x5a271c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1836 | `0x5a2720` | **FLOAT_SQRT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 1837 | `0x5a2728` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (const, 0xbc23d70a, 4)` | Floating-point addition |
| 1838 | `0x5a2734` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000228d, 8)` | Load value from memory address |
| 1839 | `0x5a2734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x5a2734` | **PTRSUB** | `(unique, 0x10000d42, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x5a2734` | **PTRSUB** | `(unique, 0x1000228d, 8)` | `(unique, 0x10000d42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x5a2738` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1843 | `0x5a2738` | **PTRSUB** | `(unique, 0x10000d4a, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x5a2738` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(unique, 0x10000d4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x5a2738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d5a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x5a273c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1847 | `0x5a273c` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x5a273c` | **PTRSUB** | `(unique, 0x10000d82, 8)` | `(unique, 0x10000d72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1849 | `0x5a273c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d82, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x5a2740` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point division |
| 1851 | `0x5a2748` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1852 | `0x5a274c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1853 | `0x5a2750` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1854 | `0x5a2754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1855 | `0x5a2754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1856 | `0x5a2758` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1857 | `0x5a2758` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1858 | `0x5a275c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 1859 | `0x5a275c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1860 | `0x5a2760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002295, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1861 | `0x5a2760` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5a2760` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5a2760` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5a2760` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5a2760` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x5a2760` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x5a2760` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5a2760` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5a2760` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5a2760` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5a2760` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5a2760` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5a2760` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5a2760` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5a2760` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5a2760` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5a2760` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5a2760` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5a2760` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5a2760` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5a2760` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5a2760` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5a2760` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5a2760` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5a2760` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5a2760` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5a2760` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5a2760` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5a2760` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5a2760` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5a2760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5a2760` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5a2760` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1cf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5a2760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x5a2760` | **PTRSUB** | `(unique, 0x10000da2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x5a2760` | **PTRSUB** | `(unique, 0x10002295, 8)` | `(unique, 0x10000da2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x5a2764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1916 | `0x5a2764` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x5a2764` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5a2764` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5a2764` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5a2764` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5a2764` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5a2764` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5a2764` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5a2764` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5a2764` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5a2764` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5a2764` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5a2764` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5a2764` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5a2764` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x5a2764` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5a2764` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5a2764` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5a2764` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5a2764` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5a2764` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5a2764` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5a2764` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5a2764` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5a2764` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5a2764` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5a2764` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5a2764` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5a2764` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5a2764` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5a2764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5a2764` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5a2764` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1cf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5a2764` | **PTRSUB** | `(unique, 0x10000daa, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 1968 | `0x5a2764` | **PTRSUB** | `(unique, 0x10000dba, 8)` | `(unique, 0x10000daa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1969 | `0x5a2764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x5a2768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1971 | `0x5a2768` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5a2768` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5a2768` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5a2768` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5a2768` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5a2768` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5a2768` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5a2768` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5a2768` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5a2768` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5a2768` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5a2768` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5a2768` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5a2768` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5a2768` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5a2768` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5a2768` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5a2768` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5a2768` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5a2768` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5a2768` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5a2768` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5a2768` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5a2768` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5a2768` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5a2768` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5a2768` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5a2768` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5a2768` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5a2768` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5a2768` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5a2768` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5a2768` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1cf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5a2768` | **PTRSUB** | `(unique, 0x10000dd2, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x5a2768` | **PTRSUB** | `(unique, 0x10000de2, 8)` | `(unique, 0x10000dd2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x5a2768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000de2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x5a276c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2026 | `0x5a276c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 2027 | `0x5a2770` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000229d, 8)` | Load value from memory address |
| 2028 | `0x5a2770` | **PTRSUB** | `(unique, 0x10000e02, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x5a2770` | **PTRSUB** | `(unique, 0x10000e12, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x5a2770` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e02, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2031 | `0x5a2770` | **PTRSUB** | `(unique, 0x1000229d, 8)` | `(unique, 0x10000e12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x5a2774` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2033 | `0x5a2774` | **PTRSUB** | `(unique, 0x10000e22, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 2034 | `0x5a2774` | **PTRADD** | `(unique, 0x10000e32, 8)` | `(unique, 0x10000e22, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2035 | `0x5a2774` | **PTRSUB** | `(unique, 0x10000e3a, 8)` | `(unique, 0x10000e32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2036 | `0x5a2774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e3a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x5a2778` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2038 | `0x5a2778` | **PTRSUB** | `(unique, 0x10000e52, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 2039 | `0x5a2778` | **PTRADD** | `(unique, 0x10000e62, 8)` | `(unique, 0x10000e52, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2040 | `0x5a2778` | **PTRSUB** | `(unique, 0x10000e6a, 8)` | `(unique, 0x10000e62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x5a2778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e6a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x5a277c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100022a5, 8)` | Load value from memory address |
| 2043 | `0x5a277c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2044 | `0x5a277c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2045 | `0x5a277c` | **PTRSUB** | `(unique, 0x10000e8a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2046 | `0x5a277c` | **PTRSUB** | `(unique, 0x10000e92, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x5a277c` | **PTRSUB** | `(unique, 0x10000ea2, 8)` | `(unique, 0x10000e92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x5a277c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ea2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x5a277c` | **PTRSUB** | `(unique, 0x100022a5, 8)` | `(unique, 0x10000e8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2050 | `0x5a2780` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2051 | `0x5a2780` | **PTRSUB** | `(unique, 0x10000eba, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2052 | `0x5a2780` | **PTRSUB** | `(unique, 0x10000eca, 8)` | `(unique, 0x10000eba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x5a2780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2054 | `0x5a2784` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2055 | `0x5a2788` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2056 | `0x5a278c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2057 | `0x5a2790` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100025d8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2058 | `0x5a2790` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2059 | `0x5a2794` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100025d8, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2060 | `0x5a2794` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2061 | `0x5a2798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100025d8, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2062 | `0x5a2798` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2063 | `0x5a279c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022ad, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2064 | `0x5a279c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5a279c` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5a279c` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5a279c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5a279c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5a279c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5a279c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5a279c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5a279c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5a279c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5a279c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5a279c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5a279c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5a279c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5a279c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5a279c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5a279c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5a279c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5a279c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5a279c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5a279c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5a279c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5a279c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5a279c` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5a279c` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5a279c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5a279c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5a279c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5a279c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5a279c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5a279c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5a279c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5a279c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1d36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5a279c` | **PTRSUB** | `(unique, 0x10000ee2, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 2116 | `0x5a279c` | **PTRSUB** | `(unique, 0x10000ef2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2117 | `0x5a279c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee2, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2118 | `0x5a279c` | **PTRSUB** | `(unique, 0x100022ad, 8)` | `(unique, 0x10000ef2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x5a27a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2120 | `0x5a27a0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5a27a0` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5a27a0` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5a27a0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5a27a0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5a27a0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5a27a0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5a27a0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5a27a0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5a27a0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5a27a0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5a27a0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5a27a0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5a27a0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5a27a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5a27a0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1d38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5a27a0` | **PTRSUB** | `(unique, 0x10000f02, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 2172 | `0x5a27a0` | **PTRADD** | `(unique, 0x10000f12, 8)` | `(unique, 0x10000f02, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2173 | `0x5a27a0` | **PTRSUB** | `(unique, 0x10000f1a, 8)` | `(unique, 0x10000f12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x5a27a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f1a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x5a27a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2176 | `0x5a27a4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5a27a4` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5a27a4` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5a27a4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5a27a4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5a27a4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5a27a4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5a27a4` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5a27a4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5a27a4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5a27a4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5a27a4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5a27a4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5a27a4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5a27a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5a27a4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1d3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5a27a4` | **PTRSUB** | `(unique, 0x10000f32, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 2228 | `0x5a27a4` | **PTRADD** | `(unique, 0x10000f42, 8)` | `(unique, 0x10000f32, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 2229 | `0x5a27a4` | **PTRSUB** | `(unique, 0x10000f4a, 8)` | `(unique, 0x10000f42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x5a27a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f4a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2231 | `0x5a27a8` | **BRANCH** | `` | `(ram, 0x5a2964, 1)` | Unconditional jump to target address |
| 2232 | `0x5a27ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2233 | `0x5a27ac` | **PTRSUB** | `(unique, 0x10000f62, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2234 | `0x5a27ac` | **PTRSUB** | `(unique, 0x10000f72, 8)` | `(unique, 0x10000f62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2235 | `0x5a27ac` | **PTRSUB** | `(unique, 0x10000f82, 8)` | `(unique, 0x10000f72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x5a27ac` | **PTRSUB** | `(unique, 0x10000f92, 8)` | `(unique, 0x10000f82, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2237 | `0x5a27ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f92, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x5a27b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x5a27b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x5a27b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x5a27b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x5a27b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x5a27b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x5a27b0` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x5a27b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 2296 | `0x5a27bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2297 | `0x5a27bc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5a27bc` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5a27bc` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x5a27bc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x5a27bc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x5a27bc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x5a27bc` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5a27bc` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5a27bc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5a27bc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5a27bc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5a27bc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5a27bc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5a27bc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5a27bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5a27bc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5a27bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2349 | `0x5a27c0` | **SUBPIECE** | `(ram, 0xcba8f3, 1)` | `(ram, 0xcba8f2, 2), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2350 | `0x5a27c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba8f3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2351 | `0x5a27c4` | **CBRANCH** | `` | `(ram, 0x5a27d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2352 | `0x5a27d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 2353 | `0x5a27d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2354 | `0x5a27d4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5a27d4` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5a27d4` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x5a27d4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x5a27d4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x5a27d4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x5a27d4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x5a27d4` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x5a27d4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x5a27d4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x5a27d4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x5a27d4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x5a27d4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x5a27d4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5a27d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5a27d4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5a27d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2406 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4), (ram, 0x985690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4), (ram, 0x985694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8), (ram, 0xcbb740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4), (ram, 0xcbb814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1), (ram, 0xcbb818, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4), (ram, 0xcbb820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1), (ram, 0xcbb828, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x5a27d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x5a27d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x5a27d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x5a27d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x5a27d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4), (ram, 0xcbb800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1), (ram, 0xcbb804, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x5a27d8` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x5a27dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002453, 8), (const, 0x0, 4)` | Store value to memory address |
| 2463 | `0x5a27dc` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x5a27dc` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5a27dc` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5a27dc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5a27dc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x5a27dc` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x5a27dc` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x5a27dc` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x5a27dc` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x5a27dc` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x5a27dc` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x5a27dc` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x5a27dc` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x5a27dc` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5a27dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5a27dc` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5a27dc` | **PTRSUB** | `(unique, 0x10002453, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 2515 | `0x5a27dc` | **PTRSUB** | `(unique, 0x1000245b, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 2516 | `0x5a27dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000245b, 8), (const, 0x447a0000, 4)` | Store value to memory address |
| 2517 | `0x5a27e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2518 | `0x5a27e0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5a27e0` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5a27e0` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5a27e0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5a27e0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5a27e0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5a27e0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5a27e0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x5a27e0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5a27e0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5a27e0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5a27e0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5a27e0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5a27e0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x5a27e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5a27e0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5a27e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 2570 | `0x5a27e8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5180, 4), (ram, 0xcba9a0, 4)` | Floating-point equality comparison |
| 2571 | `0x5a27ec` | **CBRANCH** | `` | `(ram, 0x5a27f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2572 | `0x5a27ec` | **COPY** | `(unique, 0x10002640, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 2573 | `0x5a27f4` | **COPY** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a4, 4)` | Direct copy/assignment of a value |
| 2574 | `0x5a27f4` | **COPY** | `(unique, 0x10002644, 4)` | `(ram, 0xcba9a4, 4)` | Direct copy/assignment of a value |
| 2575 | `0x5a27f8` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(register, 0x108, 1), (unique, 0x100006fd, 1)` | Boolean AND |
| 2576 | `0x5a27f8` | **CBRANCH** | `` | `(ram, 0x5a2808, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2577 | `0x5a27f8` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10002640, 4), (unique, 0x10002644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x5a27f8` | **BOOL_NEGATE** | `(unique, 0x100006fd, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 2579 | `0x5a27f8` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x5a27fc` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2581 | `0x5a27fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x5a2804` | **BRANCH** | `` | `(ram, 0x5a2864, 1)` | Unconditional jump to target address |
| 2583 | `0x5a2808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2584 | `0x5a2808` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5a2808` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5a2808` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5a2808` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5a2808` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5a2808` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5a2808` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5a2808` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5a2808` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5a2808` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5a2808` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5a2808` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5a2808` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5a2808` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5a2808` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5a2808` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5a2808` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5a2808` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5a2808` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5a2808` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5a2808` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5a2808` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5a2808` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5a2808` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5a2808` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5a2808` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5a2808` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5a2808` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5a2808` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5a2808` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5a2808` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5a2808` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5a2808` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1b80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5a2808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2636 | `0x5a2814` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2637 | `0x5a2818` | **LOAD** | `(unique, 0x10002463, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2638 | `0x5a281c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100027fa, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 2639 | `0x5a281c` | **CBRANCH** | `` | `(ram, 0x5a2864, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2640 | `0x5a281c` | **INT_AND** | `(unique, 0x100006e0, 1)` | `(unique, 0x100027ea, 16), (const, 0x1, 16)` | Bitwise AND |
| 2641 | `0x5a281c` | **CAST** | `(unique, 0x100027ea, 16)` | `(unique, 0x10002463, 16)` | Type cast without changing bit representation |
| 2642 | `0x5a281c` | **CAST** | `(unique, 0x100027fa, 1)` | `(unique, 0x100006e0, 1)` | Type cast without changing bit representation |
| 2643 | `0x5a2820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2644 | `0x5a2820` | **PTRSUB** | `(unique, 0x10000fda, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x5a2820` | **PTRSUB** | `(unique, 0x10000fea, 8)` | `(unique, 0x10000fda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x5a2820` | **PTRSUB** | `(unique, 0x10000ffa, 8)` | `(unique, 0x10000fea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2647 | `0x5a2820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ffa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2648 | `0x5a2824` | **PTRSUB** | `(unique, 0x10002473, 8)` | `(register, 0x40a0, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 2649 | `0x5a2824` | **PTRSUB** | `(unique, 0x1000247b, 8)` | `(unique, 0x10002473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2650 | `0x5a2824` | **PTRSUB** | `(unique, 0x10002483, 8)` | `(unique, 0x1000247b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2651 | `0x5a2824` | **PTRSUB** | `(unique, 0x1000248b, 8)` | `(register, 0x40a0, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 2652 | `0x5a2824` | **PTRSUB** | `(unique, 0x10002493, 8)` | `(unique, 0x1000248b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x5a2824` | **PTRSUB** | `(unique, 0x1000249b, 8)` | `(unique, 0x10002493, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2654 | `0x5a2824` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002483, 8)` | Load value from memory address |
| 2655 | `0x5a2824` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000249b, 8)` | Load value from memory address |
| 2656 | `0x5a2828` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100022b5, 8)` | Load value from memory address |
| 2657 | `0x5a2828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x6ec, 8)` | Pointer subtraction or struct field offset access |
| 2658 | `0x5a2828` | **PTRSUB** | `(unique, 0x10001042, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2659 | `0x5a2828` | **PTRSUB** | `(unique, 0x100022b5, 8)` | `(unique, 0x10001042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2660 | `0x5a2830` | **PTRSUB** | `(unique, 0x100024a3, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2661 | `0x5a2830` | **PTRSUB** | `(unique, 0x100024ab, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2662 | `0x5a2830` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100024a3, 8)` | Load value from memory address |
| 2663 | `0x5a2830` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100024ab, 8)` | Load value from memory address |
| 2664 | `0x5a2834` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2665 | `0x5a2834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2666 | `0x5a2838` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100027fb, 4), (unique, 0x100027ff, 4)` | Floating-point multiplication |
| 2667 | `0x5a2838` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10002803, 4), (unique, 0x10002807, 4)` | Floating-point multiplication |
| 2668 | `0x5a2838` | **CAST** | `(unique, 0x100027fb, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 2669 | `0x5a2838` | **CAST** | `(unique, 0x100027ff, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 2670 | `0x5a2838` | **CAST** | `(unique, 0x10002803, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 2671 | `0x5a2838` | **CAST** | `(unique, 0x10002807, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 2672 | `0x5a283c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2673 | `0x5a283c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2674 | `0x5a2844` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 2675 | `0x5a2848` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 2676 | `0x5a2848` | **CBRANCH** | `` | `(ram, 0x5a284c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2677 | `0x5a2848` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 2678 | `0x5a284c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x5a2850` | **CALLOTHER** | `(unique, 0x1000280b, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2680 | `0x5a2850` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000280b, 4)` | Type cast without changing bit representation |
| 2681 | `0x5a2854` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 2682 | `0x5a2854` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5a2854` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5a2854` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5a2854` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5a2854` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5a2854` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5a2854` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5a2854` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5a2854` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5a2854` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5a2854` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5a2854` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5a2854` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5a2854` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5a2854` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x5a2854` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x5a2854` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x5a2854` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x5a2854` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x5a2854` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x5a2854` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x5a2854` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x5a2854` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x5a2854` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x5a2854` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x5a2854` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x5a2854` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x5a2854` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x5a2854` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x5a2854` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x5a2854` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5a2854` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5a2854` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5a2854` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5a2854` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5a2854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5a2854` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5a2854` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1bd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5a285c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2739 | `0x5a2860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 2740 | `0x5a2860` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x5a2860` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5a2860` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x5a2860` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5a2860` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5a2860` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5a2860` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5a2860` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5a2860` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5a2860` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5a2860` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5a2860` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5a2860` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5a2860` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5a2860` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5a2860` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5a2860` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5a2860` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5a2860` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5a2860` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x5a2860` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x5a2860` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x5a2860` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x5a2860` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x5a2860` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x5a2860` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x5a2860` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x5a2860` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5a2860` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5a2860` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x5a2860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x5a2860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x5a2860` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x1be2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x5a2860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 2792 | `0x5a2864` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2793 | `0x5a2864` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4), (ram, 0x985690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4), (ram, 0x985694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2797 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8), (ram, 0xcbb740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2799 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2800 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2801 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4), (ram, 0xcbb814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1), (ram, 0xcbb818, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2803 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4), (ram, 0xcbb820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1), (ram, 0xcbb828, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2805 | `0x5a2864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x5a2864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x5a2864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x5a2864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x5a2864` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2815 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2816 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2818 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2821 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2822 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2823 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2826 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2827 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2829 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2830 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2832 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4), (ram, 0xcbb800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1), (ram, 0xcbb804, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2845 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2848 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x5a2864` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x5a2864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2851 | `0x5a286c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 2852 | `0x5a286c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x5a286c` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x5a286c` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x5a286c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5a286c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x5a286c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x5a286c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x5a286c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x5a286c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x5a286c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5a286c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5a286c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5a286c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5a286c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5a286c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5a286c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5a286c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5a286c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5a286c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5a286c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5a286c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5a286c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5a286c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5a286c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5a286c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5a286c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5a286c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5a286c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5a286c` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5a286c` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5a286c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5a286c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5a286c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5a286c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5a286c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5a286c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5a286c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5a286c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5a2878` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 2909 | `0x5a2878` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5a2878` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5a2878` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5a2878` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5a2878` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5a2878` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5a2878` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5a2878` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5a2878` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5a2878` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5a2878` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5a2878` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x5a2878` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x5a2878` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x5a2878` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x5a2878` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x5a2878` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5a2878` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x5a2878` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5a2878` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x5a2878` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x5a2878` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x5a2878` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x5a2878` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x5a2878` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5a2878` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x5a2878` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5a2878` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5a2878` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5a2878` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x5a2878` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5a2878` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x5a2878` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x5a2878` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x5a2878` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5a2878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5a2878` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5a2878` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5a2884` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2966 | `0x5a2888` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2967 | `0x5a2888` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 2968 | `0x5a288c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 2969 | `0x5a288c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5a288c` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5a288c` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5a288c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5a288c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5a288c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x5a288c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x5a288c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x5a288c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x5a288c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x5a288c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5a288c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5a288c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5a288c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5a288c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5a288c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5a288c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5a288c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5a288c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5a288c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5a288c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5a288c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5a288c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x5a288c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x5a288c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5a288c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5a288c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5a288c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5a288c` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5a288c` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x5a288c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x5a288c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x5a288c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x5a288c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x5a288c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x5a288c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x5a288c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x5a288c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x5a2890` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3026 | `0x5a2894` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3027 | `0x5a2894` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 3028 | `0x5a289c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 3029 | `0x5a289c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x5a289c` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x5a289c` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x5a289c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x5a289c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x5a289c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x5a289c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x5a289c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x5a289c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x5a289c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x5a289c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x5a289c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x5a289c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x5a289c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x5a289c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x5a289c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x5a289c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x5a289c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x5a289c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5a289c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5a289c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5a289c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5a289c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5a289c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5a289c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5a289c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5a289c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5a289c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x5a289c` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5a289c` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5a289c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5a289c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5a289c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5a289c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5a289c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5a289c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5a289c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5a289c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5a28a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022bd, 8), (register, 0x5160, 4)` | Store value to memory address |
| 3086 | `0x5a28a0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5a28a0` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5a28a0` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x5a28a0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x5a28a0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5a28a0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x5a28a0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5a28a0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5a28a0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x5a28a0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x5a28a0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x5a28a0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x5a28a0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x5a28a0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5a28a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5a28a0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5a28a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3138 | `0x5a28a0` | **PTRSUB** | `(unique, 0x10001072, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3139 | `0x5a28a0` | **PTRSUB** | `(unique, 0x100022bd, 8)` | `(unique, 0x10001072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3140 | `0x5a28a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4)` | Store value to memory address |
| 3141 | `0x5a28a4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x5a28a4` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x5a28a4` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x5a28a4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x5a28a4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x5a28a4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x5a28a4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5a28a4` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x5a28a4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5a28a4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5a28a4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5a28a4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5a28a4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5a28a4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5a28a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5a28a4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5a28a4` | **PTRSUB** | `(unique, 0x1000107a, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3193 | `0x5a28a4` | **PTRSUB** | `(unique, 0x1000108a, 8)` | `(unique, 0x1000107a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3194 | `0x5a28a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000108a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3195 | `0x5a28a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3196 | `0x5a28a8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x5a28a8` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x5a28a8` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x5a28a8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5a28a8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5a28a8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5a28a8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5a28a8` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5a28a8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5a28a8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x5a28a8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5a28a8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x5a28a8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x5a28a8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x5a28a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x5a28a8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5a28a8` | **PTRSUB** | `(unique, 0x100010a2, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 3248 | `0x5a28a8` | **PTRSUB** | `(unique, 0x100010b2, 8)` | `(unique, 0x100010a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3249 | `0x5a28a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3250 | `0x5a28b8` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3251 | `0x5a28b8` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3252 | `0x5a28bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3253 | `0x5a28bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3254 | `0x5a28c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3255 | `0x5a28c0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x5a28c0` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x5a28c0` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5a28c0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5a28c0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5a28c0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5a28c0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5a28c0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x5a28c0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x5a28c0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x5a28c0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5a28c0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5a28c0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5a28c0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x5a28c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x5a28c0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x5a28c0` | **PTRSUB** | `(unique, 0x100010ca, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3307 | `0x5a28c0` | **PTRSUB** | `(unique, 0x100010da, 8)` | `(unique, 0x100010ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3308 | `0x5a28c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3309 | `0x5a28c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3310 | `0x5a28c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3311 | `0x5a28cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3312 | `0x5a28cc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3313 | `0x5a28d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022c5, 8), (register, 0x5020, 4)` | Store value to memory address |
| 3314 | `0x5a28d0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5a28d0` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5a28d0` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5a28d0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5a28d0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5a28d0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5a28d0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5a28d0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5a28d0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5a28d0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5a28d0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5a28d0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x5a28d0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5a28d0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x5a28d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x5a28d0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x5a28d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3366 | `0x5a28d0` | **PTRSUB** | `(unique, 0x100010fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3367 | `0x5a28d0` | **PTRSUB** | `(unique, 0x100022c5, 8)` | `(unique, 0x100010fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3368 | `0x5a28d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 3369 | `0x5a28d4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x5a28d4` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5a28d4` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5a28d4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5a28d4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x5a28d4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x5a28d4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x5a28d4` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x5a28d4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x5a28d4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x5a28d4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x5a28d4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x5a28d4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x5a28d4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5a28d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5a28d4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5a28d4` | **PTRSUB** | `(unique, 0x10001102, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3421 | `0x5a28d4` | **PTRSUB** | `(unique, 0x10001112, 8)` | `(unique, 0x10001102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3422 | `0x5a28d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001112, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3423 | `0x5a28d4` | **COPY** | `(unique, 0x100025d4, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3424 | `0x5a28dc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 3425 | `0x5a28dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 3426 | `0x5a28e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 3427 | `0x5a28e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3428 | `0x5a28e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 3429 | `0x5a28e4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3430 | `0x5a28e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022cd, 8), (register, 0x5040, 4)` | Store value to memory address |
| 3431 | `0x5a28e8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x5a28e8` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x5a28e8` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x5a28e8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x5a28e8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x5a28e8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x5a28e8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x5a28e8` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x5a28e8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x5a28e8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x5a28e8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x5a28e8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x5a28e8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x5a28e8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x5a28e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x5a28e8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x5a28e8` | **PTRSUB** | `(unique, 0x1000112a, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3483 | `0x5a28e8` | **PTRSUB** | `(unique, 0x1000113a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3484 | `0x5a28e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000112a, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3485 | `0x5a28e8` | **PTRSUB** | `(unique, 0x100022cd, 8)` | `(unique, 0x1000113a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3486 | `0x5a28ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 3487 | `0x5a28ec` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x5a28ec` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x5a28ec` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x5a28ec` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x5a28ec` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x5a28ec` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x5a28ec` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x5a28ec` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x5a28ec` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x5a28ec` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x5a28ec` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x5a28ec` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x5a28ec` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x5a28ec` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x5a28ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x5a28ec` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x5a28ec` | **PTRSUB** | `(unique, 0x1000114a, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3539 | `0x5a28ec` | **PTRADD** | `(unique, 0x1000115a, 8)` | `(unique, 0x1000114a, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3540 | `0x5a28ec` | **PTRSUB** | `(unique, 0x10001162, 8)` | `(unique, 0x1000115a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3541 | `0x5a28ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001162, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3542 | `0x5a28f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3543 | `0x5a28f0` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x5a28f0` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x5a28f0` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x5a28f0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x5a28f0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x5a28f0` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x5a28f0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x5a28f0` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x5a28f0` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x5a28f0` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x5a28f0` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x5a28f0` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x5a28f0` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x5a28f0` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x5a28f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x5a28f0` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x5a28f0` | **PTRSUB** | `(unique, 0x1000117a, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 3595 | `0x5a28f0` | **PTRADD** | `(unique, 0x1000118a, 8)` | `(unique, 0x1000117a, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 3596 | `0x5a28f0` | **PTRSUB** | `(unique, 0x10001192, 8)` | `(unique, 0x1000118a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3597 | `0x5a28f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3598 | `0x5a28f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100025d4, 4)` | Store value to memory address |
| 3599 | `0x5a28f4` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x5a28f4` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x5a28f4` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x5a28f4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x5a28f4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x5a28f4` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x5a28f4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x5a28f4` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x5a28f4` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x5a28f4` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x5a28f4` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x5a28f4` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x5a28f4` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x5a28f4` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x5a28f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x5a28f4` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x5a28f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1e0, 8)` | Pointer subtraction or struct field offset access |
| 3651 | `0x5a28f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3652 | `0x5a28f8` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x5a28f8` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x5a28f8` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x5a28f8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x5a28f8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x5a28f8` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x5a28f8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x5a28f8` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x5a28f8` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x5a28f8` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x5a28f8` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x5a28f8` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x5a28f8` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x5a28f8` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x5a28f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x5a28f8` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x5a28f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 3704 | `0x5a28fc` | **CBRANCH** | `` | `(ram, 0x5a290c, 1), (unique, 0x1000073e, 1)` | Conditional branch based on boolean condition |
| 3705 | `0x5a28fc` | **BOOL_AND** | `(unique, 0x1000073e, 1)` | `(register, 0x108, 1), (unique, 0x10000740, 1)` | Boolean AND |
| 3706 | `0x5a28fc` | **BOOL_NEGATE** | `(unique, 0x10000740, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 3707 | `0x5a2904` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5160, 4)` | Floating-point negation (unary minus) |
| 3708 | `0x5a2908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3709 | `0x5a2908` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x5a2908` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x5a2908` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x5a2908` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x5a2908` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x5a2908` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x5a2908` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x5a2908` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x5a2908` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x5a2908` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x5a2908` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x5a2908` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x5a2908` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x5a2908` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x5a2908` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x5a2908` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x5a2908` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x5a2908` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x5a2908` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x5a2908` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x5a2908` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x5a2908` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x5a2908` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x5a2908` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x5a2908` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x5a2908` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x5a2908` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x5a2908` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x5a2908` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x5a2908` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x5a2908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x5a2908` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x5a2908` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x5a2908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 3761 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3773 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3774 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3775 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3776 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3777 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3778 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3780 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3781 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3782 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3783 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3784 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3785 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x5a290c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x5a2910` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x40b0, 8)` | Direct function call |
| 3813 | `0x5a2910` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x5a2910` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x5a2910` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x5a2910` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x5a2910` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x5a2910` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x5a2910` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x5a2910` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x5a2910` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x5a2910` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x5a2910` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x5a2910` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x5a2910` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x5a2910` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x5a2910` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x5a2910` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x5a2910` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x5a2910` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x5a2910` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x5a2910` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5a2910` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5a2910` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5a2910` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5a2910` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5a2910` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5a2910` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5a2910` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5a2910` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5a2910` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5a2910` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5a2910` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x5a2910` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x5a2910` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x5a2910` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x5a2910` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x5a2910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x5a2910` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x5a2910` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x5a2914` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3870 | `0x5a2914` | **CBRANCH** | `` | `(ram, 0x5a292c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3871 | `0x5a291c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x40b0, 8)` | Direct function call |
| 3872 | `0x5a291c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x5a291c` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x5a291c` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x5a291c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x5a291c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x5a291c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x5a291c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x5a291c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x5a291c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x5a291c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x5a291c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x5a291c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5a291c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5a291c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5a291c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5a291c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5a291c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x5a291c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5a291c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5a291c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5a291c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x5a291c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5a291c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x5a291c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5a291c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x5a291c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x5a291c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x5a291c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x5a291c` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x5a291c` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x5a291c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x5a291c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x5a291c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x5a291c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x5a291c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x5a291c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x5a291c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x5a291c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x5a2920` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3929 | `0x5a2920` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 3930 | `0x5a2924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 3931 | `0x5a2928` | **CBRANCH** | `` | `(ram, 0x5a2944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3932 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3933 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3934 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3935 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3936 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3939 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3940 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3941 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3943 | `0x5a292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3944 | `0x5a292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x5a292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3946 | `0x5a292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x5a292c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3948 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3949 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3950 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3954 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3955 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3956 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3957 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3958 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3959 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3960 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3961 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3962 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3963 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3964 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3965 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3966 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3967 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3968 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3971 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3972 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3973 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3974 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3975 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3986 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x5a292c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x5a2930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c7f0, 8), (register, 0x40b0, 8)` | Direct function call |
| 3989 | `0x5a2930` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x5a2930` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x5a2930` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x5a2930` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x5a2930` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x5a2930` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x5a2930` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x5a2930` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x5a2930` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x5a2930` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x5a2930` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x5a2930` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x5a2930` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x5a2930` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x5a2930` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x5a2930` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x5a2930` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x5a2930` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x5a2930` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x5a2930` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x5a2930` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5a2930` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x5a2930` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x5a2930` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x5a2930` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x5a2930` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x5a2930` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x5a2930` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5a2930` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5a2930` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5a2930` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5a2930` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5a2930` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x5a2930` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5a2930` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x5a2930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x5a2930` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x5a2930` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x5a2934` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4046 | `0x5a2934` | **CBRANCH** | `` | `(ram, 0x5a2958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4047 | `0x5a293c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbeb2b8c3, 4)` | Direct copy/assignment of a value |
| 4048 | `0x5a2940` | **BRANCH** | `` | `(ram, 0x5a294c, 1)` | Unconditional jump to target address |
| 4049 | `0x5a2948` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbe860a92, 4)` | Direct copy/assignment of a value |
| 4050 | `0x5a294c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4051 | `0x5a294c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4052 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4053 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4054 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4055 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x5a294c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4064 | `0x5a294c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4065 | `0x5a294c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x5a294c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4067 | `0x5a294c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4069 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4071 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4073 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4075 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4076 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4077 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4078 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4079 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4080 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4081 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4082 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4083 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4084 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4085 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4086 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4087 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4088 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4089 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4090 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4091 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4092 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4093 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4094 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4095 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4096 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4097 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4098 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4099 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4100 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4101 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4102 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4103 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4104 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4105 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4106 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4107 | `0x5a294c` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4108 | `0x5a294c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 4109 | `0x5a2950` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 4110 | `0x5a2954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4111 | `0x5a2954` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x5a2954` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x5a2954` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x5a2954` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x5a2954` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x5a2954` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x5a2954` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x5a2954` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x5a2954` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x5a2954` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x5a2954` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x5a2954` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x5a2954` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x5a2954` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x5a2954` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x5a2954` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x5a2954` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x5a2954` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x5a2954` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x5a2954` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x5a2954` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x5a2954` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x5a2954` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x5a2954` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x5a2954` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x5a2954` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x5a2954` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x5a2954` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x5a2954` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x5a2954` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x5a2954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x5a2954` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x5a2954` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x5a2954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 4163 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4165 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4166 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4167 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4168 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4174 | `0x5a2958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4175 | `0x5a2958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x5a2958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4177 | `0x5a2958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4178 | `0x5a2958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4179 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4180 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4181 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4182 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4183 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4185 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4186 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4187 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4188 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4189 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4190 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4191 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4192 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4193 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4194 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4195 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4196 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4197 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4198 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4199 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4200 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4201 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4202 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4203 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4204 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4205 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4206 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4207 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4208 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4209 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4210 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4211 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4212 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4213 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4214 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4215 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4216 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4217 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4218 | `0x5a2958` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4219 | `0x5a295c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4220 | `0x5a295c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x5a295c` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x5a295c` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x5a295c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x5a295c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x5a295c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x5a295c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x5a295c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x5a295c` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x5a295c` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x5a295c` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x5a295c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x5a295c` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x5a295c` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x5a295c` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x5a295c` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x5a295c` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x5a295c` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x5a295c` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x5a295c` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x5a295c` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x5a295c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x5a295c` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x5a295c` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x5a295c` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x5a295c` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x5a295c` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x5a295c` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x5a295c` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x5a295c` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x5a295c` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x5a295c` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x5a295c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x5a295c` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x5a295c` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x5a295c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x5a295c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x5a295c` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x5a2960` | **CALL** | `` | `(ram, 0x324100, 8), (register, 0x4000, 8)` | Direct function call |
| 4277 | `0x5a2960` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x5a2960` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x5a2960` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x5a2960` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x5a2960` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x5a2960` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x5a2960` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x5a2960` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x5a2960` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x5a2960` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x5a2960` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x5a2960` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x5a2960` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x5a2960` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x5a2960` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x5a2960` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x5a2960` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x5a2960` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x5a2960` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x5a2960` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x5a2960` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x5a2960` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x5a2960` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x5a2960` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x5a2960` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x5a2960` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x5a2960` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x5a2960` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x5a2960` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x5a2960` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x5a2960` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x5a2960` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x5a2960` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x5a2960` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x5a2960` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x5a2960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x5a2960` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x5a2960` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x5a2964` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4334 | `0x5a2964` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 4335 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x98551c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4336 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (ram, 0x985690, 4), (ram, 0x985690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4337 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (ram, 0x985694, 4), (ram, 0x985694, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4338 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (ram, 0xcbb740, 8), (ram, 0xcbb740, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4339 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xcbb748, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4340 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8), (ram, 0xcbb74c, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4341 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xcbb754, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4342 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (ram, 0xcbb814, 4), (ram, 0xcbb814, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4343 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (ram, 0xcbb818, 1), (ram, 0xcbb818, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (ram, 0xcbb820, 4), (ram, 0xcbb820, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4345 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (ram, 0xcbb828, 1), (ram, 0xcbb828, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x5a2964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4347 | `0x5a2964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4348 | `0x5a2964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x5a2964` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4350 | `0x5a2964` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4351 | `0x5a2964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4352 | `0x5a2964` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4353 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4354 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4355 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x95ebef, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4356 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4357 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x985534, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4358 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9858bc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4359 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9beda0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4360 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9bef30, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4361 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9bef58, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4362 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9bf020, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4363 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9bf048, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4364 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xcba8c8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xcba8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xcba8f2, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xcba8fe, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xcba927, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xcba92e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xcba984, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xcba99c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4), (ram, 0xcba9a0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4374 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4), (ram, 0xcba9a4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4375 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xcba9a8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4376 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xcbb52c, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xcbb544, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xcbb558, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xcbb590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xcbb5b9, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xcbb5f0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4), (ram, 0xcbb72c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xcbb730, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (ram, 0xcbb800, 4), (ram, 0xcbb800, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (ram, 0xcbb804, 1), (ram, 0xcbb804, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4386 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xcbba20, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4387 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4388 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xcc29c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4389 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xcc29c8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4390 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4391 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4392 | `0x5a2964` | **MULTIEQUAL** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xdc7f0f, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4393 | `0x5a2964` | **COPY** | `(unique, 0x100025e4, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 4394 | `0x5a2964` | **COPY** | `(unique, 0x100025ec, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 4395 | `0x5a2968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100022d5, 8)` | Load value from memory address |
| 4396 | `0x5a2968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 4397 | `0x5a2968` | **PTRSUB** | `(unique, 0x100011e2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4398 | `0x5a2968` | **PTRSUB** | `(unique, 0x100022d5, 8)` | `(unique, 0x100011e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4399 | `0x5a296c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4400 | `0x5a296c` | **PTRSUB** | `(unique, 0x100011ea, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 4401 | `0x5a296c` | **PTRSUB** | `(unique, 0x100011fa, 8)` | `(unique, 0x100011ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4402 | `0x5a296c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4403 | `0x5a2970` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4404 | `0x5a2970` | **PTRSUB** | `(unique, 0x10001212, 8)` | `(register, 0x4000, 8), (const, 0x1b0, 8)` | Pointer subtraction or struct field offset access |
| 4405 | `0x5a2970` | **PTRSUB** | `(unique, 0x10001222, 8)` | `(unique, 0x10001212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4406 | `0x5a2970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001222, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4407 | `0x5a2974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4408 | `0x5a2978` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 4409 | `0x5a297c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 4410 | `0x5a2980` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 4411 | `0x5a2984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022dd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4412 | `0x5a2984` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x5a2984` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x5a2984` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x5a2984` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x5a2984` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x5a2984` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x5a2984` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x5a2984` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x5a2984` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x5a2984` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x5a2984` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x5a2984` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x5a2984` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x5a2984` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x5a2984` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x5a2984` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x5a2984` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x5a2984` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x5a2984` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x5a2984` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x5a2984` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x5a2984` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x5a2984` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x5a2984` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x5a2984` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x5a2984` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x5a2984` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x5a2984` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x5a2984` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x5a2984` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x5a2984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x5a2984` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x5a2984` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x5a2984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4464 | `0x5a2984` | **PTRSUB** | `(unique, 0x1000124a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4465 | `0x5a2984` | **PTRSUB** | `(unique, 0x100022dd, 8)` | `(unique, 0x1000124a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4466 | `0x5a2988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 4467 | `0x5a2988` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x5a2988` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x5a2988` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb818, 1)` | `(ram, 0xcbb818, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb820, 4)` | `(ram, 0xcbb820, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb828, 1)` | `(ram, 0xcbb828, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x5a2988` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x5a2988` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x5a2988` | **INDIRECT** | `(ram, 0x95ebef, 1)` | `(ram, 0x95ebef, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x5a2988` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x5a2988` | **INDIRECT** | `(ram, 0x985534, 4)` | `(ram, 0x985534, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x5a2988` | **INDIRECT** | `(ram, 0x9858bc, 1)` | `(ram, 0x9858bc, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x5a2988` | **INDIRECT** | `(ram, 0x9beda0, 4)` | `(ram, 0x9beda0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x5a2988` | **INDIRECT** | `(ram, 0x9bef30, 4)` | `(ram, 0x9bef30, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x5a2988` | **INDIRECT** | `(ram, 0x9bef58, 4)` | `(ram, 0x9bef58, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x5a2988` | **INDIRECT** | `(ram, 0x9bf020, 4)` | `(ram, 0x9bf020, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x5a2988` | **INDIRECT** | `(ram, 0x9bf048, 4)` | `(ram, 0x9bf048, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x5a2988` | **INDIRECT** | `(ram, 0xcba8c8, 8)` | `(ram, 0xcba8c8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x5a2988` | **INDIRECT** | `(ram, 0xcba8e4, 4)` | `(ram, 0xcba8e4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x5a2988` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x5a2988` | **INDIRECT** | `(ram, 0xcba8f2, 2)` | `(ram, 0xcba8f2, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x5a2988` | **INDIRECT** | `(ram, 0xcba8fe, 1)` | `(ram, 0xcba8fe, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x5a2988` | **INDIRECT** | `(ram, 0xcba927, 1)` | `(ram, 0xcba927, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x5a2988` | **INDIRECT** | `(ram, 0xcba92e, 1)` | `(ram, 0xcba92e, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x5a2988` | **INDIRECT** | `(ram, 0xcba984, 4)` | `(ram, 0xcba984, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x5a2988` | **INDIRECT** | `(ram, 0xcba99c, 4)` | `(ram, 0xcba99c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x5a2988` | **INDIRECT** | `(ram, 0xcba9a0, 4)` | `(ram, 0xcba9a0, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x5a2988` | **INDIRECT** | `(ram, 0xcba9a4, 4)` | `(ram, 0xcba9a4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x5a2988` | **INDIRECT** | `(ram, 0xcba9a8, 4)` | `(ram, 0xcba9a8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb52c, 2)` | `(ram, 0xcbb52c, 2), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb544, 4)` | `(ram, 0xcbb544, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb558, 8)` | `(ram, 0xcbb558, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb590, 1)` | `(ram, 0xcbb590, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb5b9, 1)` | `(ram, 0xcbb5b9, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb5f0, 1)` | `(ram, 0xcbb5f0, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb72c, 4)` | `(ram, 0xcbb72c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb730, 4)` | `(ram, 0xcbb730, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4509 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb800, 4)` | `(ram, 0xcbb800, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbb804, 1)` | `(ram, 0xcbb804, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x5a2988` | **INDIRECT** | `(ram, 0xcbba20, 8)` | `(ram, 0xcbba20, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x5a2988` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x5a2988` | **INDIRECT** | `(ram, 0xcc29c4, 4)` | `(ram, 0xcc29c4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x5a2988` | **INDIRECT** | `(ram, 0xcc29c8, 4)` | `(ram, 0xcc29c8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x5a2988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x5a2988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x5a2988` | **INDIRECT** | `(ram, 0xdc7f0f, 1)` | `(ram, 0xdc7f0f, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x5a2988` | **PTRSUB** | `(unique, 0x10001252, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 4519 | `0x5a2988` | **PTRSUB** | `(unique, 0x10001262, 8)` | `(unique, 0x10001252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4520 | `0x5a2988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001262, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4521 | `0x5a298c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 4522 | `0x5a298c` | **INDIRECT** | `(ram, 0x98551c, 4)` | `(ram, 0x98551c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x5a298c` | **INDIRECT** | `(ram, 0x985690, 4)` | `(ram, 0x985690, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x5a298c` | **INDIRECT** | `(ram, 0x985694, 4)` | `(ram, 0x985694, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x5a298c` | **INDIRECT** | `(ram, 0xcbb740, 8)` | `(ram, 0xcbb740, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x5a298c` | **INDIRECT** | `(ram, 0xcbb748, 4)` | `(ram, 0xcbb748, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x5a298c` | **INDIRECT** | `(ram, 0xcbb74c, 8)` | `(ram, 0xcbb74c, 8), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x5a298c` | **INDIRECT** | `(ram, 0xcbb754, 4)` | `(ram, 0xcbb754, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x5a298c` | **INDIRECT** | `(ram, 0xcbb814, 4)` | `(ram, 0xcbb814, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CCam_Process_FollowPed_SA_0x5a22b8_2.md)